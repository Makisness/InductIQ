import sys
import math
import protocol
import analysis

from serial_link import InductIQSerial

from matplotlib.backends.backend_qtagg import FigureCanvasQTAgg as FigureCanvas
from matplotlib.figure import Figure

from PySide6.QtCore import QTimer

from PySide6.QtWidgets import (
    QApplication,
    QWidget,
    QVBoxLayout,
    QLabel,
    QPushButton,
    QCheckBox,
    QSpinBox,
)


class MainWindow(QWidget):
    def __init__(self):
        super().__init__()

        self.setWindowTitle("InductIQ")

        
        self.link = InductIQSerial("COM3")

        self.measurements = []
        self.z_history = []

        self.continuous_mode = False
        self.waiting_for_reset_ack = False

        self.serial_timer = QTimer(self)
        self.serial_timer.timeout.connect(self.service_serial)


        # --------------------------------------------------
        # Main layout
        # --------------------------------------------------

        self.layout = QVBoxLayout()
        self.setLayout(self.layout)

        # --------------------------------------------------
        # Widgets
        # --------------------------------------------------

        self.man_freq_label = QLabel("Frequency (Hz)")
        self.man_freq_input = QSpinBox()

        self.run_button = QPushButton("Run")
        self.status_label = QLabel("Ready")

        self.stop_stream_button = QPushButton("Stop Stream")
        self.clear_history_button = QPushButton("Clear Points")

        self.man_freq_checkbox = QCheckBox(
            "Single Frequency Measurement"
        )

        self.stream_checkbox = QCheckBox(
            "Stream Measurements"
        )

        self.integration_time_label = QLabel(
            "Integration Samples"
        )
        self.integration_time_input = QSpinBox()

        self.num_measurements_label = QLabel(
            "Number of measurements in Sweep"
        )
        self.num_measurements_input = QSpinBox()

        # --------------------------------------------------
        # Widget configuration
        # --------------------------------------------------

        self.integration_time_input.setRange(1, 32)
        self.integration_time_input.setValue(15)

        samples_in_ms = (
            2**self.integration_time_input.value() / 333
        )

        self.integration_conversion = QLabel(
            f"ADC SAMPLES: 2^{self.integration_time_input.value()} "
            f"| mS: {samples_in_ms}"
        )

        self.man_freq_input.setRange(
            50_000,
            150_000
        )

        self.man_freq_input.setValue(100_000)

        self.num_measurements_input.setRange(
            1,
            255
        )

        # Hide manual frequency until checkbox selected
        self.man_freq_label.setVisible(False)
        self.man_freq_input.setVisible(False)
        self.stop_stream_button.setVisible(False)

        # --------------------------------------------------
        # Add controls to layout
        # --------------------------------------------------

        self.layout.addWidget(
            self.man_freq_checkbox
        )

        self.layout.addWidget(
            self.stream_checkbox
        )

        self.layout.addWidget(
            self.num_measurements_label
        )

        self.layout.addWidget(
            self.num_measurements_input
        )

        self.layout.addWidget(
            self.man_freq_label
        )

        self.layout.addWidget(
            self.man_freq_input
        )

        self.layout.addWidget(
            self.integration_time_label
        )

        self.layout.addWidget(
            self.integration_time_input
        )

        self.layout.addWidget(
            self.integration_conversion
        )

        self.layout.addWidget(
            self.run_button
        )

        self.layout.addWidget(
            self.stop_stream_button
        )

        self.layout.addWidget(
            self.clear_history_button
        )

        self.layout.addWidget(
            self.status_label
        )

        # --------------------------------------------------
        # IQ Plot
        # --------------------------------------------------

        self.z_figure = Figure(figsize=(5, 5))
        self.z_canvas = FigureCanvas(self.z_figure)

        self.z_ax = self.z_figure.add_subplot(111)

        self.z_ax.set_xlabel("Re(Z) [Ω]")
        self.z_ax.set_ylabel("Im(Z) [Ω]")
        self.z_ax.set_title("Impedance Plane")
        self.z_ax.grid(True)
        self.z_ax.set_aspect("equal", adjustable="datalim")

        self.layout.addWidget(self.z_canvas)


        # --------------------------------------------------
        # Signals
        # --------------------------------------------------

        self.integration_time_input.valueChanged.connect(
            self.change_conversion
        )

        self.run_button.clicked.connect(
            self.run_sweep
        )

        self.man_freq_checkbox.toggled.connect(
            self.single_measurement
        )

        self.stop_stream_button.clicked.connect(
            self.stop_stream
        )
        self.clear_history_button.clicked.connect(
            self.clear_history
        )

    # ======================================================
    # Sweep
    # ======================================================

    def run_sweep(self):
        self.measurements = []

        man_freq_checked = self.man_freq_checkbox.isChecked()

        stream_checked = self.stream_checkbox.isChecked()

        is_single = int(man_freq_checked) + 1

        integration_samples_exp = int(
            self.integration_time_input.value()
        )

        man_frequency = int(
            self.man_freq_input.value()
        )

        if man_freq_checked:
            num_measurements = 1
        else:
            num_measurements = int(
                self.num_measurements_input.value()
            )

        packet = protocol.build_sweep_config(
            is_single,
            man_frequency,
            num_measurements,
            integration_samples_exp,
        )

        self.continuous_mode = stream_checked
        self.current_config_packet = packet

        if self.continuous_mode:
            self.stream()

        self.serial_timer.start(10)

        self.link.send_packet(packet)
        self.status_label.setText("Measurement requested")

    # ======================================================
    # GUI controls
    # ======================================================

    def single_measurement(
        self,
        man_freq_checked
    ):

        self.num_measurements_input.setVisible(
            not man_freq_checked
        )

        self.num_measurements_label.setVisible(
            not man_freq_checked
        )

        self.man_freq_label.setVisible(
            man_freq_checked
        )

        self.man_freq_input.setVisible(
            man_freq_checked
        )

    def change_conversion(self):

        samples_in_ms = (
            2**self.integration_time_input.value()
            / 333
        )

        self.integration_conversion.setText(
            f"ADC SAMPLES: "
            f"2^{self.integration_time_input.value()} "
            f"| mS: {samples_in_ms:.3f}"
        )

    def stream(self):
        self.stop_stream_button.setVisible(True)
        self.run_button.setVisible(False)
        self.continuous_mode = True

        


    def stop_stream(self):
        self.run_button.setVisible(True)
        self.stop_stream_button.setVisible(False)
        self.continuous_mode = False

        self.serial_timer.stop()

    def clear_history(self):
        self.z_history = []

    # ======================================================
    # IQ plot
    # ======================================================

    def configure_iq_plot(self):

        self.ax.set_xlabel("I")
        self.ax.set_ylabel("Q")

        self.ax.set_title(
            "IQ Plot"
        )

        self.ax.grid(True)

        self.ax.set_aspect(
            "equal",
            adjustable="datalim"
        )

    def update_iq_plot(self, measurements):

        # Add new measurements to history
        for measurement in measurements:
            self.iq_history[measurement.channel].append(
                (
                    measurement.i_value,
                    measurement.q_value
                )
            )

    def update_z_plot(self, results):

        for result in results:
            real_z = result.magnitude * math.cos(result.phase)
            imag_z = result.magnitude * math.sin(result.phase)

            self.z_history.append((real_z, imag_z))

        real_values = [point[0] for point in self.z_history]
        imag_values = [point[1] for point in self.z_history]

        ages = range(len(self.z_history))

        self.z_ax.clear()

        self.z_ax.scatter(
            real_values,
            imag_values,
            c=ages,
            cmap="viridis"
        )

        self.z_ax.axhline(0, linewidth=1.5)
        self.z_ax.axvline(0, linewidth=1.5)

        self.z_ax.set_xlim(-15, 15)
        self.z_ax.set_ylim(-15, 15)

        self.z_ax.set_xlabel("Re(Z) [Ω]")
        self.z_ax.set_ylabel("Im(Z) [Ω]")
        self.z_ax.set_title("Impedance Plane")
        self.z_ax.grid(True)

        self.z_ax.set_aspect(
            "equal",
            adjustable="box"
        )

        self.z_canvas.draw()


    def service_serial(self):
        packets = self.link.poll()

        for packet in packets:
            event = protocol.handle_packet(
                self.link,
                packet
            )

            if event is None:
                continue

            packet_type, data = event

            if packet_type == protocol.PacketType.MEASUREMENT:
                self.measurements.append(data)

                if len(self.measurements) == 3:
                    self.complete_measurement()
            
                    

    def complete_measurement(self):
        results = analysis.process_measurements(
            self.measurements
        )

        self.update_z_plot(results)

        self.measurements = []

        if self.continuous_mode:
            self.link.send_packet(
                protocol.build_rst()
            )

            self.link.send_packet(
                self.current_config_packet
            )
        else:
            self.serial_timer.stop()

def main():

    app = QApplication(
        sys.argv
    )

    window = MainWindow()

    window.show()

    sys.exit(
        app.exec()
    )


if __name__ == "__main__":
    main()