# experimental/leo_satnav

ASPN 2023 bindings with satellite systems and signal bands for LEO constellations added. The
only change from upstream is new enum values, so every LCM fingerprint, message type and field
matches core ASPN 2023. Consumers built on the PyPI `aspn23*` packages decode these messages
unchanged.

Four repositories produce these bindings, and each pins an exact commit of the one before it:

| Repository | Branch | What it holds |
|---|---|---|
| [kozaxo/ASPN-ICD](https://github.com/kozaxo/ASPN-ICD/tree/experimental/leo_satnav) | `experimental/leo_satnav` | The YAML data model, with the added enum values |
| [kozaxo/firehose](https://github.com/kozaxo/firehose/tree/experimental/leo_satnav) | `experimental/leo_satnav` | The generator, pinned to that ICD commit, with `+leo` package versions |
| kozaxo/aspn-generated (this repository) | `experimental/leo_satnav` | The generated output, plus `regenerate.sh` |
| consumers (navsuite, Cobra) | | Install the Python packages from this branch |

## Adding a constellation or signal band

### 1. ASPN-ICD

On `experimental/leo_satnav`:

- Add `SYS_<NAME>` to the end of the enum in
  `types/EXPERIMENTAL_type_satnav_satellite_system.yaml`.
- If the constellation uses a downlink band that isn't listed yet, add `LEO_<BAND>` to the end
  of `types/EXPERIMENTAL_type_satnav_signal_descriptor.yaml`.

Only add values at the end. A value's position is its number on the wire, so reordering,
renaming or removing entries changes what existing logs mean. The enum `length`s (32 systems,
256 signals) are fixed, and there is room left in both.

```sh
yamllint types/
python validation/validate.py
git commit -am "Add SYS_<NAME>" && git push
```

### 2. firehose

On `experimental/leo_satnav`:

- In `pyproject.toml`, set the commit in
  `aspn @ git+https://github.com/kozaxo/ASPN-ICD.git@<sha>` to the commit from step 1.
- Optionally bump the `+leo` local versions so installed packages show which ICD they came
  from, for example `1.0.0+leo` to `1.0.0+leo.2`. These live in `staging/pyproject.toml`
  (`aspn23_xtensor`), `staging/aspn-py/pyproject.toml`,
  `staging/lcm/python/pyproject.toml` and `staging/aspn23_lcm_conversions/pyproject.toml`
  (its version and its pins on `aspn23` and `aspn23_lcm`). Bump the major, minor or patch
  number only if upstream does.

```sh
uv lock
git commit -am "Generate from ASPN-ICD <sha>" && git push
```

### 3. aspn-generated (this repository)

Set `FIREHOSE_REF` in `regenerate.sh` to the commit from step 2, then run:

```sh
./regenerate.sh   # docker; about 20 minutes on arm64, where the amd64 ROS builds run emulated
git add -A
git commit -m "Firehose commit <firehose sha> code generation"
git push
```

`regenerate.sh` replaces everything in this repository except `.git`, `regenerate.sh` and this
file. It also runs `mypy --strict` and the meson build and tests, and stops if they fail.

### 4. Consumers

Both consumers below install from the branch, so their lock files pin a commit. Relock to pick
up the new one:

```sh
uv lock --upgrade-package aspn23 --upgrade-package aspn23-lcm \
        --upgrade-package aspn23-lcm-conversions --upgrade-package aspn23-xtensor
```

#### navsuite

- Add the constellation to `SatelliteEmitters.SUPPORTED_CONSTELLATIONS` in
  `src/navsim/src/navsim/emitters.py`. The key must be the enum name without `SYS_`, in
  lowercase: `SYS_FOO` becomes `"foo"`.
- Add its signal to `SATELLITE_SIGNALS` in `src/navgnss/src/navgnss/signals.py` as
  `<NAME>_<BAND>`, for example `FOO_KU`, which navsim writes as `LEO_KU`.
- Make sure celestrak-orbital-data publishes the constellation's TLEs under its `url_name`.
- `tests/test_aspn_mapping.py` fails if any constellation or signal has no matching enum value.

#### Cobra

Cobra installs the `aspn23*` packages from PyPI, and `aspn23-xtensor` reaches it only
indirectly, through `navtk`. Override all four in Cobra's root `pyproject.toml`, because uv
`sources` apply only to direct dependencies:

```toml
[tool.uv]
override-dependencies = [
    "aspn23 @ git+https://github.com/kozaxo/aspn-generated@experimental/leo_satnav#subdirectory=aspn-py",
    "aspn23-lcm @ git+https://github.com/kozaxo/aspn-generated@experimental/leo_satnav#subdirectory=lcm/python",
    "aspn23-lcm-conversions @ git+https://github.com/kozaxo/aspn-generated@experimental/leo_satnav#subdirectory=aspn23_lcm_conversions",
    "aspn23-xtensor @ git+https://github.com/kozaxo/aspn-generated@experimental/leo_satnav",
]
```

Then run `uv lock && uv sync`. `aspn23-xtensor` builds from source (meson, a C++ compiler,
about 2 minutes), and the other three are pure Python.

You only need the override if Cobra has to turn the new values into Python or C++ objects.
Without it, Cobra's LCM transport still decodes these messages, because the fingerprints match.
But the PyPI `aspn23` enums raise `ValueError` on values they don't know, so converting a
message that contains, say, `SYS_STARLINK` fails.
