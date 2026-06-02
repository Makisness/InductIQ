import sys

from PySide6.QtWidgets import QApplication

from main_window import MainWindow
from controller import InstrumentController
from serial_worker import SerialWorker

def main():
    app = QApplication(sys.argv)

    window = MainWindow()
    controller = InstrumentController()
    serial_worker = SerialWorker()

    # GUI → Controller
    window.connect_clicked.connect(controller.request_connect)
    window.disconnect_clicked.connect(controller.request_disconnect)
    window.send_config_clicked.connect(controller.request_send_config)
    window.fake_sweep_clicked.connect(controller.generate_fake_sweep)

    # Controller → GUI
    controller.status_changed.connect(window.set_status)
    controller.state_changed.connect(window.set_state)
    controller.sweep_complete.connect(window.plot_sweep)

    # Controller → SerialWorker
    controller.connect_requested.connect(serial_worker.connect_port)
    controller.disconnect_requested.connect(serial_worker.disconnect_port)
    controller.packet_send_requested.connect(serial_worker.send_packet_wait_ack)

    # SerialWorker → Controller
    serial_worker.connected.connect(controller.on_serial_connected)
    serial_worker.disconnected.connect(controller.on_serial_disconnected)
    serial_worker.ack_received.connect(controller.on_ack_received)
    serial_worker.nack_received.connect(controller.on_nack_received)
    serial_worker.timeout.connect(controller.on_timeout)
    serial_worker.error.connect(controller.on_serial_error)

    window.show()

    sys.exit(app.exec())


if __name__ == "__main__":
    main()