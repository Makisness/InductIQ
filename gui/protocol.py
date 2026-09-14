from enum import IntEnum
from dataclasses import dataclass

PACKET_SIZE = 20
PAYLOAD_SIZE = 18

@dataclass
class Measurement:
    measurement_num: int
    channel: int

    i_value: int
    q_value: int
    frequency: int

    first_in_sweep:bool
    last_in_sweep:bool

    raw_frame: bytes


class PacketType(IntEnum):
    MEASUREMENT = 0x01
    SWEEP_CONFIG = 0x02
    ACK = 0x10
    NACK = 0x11
    RST = 0xff


def crc16_ccitt(data: bytes) -> int:
    crc = 0xFFFF

    for byte in data:
        crc ^= byte << 8

        for _ in range(8):
            if crc & 0x8000:
                crc = ((crc << 1) ^ 0x1021) & 0xFFFF
            else:
                crc = (crc << 1) & 0xFFFF

    return crc


def build_frame(payload: bytes) -> bytes:
    if len(payload) != PAYLOAD_SIZE:
        raise ValueError("Payload must be exactly 18 bytes")

    crc = crc16_ccitt(payload)

    return payload + crc.to_bytes(2, byteorder="big")


def valid_frame(frame: bytes) -> bool:
    if len(frame) != PACKET_SIZE:
        return False

    payload = frame[:PAYLOAD_SIZE]

    received_crc = int.from_bytes(
        frame[PAYLOAD_SIZE:PACKET_SIZE],
        byteorder="big"
    )

    calculated_crc = crc16_ccitt(payload)

    return received_crc == calculated_crc


def get_packet_type(frame: bytes) -> PacketType:
    if len(frame) != PACKET_SIZE:
        raise ValueError("Frame must be exactly 20 bytes")

    return PacketType(frame[0])


def build_sweep_config(
    is_single,
    man_frequency,
    num_measurements,
    integration_exp
) -> bytes:

    payload = bytearray(PAYLOAD_SIZE)

    payload[0] = PacketType.SWEEP_CONFIG
    payload[1] = is_single
    payload[2] = num_measurements
    payload[3] = integration_exp
    payload[4] = int(man_frequency / 1000)

    # requires_ack bit
    payload[17] = 0x20

    return build_frame(bytes(payload))


def build_ack() -> bytes:
    payload = bytearray(PAYLOAD_SIZE)

    payload[0] = PacketType.ACK

    return build_frame(bytes(payload))

def build_rst() -> bytes:
    payload = bytearray(PAYLOAD_SIZE)

    payload[0] = PacketType.RST

    return build_frame(bytes(payload))


def build_nack() -> bytes:
    payload = bytearray(PAYLOAD_SIZE)

    payload[0] = PacketType.NACK

    return build_frame(bytes(payload))

def requires_ack(frame: bytes) -> bool:
    return bool(frame[17] & 0x20)

def handle_packet(link, packet: bytes):
    if not valid_frame(packet):
        print("CRC failure")
        link.send_packet(build_nack())
        return None

    packet_type = get_packet_type(packet)
    data = None

    if packet_type == PacketType.MEASUREMENT:
        data = parse_measurement(packet)

    elif packet_type == PacketType.ACK:
        handle_ack()

    elif packet_type == PacketType.NACK:
        handle_nack()

    if requires_ack(packet):
        link.send_packet(build_ack())

    return packet_type, data

def handle_ack():
    print("ACK received")

def handle_nack():
    print("NACK received")

def parse_measurement(frame: bytes) -> Measurement:
    if not valid_frame(frame):
        raise ValueError("Invalid measurement frame")

    if get_packet_type(frame) != PacketType.MEASUREMENT:
        raise ValueError("Frame is not a measurement packet")

    frequency_khz = frame[1]
    measurement_num = frame[2]
    channel = frame[3]
    flags = frame[4]
    first_in_sweep = bool(flags &( 1 << 7))
    last_in_sweep  = bool(flags &( 1 << 6))

    i_value = int.from_bytes(
        frame[8:12],
        byteorder="big",
        signed=True)
    
    q_value = int.from_bytes(
        frame[12:16],
        byteorder="big",
        signed=True)

    return Measurement(
        frequency=frequency_khz,
        measurement_num=measurement_num,
        channel=channel,
        first_in_sweep=first_in_sweep,
        last_in_sweep=last_in_sweep,
        i_value=i_value,
        q_value=q_value,
        raw_frame=frame,
    )        

def measurement_rx_loop(num_measurements, link):
    num_packets = num_measurements * 3

    measurements = []

    for _ in range(num_packets):
        response = link.receive_packet(timeout=1.0)

        if not valid_frame(response):
            continue

        if get_packet_type(response) != PacketType.MEASUREMENT:
            continue

        measurement = parse_measurement(response)

        measurements.append(measurement)
        if requires_ack(response):
            link.send_packet(build_ack())
    print("ALL MEASUREMENTS RECEIVED")
    return measurements
    


