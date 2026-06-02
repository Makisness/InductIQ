from PySide6.QtCore import QObject, Signal, Slot

from models import AppState, SweepConfig, Measurement
from packets import build_sweep_config_packet




class InstrumentController(QObject):
    state_changed = Signal(object)
    status_changed = Signal(str)

    connect_requested = Signal(str, int)
    disconnect_requested = Signal()
    packet_send_requested = Signal(bytes)

    sweep_complete = Signal(object)

    def __init__(self):
        super().__init__()
        self.state = AppState.DISCONNECTED

    def set_state(self, state: AppState):
        self.state = state
        self.state_changed.emit(state)

    @Slot(str, int)
    def request_connect(self, port: str, baudrate: int):
        if self.state != AppState.DISCONNECTED:
            self.status_changed.emit("Already connected or connecting")
            return

        self.status_changed.emit("Connecting...")
        self.connect_requested.emit(port, baudrate)

    @Slot()
    def request_disconnect(self):
        self.disconnect_requested.emit()
        self.set_state(AppState.DISCONNECTED)
        self.status_changed.emit("Disconnected")

    @Slot(object)
    def request_send_config(self, config: SweepConfig):
        if self.state not in {AppState.IDLE, AppState.CONFIGURED}:
            self.status_changed.emit(f"Cannot send config while in {self.state.name}")
            return

        packet = build_sweep_config_packet(config)

        self.set_state(AppState.WAIT_CONFIG_ACK)
        self.status_changed.emit("Sending sweep config...")
        self.packet_send_requested.emit(packet)

    @Slot()
    def on_serial_connected(self):
        self.set_state(AppState.IDLE)
        self.status_changed.emit("Connected")

    @Slot()
    def on_serial_disconnected(self):
        self.set_state(AppState.DISCONNECTED)
        self.status_changed.emit("Disconnected")

    @Slot()
    def on_ack_received(self):
        if self.state == AppState.WAIT_CONFIG_ACK:
            self.set_state(AppState.CONFIGURED)
            self.status_changed.emit("Config accepted")
        else:
            self.status_changed.emit("ACK received, but not expected")

    @Slot()
    def on_nack_received(self):
        if self.state == AppState.WAIT_CONFIG_ACK:
            self.set_state(AppState.IDLE)
            self.status_changed.emit("Config rejected")
        else:
            self.status_changed.emit("NACK received, but not expected")

    @Slot()
    def on_timeout(self):
        self.set_state(AppState.ERROR)
        self.status_changed.emit("Timed out waiting for FPGA")

    @Slot(str)
    def on_serial_error(self, message: str):
        self.set_state(AppState.ERROR)
        self.status_changed.emit(f"Serial error: {message}")
    
    @Slot(int)
    def generate_fake_sweep(self, n: int):
        measurements = []

        for k in range(n):
            measurements.append(
                Measurement(
                    seq=k,
                    freq_idx=k,
                    i_raw=1000 + 100 * k,
                    q_raw=500 - 30 * k,
                )
            )

        self.sweep_complete.emit(measurements)