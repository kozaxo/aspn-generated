"""
This code is generated via firehose.
DO NOT hand edit code.  Make any changes required using the firehose repo instead.
"""

from dataclasses import dataclass
from enum import Enum
from typing import Optional

from numpy.typing import NDArray


class TypeSatnavSatelliteSystemSatelliteSystem(Enum):
    """
    Enumerated field which describes the Satellite System.
    """

    """
    GPS.
    """
    SYS_GPS = 0

    """
    Galileo.
    """
    SYS_GALILEO = 1

    """
    GLONASS.
    """
    SYS_GLONASS = 2

    """
    BeiDou.
    """
    SYS_BEIDOU = 3

    """
    SBAS.
    """
    SYS_SBAS = 4

    """
    QZSS.
    """
    SYS_QZSS = 5

    """
    IRNSS.
    """
    SYS_IRNSS = 6

    """
    Iridium (Iridium NEXT).
    """
    SYS_IRIDIUM = 7

    """
    ORBCOMM.
    """
    SYS_ORBCOMM = 8

    """
    Globalstar.
    """
    SYS_GLOBALSTAR = 9

    """
    OneWeb.
    """
    SYS_ONEWEB = 10

    """
    Starlink.
    """
    SYS_STARLINK = 11

    """
    Amazon Kuiper.
    """
    SYS_KUIPER = 12

    """
    Qianfan (Thousand Sails).
    """
    SYS_QIANFAN = 13

    """
    Eutelsat (non-OneWeb).
    """
    SYS_EUTELSAT = 14


@dataclass
class TypeSatnavSatelliteSystem:
    """
    Satellite system name

    ### Attributes

    satellite_system - TypeSatnavSatelliteSystemSatelliteSystem:
            Enumerated field which describes the Satellite System.
    """

    satellite_system: TypeSatnavSatelliteSystemSatelliteSystem
