import serial
import time
import protocol
from protocol import PACKET_SIZE

class InductIQSerial:
    def __init__(self, port="COM3", baudrate=230400):
        self.ser = serial.Serial(
            port=port,
            baudrate=baudrate,
            bytesize=8,
            parity="N",
            stopbits=1,
            timeout=0.05,
            xonxoff=False,
            rtscts=False,
            dsrdtr=False,
        )

        self.rx_buffer = bytearray()

    def close(self):
        self.ser.close()

    def send_packet(self, packet: bytes):
        if len(packet) != PACKET_SIZE:
            raise ValueError(
                f"Packet must be {PACKET_SIZE} bytes, got {len(packet)}"
            )

        written = self.ser.write(packet)
        self.ser.flush()

        if written != PACKET_SIZE:
            raise IOError(
                f"Only wrote {written}/{PACKET_SIZE} bytes"
            )

        print("TX:", packet.hex(" "))

    def receive_packet(self, timeout=1.0):
        data = bytearray()
        deadline = time.monotonic() + timeout

        while len(data) < PACKET_SIZE:
            if time.monotonic() >= deadline:
                raise TimeoutError(
                    f"Received only {len(data)}/{PACKET_SIZE} bytes"
                )

            chunk = self.ser.read(PACKET_SIZE - len(data))
            data.extend(chunk)

        packet = bytes(data)

        print("RX:", packet.hex(" "))

        return packet
    
    def poll(self):
        count = self.ser.in_waiting

        if count:
            self.rx_buffer.extend(
                self.ser.read(count)
            )

        packets = []

        while len(self.rx_buffer) >= PACKET_SIZE:
            packet = bytes(
                self.rx_buffer[:PACKET_SIZE]
            )

            del self.rx_buffer[:PACKET_SIZE]

            if protocol.valid_frame(packet):
                packets.append(packet)

        return packets

