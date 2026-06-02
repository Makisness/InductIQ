from PySide6.QtWidgets import (
    QWidget, QVBoxLayout, QHBoxLayout,
    QPushButton, QLabel, QSpinBox, QLineEdit
)
from PySide6.QtCore import Signal

from models import SweepConfig, AppState
from plots import SweepPlotWidget


class MainWindow(QWidget):
    connect_clicked = Signal(str, int)
    disconnect_clicked = Signal()
    send_config_clicked = Signal(object)
    fake_sweep_clicked = Signal(int)

    def __init__(self):
        super().__init__()

        self.setWindowTitle("Induct-IQ")

        self.port_edit = QLineEdit("/dev/cu.usbserial-D00739")

        self.baud_edit = QSpinBox()
        self.baud_edit.setRange(9600, 3_000_000)
        self.baud_edit.setValue(230400)

        self.freq_divisions = QSpinBox()
        self.freq_divisions.setRange(1, 255)
        self.freq_divisions.setValue(10)

        self.settle_samples = QSpinBox()
        self.settle_samples.setRange(1, 255)
        self.settle_samples.setValue(100)

        self.connect_button = QPushButton("Connect")
        self.disconnect_button = QPushButton("Disconnect")
        self.send_config_button = QPushButton("Send Config")
        self.fake_sweep_button = QPushButton("Generate Fake Sweep")

        self.status_label = QLabel("Disconnected")

        layout = QVBoxLayout()

        layout.addWidget(QLabel("Serial Port"))
        layout.addWidget(self.port_edit)

        layout.addWidget(QLabel("Baudrate"))
        layout.addWidget(self.baud_edit)

        layout.addWidget(QLabel("Frequency Divisions"))
        layout.addWidget(self.freq_divisions)

        layout.addWidget(QLabel("Settle Samples"))
        layout.addWidget(self.settle_samples)

        layout.addWidget(self.fake_sweep_button)

        button_row = QHBoxLayout()
        button_row.addWidget(self.connect_button)
        button_row.addWidget(self.disconnect_button)
        button_row.addWidget(self.send_config_button)

        layout.addLayout(button_row)
        layout.addWidget(self.status_label)

        self.setLayout(layout)

        self.connect_button.clicked.connect(self._on_connect_clicked)
        self.disconnect_button.clicked.connect(self.disconnect_clicked.emit)
        self.send_config_button.clicked.connect(self._on_send_config_clicked)
        self.fake_sweep_button.clicked.connect(self._on_fake_sweep_clicked)

        self.sweep_plot = SweepPlotWidget()
        layout.addWidget(self.sweep_plot)

        self.set_state(AppState.DISCONNECTED)

    def _on_connect_clicked(self):
        port = self.port_edit.text()
        baudrate = self.baud_edit.value()
        self.connect_clicked.emit(port, baudrate)

    def _on_send_config_clicked(self):
        config = SweepConfig(
            freq_divisions=self.freq_divisions.value(),
            settle_samples=self.settle_samples.value(),
        )
        self.send_config_clicked.emit(config)

    def set_status(self, message: str):
        self.status_label.setText(message)

    def set_state(self, state: AppState):
        is_connected = state != AppState.DISCONNECTED

        self.connect_button.setEnabled(not is_connected)
        self.disconnect_button.setEnabled(is_connected)

        self.send_config_button.setEnabled(
            state in {AppState.IDLE, AppState.CONFIGURED}
        )
    def _on_fake_sweep_clicked(self):
        n = self.freq_divisions.value()
        self.fake_sweep_clicked.emit(n)

    def plot_sweep(self, measurements):
        self.sweep_plot.plot_sweep(measurements)