import serial
import math

# ============================================================
# User configuration
# ============================================================

PORT = "/dev/cu.usbserial-D00739"
BAUD = 230400

PACKET_LEN = 20
PACKET_TYPE_MEASUREMENT = 0x01

# ------------------------------------------------------------
# LIA core scale
# ------------------------------------------------------------
#
# Your HDL does:
#
#   mixed = sample_i * ref_q15
#   accumulates many samples
#   output = accum >>> AVG_SHIFT
#
# Since ref_q15 has scale 2^15, and the lock-in average of
# sin*sin or cos*cos contributes a factor of 1/2, the final
# output scale is:
#
#   I_raw, Q_raw ≈ sample_amplitude_units * 2^14
#
# Therefore:
#
#   amplitude_sample_units = sqrt(I_raw^2 + Q_raw^2) / 2^14
#

LIA_OUTPUT_SCALE = 2 ** 14

# ------------------------------------------------------------
# Choose what units sample_i represents after your centering module.
# ------------------------------------------------------------
#
# Use "adc_counts" if sample_i is a signed centered ADC value.
# Example:
#   ADC code 0..4095 becomes roughly -2048..+2047.
#
# Use "millivolts" if sample_i is already a signed millivolt value.
# Example:
#   0..2V input centered by 1000mV becomes -1000..+1000.
#

SAMPLE_UNIT_MODE = "adc_counts"
# SAMPLE_UNIT_MODE = "millivolts"

ADC_VREF_MV = 3300.0
ADC_CODES = 4096.0

PRINT_RAW_PACKET = False


# ============================================================
# Serial helpers
# ============================================================

def read_exact(ser, n):
    """
    Read exactly n bytes unless timeout occurs.
    """
    buf = bytearray()

    while len(buf) < n:
        chunk = ser.read(n - len(buf))

        if not chunk:
            break

        buf.extend(chunk)

    return bytes(buf)


# ============================================================
# Packet parsing
# ============================================================

def parse_measurement_packet(packet):
    """
    Packet contract:

    Byte 0:  packet_type = 0x01
    Byte 1:  seq
    Byte 2:  flags
    Byte 3:  result_type
    Byte 4:  frequency_idx
    Byte 5:  sweep_id
    Byte 6:  status
    Byte 7:  reserved
    Byte 8:  I[31:24]
    Byte 9:  I[23:16]
    Byte 10: I[15:8]
    Byte 11: I[7:0]
    Byte 12: Q[31:24]
    Byte 13: Q[23:16]
    Byte 14: Q[15:8]
    Byte 15: Q[7:0]
    Byte 16: sample_count[7:0]
    Byte 17: sample_count[15:8]
    Byte 18: CRC-16 low
    Byte 19: CRC-16 high
    """

    packet_type = packet[0]
    seq = packet[1]
    flags = packet[2]
    result_type = packet[3]
    frequency_idx = packet[4]
    sweep_id = packet[5]
    status = packet[6]
    reserved = packet[7]

    # I/Q are signed 32-bit big-endian values.
    I_raw = int.from_bytes(packet[8:12], byteorder="big", signed=True)
    Q_raw = int.from_bytes(packet[12:16], byteorder="big", signed=True)

    # Metadata/debug fields.
    sample_count = int.from_bytes(packet[16:18], byteorder="little", signed=False)
    crc16 = int.from_bytes(packet[18:20], byteorder="little", signed=False)

    # --------------------------------------------------------
    # LIA scale recovery
    # --------------------------------------------------------
    #
    # From lia_core:
    #
    #   raw_magnitude = sqrt(I_raw^2 + Q_raw^2)
    #   amplitude in sample_i units = raw_magnitude / 2^14
    #

    raw_magnitude = math.sqrt(I_raw * I_raw + Q_raw * Q_raw)

    I_sample_units = I_raw / float(LIA_OUTPUT_SCALE)
    Q_sample_units = Q_raw / float(LIA_OUTPUT_SCALE)

    amplitude_sample_units = raw_magnitude / float(LIA_OUTPUT_SCALE)

    # --------------------------------------------------------
    # Convert sample_i units to millivolts, depending on what
    # the centering module actually outputs.
    # --------------------------------------------------------

    if SAMPLE_UNIT_MODE == "adc_counts":
        amplitude_mv = amplitude_sample_units * (ADC_VREF_MV / ADC_CODES)
    elif SAMPLE_UNIT_MODE == "millivolts":
        amplitude_mv = amplitude_sample_units
    else:
        raise ValueError(f"Unknown SAMPLE_UNIT_MODE: {SAMPLE_UNIT_MODE}")

    # Your HDL uses:
    #
    #   mixed_Q_q <= -(sample_i * sine_i);
    #
    # So this phase has your HDL's Q sign convention baked in.
    phase_rad = math.atan2(Q_sample_units, I_sample_units)
    phase_deg = math.degrees(phase_rad)

    return {
        "packet_type": packet_type,
        "seq": seq,
        "flags": flags,
        "result_type": result_type,
        "frequency_idx": frequency_idx,
        "sweep_id": sweep_id,
        "status": status,
        "reserved": reserved,

        "I_raw": I_raw,
        "Q_raw": Q_raw,

        "I_sample_units": I_sample_units,
        "Q_sample_units": Q_sample_units,

        "raw_magnitude": raw_magnitude,
        "amplitude_sample_units": amplitude_sample_units,
        "amplitude_mv": amplitude_mv,

        "phase_rad": phase_rad,
        "phase_deg": phase_deg,

        "sample_count": sample_count,
        "crc16": crc16,
    }


# ============================================================
# Printing
# ============================================================

def print_raw_packet(packet):
    print("packet:", " ".join(f"{b:02X}" for b in packet))


def print_packet_result(result):
    print(
        f"seq={result['seq']:3d} "
        f"freq_idx={result['frequency_idx']:3d} "
        f"samples={result['sample_count']:5d} "
        f"I_raw={result['I_raw']:12d} "
        f"Q_raw={result['Q_raw']:12d} "
        f"I_units={result['I_sample_units']:10.3f} "
        f"Q_units={result['Q_sample_units']:10.3f} "
        f"amp_units={result['amplitude_sample_units']:10.3f} "
        f"amp={result['amplitude_mv']:10.3f} mV "
        f"phase={result['phase_deg']:9.3f} deg"
    )


# ============================================================
# Main program
# ============================================================

def main():
    ser = serial.Serial(PORT, BAUD, timeout=1)

    print(f"Listening on {PORT} at {BAUD} baud...")
    print(f"Expecting fixed {PACKET_LEN}-byte packets.")
    print()
    print("Scale model:")
    print(f"  LIA_OUTPUT_SCALE = 2^14 = {LIA_OUTPUT_SCALE}")
    print(f"  SAMPLE_UNIT_MODE = {SAMPLE_UNIT_MODE}")
    print()
    print("Press Ctrl+C to stop.\n")

    try:
        while True:
            packet = read_exact(ser, PACKET_LEN)

            if len(packet) != PACKET_LEN:
                print(f"Timeout/incomplete packet: got {len(packet)} byte(s)")
                continue

            if PRINT_RAW_PACKET:
                print_raw_packet(packet)

            result = parse_measurement_packet(packet)

            if result["packet_type"] != PACKET_TYPE_MEASUREMENT:
                print(f"Unexpected packet type: 0x{result['packet_type']:02X}")
                print_raw_packet(packet)
                print()
                continue

            print_packet_result(result)

    except KeyboardInterrupt:
        print("\nStopped.")

    finally:
        ser.close()


if __name__ == "__main__":
    main()