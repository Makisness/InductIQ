from dataclasses import dataclass
from enum import Enum, auto


class AppState(Enum):
    DISCONNECTED = auto()
    IDLE = auto()
    WAIT_CONFIG_ACK = auto()
    CONFIGURED = auto()
    MEASURING = auto()
    ERROR = auto()


@dataclass(frozen=True)
class SweepConfig:
    freq_divisions: int
    settle_samples: int


@dataclass(frozen=True)
class Measurement:
    seq: int
    freq_idx: int
    i_raw: int
    q_raw: int

@dataclass(frozen=True)
class MeasurementScale:
    adc_vref: float = 3.3
    adc_bits: int = 12
    ref_q_bits: int = 15
    output_shift: int = 0
    samples_per_measurement: int = 1
    compensate_half_amplitude: bool = True