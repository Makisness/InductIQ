# plots.py

import math
import numpy as np
import pyqtgraph as pg

from PySide6.QtWidgets import QWidget, QVBoxLayout

from models import MeasurementScale
from scaling import raw_iq_to_millivolts


class SweepPlotWidget(QWidget):
    def __init__(self):
        super().__init__()
        
        self.scale = MeasurementScale(
        adc_vref=3.3,
        adc_bits=12,
        ref_q_bits=15,
        output_shift=0,
        samples_per_measurement=100,
        compensate_half_amplitude=True,
        )

        layout = QVBoxLayout()
        self.setLayout(layout)

        self.iq_plot = pg.PlotWidget(title="I/Q trajectory parameterized by frequency")
        self.iq_plot.setLabel("bottom", "I")
        self.iq_plot.setLabel("left", "Q")
        self.iq_plot.showGrid(x=True, y=True)

        layout.addWidget(self.iq_plot)

        self.iq_curve = self.iq_plot.plot([], [], symbol="o")

    def plot_sweep(self, measurements):
        measurements = sorted(measurements, key=lambda m: m.freq_idx)

        i_values = []
        q_values = []

        for m in measurements:
            i_mv, q_mv = raw_iq_to_millivolts(m, self.scale)
            i_values.append(i_mv)
            q_values.append(q_mv)

        self.iq_curve.setData(i_values, q_values)

    def clear(self):
        self.amp_curve.setData([], [])
    
    def measurement_to_values(m, scale):
        i_v = m.i_raw * scale.raw_to_adc_counts * scale.volts_per_count
        q_v = m.q_raw * scale.raw_to_adc_counts * scale.volts_per_count

        amp_v = scale.lockin_amplitude_factor * math.sqrt(i_v**2 + q_v**2)
        phase_deg = math.degrees(math.atan2(q_v, i_v))

        return i_v, q_v, amp_v, phase_deg
    
    