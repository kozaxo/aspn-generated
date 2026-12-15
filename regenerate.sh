#!/usr/bin/env bash
# Generate every binding aspn-generated ships (C, C++, Python, LCM, ROS, DDS, JSON, ...) from a
# pinned firehose commit, the same way firehose's .github/workflows/generate.yml does:
#   generate.py --all, ROS humble/jazzy install trees, mypy --strict, meson build + tests.
# Which ASPN ICD gets generated, and the package versions, are set by that firehose commit
# (its pyproject.toml `aspn` dependency and its staging/ directory).
#
# Output: this repository's root, replacing everything except .git, this script and EXPERIMENTAL.md. Commit it
# the way firehose CI does: "Firehose commit <FIREHOSE_REF> code generation".
# Requires: docker, git
set -euo pipefail

# kozaxo/firehose experimental/leo_satnav: is4s/firehose 254e69f with the ICD pointed at
# kozaxo/ASPN-ICD experimental/leo_satnav (LEO enums, int32 satnav prn) and +leo package versions.
FIREHOSE_URL=${FIREHOSE_URL:-https://github.com/kozaxo/firehose}
FIREHOSE_REF=${FIREHOSE_REF:-adaafb822e1a34f10a08a0e8f1b0c375e906a3bb}

# aspn-generated ships ros_devel/ built for amd64; build it for that platform even on arm64 hosts
# (needs qemu binfmt emulation there).
ROS_PLATFORM=${ROS_PLATFORM:-linux/amd64}

ROOT=$(cd "$(dirname "$0")" && pwd)
WORK=${WORK:-${XDG_CACHE_HOME:-$HOME/.cache}/aspn-firehose}
UID_GID=(--build-arg "UID=$(id -u)" --build-arg "GID=$(id -g)")

if [ ! -d "$WORK/.git" ]; then
    git clone --quiet "$FIREHOSE_URL" "$WORK"
fi
if ! git -C "$WORK" cat-file -e "$FIREHOSE_REF^{commit}" 2>/dev/null; then
    git -C "$WORK" fetch --quiet "$FIREHOSE_URL" "$FIREHOSE_REF"
fi
git -C "$WORK" checkout --quiet --detach "$FIREHOSE_REF"

docker build -q -f "$WORK/docker/Dockerfile" -t aspn-firehose "${UID_GID[@]}" "$WORK/docker"
for distro in humble jazzy; do
    docker build -q --platform "$ROS_PLATFORM" -f "$WORK/docker/Dockerfile.ros" \
        -t "aspn-firehose-$distro" --build-arg "ROS_DISTRO=$distro" "${UID_GID[@]}" "$WORK/docker"
done

mkdir -p "$HOME/.ccache"  # else docker creates it root-owned
container=aspn-firehose
docker rm -f "$container" >/dev/null 2>&1 || true
trap 'docker rm -f "$container" >/dev/null 2>&1 || true' EXIT
docker run --rm -dit --name "$container" \
    -v "$WORK:/firehose" -v "$HOME/.ccache:/home/docker/.ccache" aspn-firehose bash >/dev/null

docker exec "$container" uv sync
docker exec "$container" ./generate.py --all

# ROS install trees, as aspn-generated's ros_devel/
for distro in humble jazzy; do
    docker run --rm --platform "$ROS_PLATFORM" -v "$WORK/output:/output" "aspn-firehose-$distro"
done

# Snapshot the output before building it, as firehose CI commits it: the meson build below adds a
# build tree and downloaded subprojects that do not belong in aspn-generated.
rsync -a --delete --exclude=/.git --exclude=/regenerate.sh --exclude=/EXPERIMENTAL.md "$WORK/output/" "$ROOT/"

docker exec --workdir /firehose/output/aspn-py "$container" mypy . --strict
docker exec --workdir /firehose/output "$container" meson setup build -Dwerror=true
docker exec --workdir /firehose/output "$container" ninja -C build test
echo "Generated into $ROOT"
