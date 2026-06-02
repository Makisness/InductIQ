import math

from models import Measurement, MeasurementScale


def raw_iq_to_volts(m: Measurement, scale: MeasurementScale) -> tuple[float, float]:
    volts_per_count = scale.adc_vref / (2 ** scale.adc_bits)

    digital_norm = (2 ** scale.output_shift) / (
        scale.samples_per_measurement * (2 ** scale.ref_q_bits)
    )

    i_v = m.i_raw * digital_norm * volts_per_count
    q_v = m.q_raw * digital_norm * volts_per_count

    if scale.compensate_half_amplitude:
        i_v *= 2.0
        q_v *= 2.0

    return i_v, q_v

def raw_iq_to_millivolts(m: Measurement, scale: MeasurementScale) -> tuple[float, float]:
    i_v, q_v = raw_iq_to_volts(m, scale)
    return 1000.0 * i_v, 1000.0 * q_v


def amplitude_mv(m: Measurement, scale: MeasurementScale) -> float:
    i_mv, q_mv = raw_iq_to_millivolts(m, scale)
    return math.sqrt(i_mv**2 + q_mv**2)


def phase_deg(m: Measurement, scale: MeasurementScale) -> float:
    i_v, q_v = raw_iq_to_volts(m, scale)
    return math.degrees(math.atan2(q_v, i_v))