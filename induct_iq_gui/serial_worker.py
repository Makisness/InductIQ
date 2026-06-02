import serial
from PySide6.QtCore import QObject, Signal, Slot

from packets import ACK, NACK


class SerialWorker(QObject):
    connected = Signal()
    disconnected = Signal()
    ack_received = Signal()
    nack_received = Signal()
    timeout = Signal()
    error = Signal(str)

    def __init__(self):
        super().__init__()
        self.ser = None

    @Slot(str, int)
    def connect_port(self, port: str, baudrate: int):
        try:
            self.ser = serial.Serial(
                port=port,
                baudrate=baudrate,
                timeout=1,
            )
            self.connected.emit()
        except Exception as e:
            self.error.emit(str(e))

    @Slot()
    def disconnect_port(self):
        if self.ser is not None:
            self.ser.close()
            self.ser = None

        self.disconnected.emit()

    @Slot(bytes)
    def send_packet_wait_ack(self, packet: bytes):
        if self.ser is None or not self.ser.is_open:
            self.error.emit("Serial port is not open")
            return

        try:
            self.ser.write(packet)
            self.ser.flush()

            response = self.ser.read(1)

            if response == b"":
                self.timeout.emit()
            elif response[0] == ACK:
                self.ack_received.emit()
            elif response[0] == NACK:
                self.nack_received.emit()
            else:
                self.error.emit(f"Unexpected byte: 0x{response[0]:02X}")

        except Exception as e:
            self.error.emit(str(e))