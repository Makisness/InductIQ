import serial
from collections import deque

PORT = '/dev/cu.usbserial-D00739'
BAUD = 230400
VREF = 3.3

PRINT_EVERY = 1  # set to 50 or 100 if printing is too fast

ser = serial.Serial(PORT, BAUD, timeout=0.01)

stats = {
    "orphan_data_bytes": 0,
    "missing_second_byte": 0,
}

# Optional: separated storage by channel
channel_samples = {
    0: deque(maxlen=1000),
    1: deque(maxlen=1000),
    2: deque(maxlen=1000),
    3: deque(maxlen=1000),
}


def decode_frame(b1, b2):
    """
    Protocol:
      byte_1 = 1ccxxxxx
      byte_2 = 0xxxxxxx

    c = 2-bit ADC channel ID
    x = 12-bit ADC sample data
    """

    channel = (b1 >> 5) & 0b11

    top5 = b1 & 0b00011111
    low7 = b2 & 0b01111111

    raw_value = (top5 << 7) | low7
    voltage = (raw_value * VREF) / 4095.0

    return channel, raw_value, voltage


def read_sample(ser):
    """
    Find one valid UART frame.

    Looks for:
      first byte:  1xxxxxxx
      second byte: 0xxxxxxx
    """

    # Find byte 1
    while True:
        b = ser.read(1)

        if not b:
            return None

        b1 = b[0]

        if b1 & 0x80:
            break
        else:
            stats["orphan_data_bytes"] += 1

    # Find byte 2
    while True:
        b = ser.read(1)

        if not b:
            return None

        b2 = b[0]

        if (b2 & 0x80) == 0:
            channel, raw_value, voltage = decode_frame(b1, b2)
            return channel, raw_value, voltage, b1, b2

        else:
            # Expected second byte, but found another first-byte-looking byte.
            # Treat this new byte as the start of the next frame.
            stats["missing_second_byte"] += 1
            b1 = b2


try:
    sample_index = 0

    while True:
        result = read_sample(ser)

        if result is None:
            continue

        channel, raw_value, voltage, b1, b2 = result

        # Separate the signals here
        channel_samples[channel].append(voltage)

        if sample_index % PRINT_EVERY == 0:
            print(
                f"sample={sample_index:08d}  "
                f"ch={channel}  "
                f"raw={raw_value:04d}  "
                f"V={voltage:.4f}  "
                f"b1={b1:08b}  "
                f"b2={b2:08b}"
            )

        sample_index += 1

except KeyboardInterrupt:
    print("\nStopping.")

finally:
    ser.close()

    print("\nParser stats:")
    print(f"  Orphan data bytes: {stats['orphan_data_bytes']}")
    print(f"  Missing second bytes / resync events: {stats['missing_second_byte']}")