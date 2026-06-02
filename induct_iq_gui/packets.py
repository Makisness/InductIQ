from crccheck.crc import Crc16CcittFalse
from models import SweepConfig
import struct


PKT_SWEEP_CONFIG = 0x02
ACK = 0x03
NACK = 0x04

def build_sweep_config_packet(config: SweepConfig) -> bytes:

    packet_without_crc = struct.pack(
        ">BBB",
        PKT_SWEEP_CONFIG,
        config.freq_divisions,
        config.settle_samples,
    )

    crc = Crc16CcittFalse.calc(packet_without_crc)
    packet = packet_without_crc + crc.to_bytes(2, byteorder="little")
    
    return packet