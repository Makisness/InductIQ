import cmath
from dataclasses import dataclass


REF_CHANNEL = 2
COIL_CHANNEL = 1

R_SENSE = 90.0


@dataclass
class ImpedanceResult:
    measurement_num: int
    impedance: complex

    @property
    def magnitude(self):
        return abs(self.impedance)

    @property
    def phase(self):
        return cmath.phase(self.impedance)

    @property
    def resistance(self):
        return self.impedance.real

    @property
    def reactance(self):
        return self.impedance.imag


def calculate_impedance(ref_measurement, coil_measurement):
    v_ref = complex(
        ref_measurement.i_value,
        ref_measurement.q_value
    )

    v_coil = complex(
        coil_measurement.i_value,
        coil_measurement.q_value
    )

    v_resistor = v_ref - v_coil

    return R_SENSE * v_coil / v_resistor


def process_measurements(measurements):
    grouped = {}

    for measurement in measurements:
        num = measurement.measurement_num

        if num not in grouped:
            grouped[num] = {}

        grouped[num][measurement.channel] = measurement

    results = []

    for measurement_num, channels in grouped.items():

        if REF_CHANNEL not in channels:
            continue

        if COIL_CHANNEL not in channels:
            continue

        z = calculate_impedance(
            channels[REF_CHANNEL],
            channels[COIL_CHANNEL]
        )

        results.append(
            ImpedanceResult(
                measurement_num=measurement_num,
                impedance=z
            )
        )

    return results