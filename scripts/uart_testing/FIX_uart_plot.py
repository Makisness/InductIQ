import serial
import matplotlib.pyplot as plt
from collections import deque
import csv
import time

PORT = '/dev/cu.usbserial-D00739'
BAUD = 230400

WINDOW = 1000          # number of samples shown on screen
AVG_LEN = 2            # short moving average length
VREF = 3.3

LOG_FILENAME = "uart_sync_errors.csv"

ser = serial.Serial(PORT, BAUD, timeout=0.01)

# Rolling buffers
samples = deque([0] * WINDOW, maxlen=WINDOW)
avg_samples = deque([0] * WINDOW, maxlen=WINDOW)

# Small buffer used only for averaging
avg_buf = deque(maxlen=AVG_LEN)

# Sync tracking
last_counter = None
sample_index = 0
sync_errors = []

# Optional parser stats
stats = {
    "orphan_data_bytes": 0,      # saw 0xxxxxxx when waiting for first byte
    "missing_second_byte": 0,    # saw 1xxxxxxx when expecting second byte
}


def decode_frame(b1, b2):
    """
    Decode one two-byte UART frame.

    Protocol:
      byte_1 = {1'b1, counter[1:0], data[11:7]} -> 1ccxxxxx
      byte_2 = {1'b0, data[6:0]}                 -> 0xxxxxxx

    Returns:
      voltage, raw_value, counter
    """

    # Extract counter bits from byte 1:
    # b1 = 1 c c d d d d d
    # bits: 7 6 5 4 3 2 1 0
    counter = (b1 >> 5) & 0b11

    # Extract top 5 ADC data bits from byte 1
    top5 = b1 & 0b11111

    # Extract bottom 7 ADC data bits from byte 2
    low7 = b2 & 0b1111111

    # Rebuild 12-bit ADC value
    raw_value = (top5 << 7) | low7

    # Convert to voltage
    voltage = (raw_value * VREF) / 4095.0

    return voltage, raw_value, counter


def read_sample(ser):
    """
    Robustly read one valid sample from UART.

    This searches for:
      first byte:  1xxxxxxx
      second byte: 0xxxxxxx

    If we see another 1xxxxxxx while waiting for the second byte,
    we treat it as a new possible first byte instead of throwing it away.
    """

    # Step 1: Find a valid first byte: 1xxxxxxx
    while True:
        b = ser.read(1)
        if not b:
            return None

        b1 = b[0]

        if (b1 & 0x80) == 0x80:
            break
        else:
            stats["orphan_data_bytes"] += 1

    # Step 2: Find a valid second byte: 0xxxxxxx
    while True:
        b = ser.read(1)
        if not b:
            return None

        b2 = b[0]

        if (b2 & 0x80) == 0x00:
            voltage, raw_value, counter = decode_frame(b1, b2)
            return voltage, raw_value, counter, b1, b2

        else:
            # We expected a second byte, but got another first-byte-looking value.
            # Treat this new byte as the next possible b1.
            stats["missing_second_byte"] += 1
            b1 = b2


def check_counter(counter, raw_value, voltage, b1, b2):
    """
    Check whether the 2-bit counter increments in order:
      0 -> 1 -> 2 -> 3 -> 0 ...

    Logs an error if the observed counter is not the expected one.
    """

    global last_counter, sample_index

    if last_counter is not None:
        expected = (last_counter + 1) & 0b11

        if counter != expected:
            jump_mod4 = (counter - expected) & 0b11

            error = {
                "time": time.time(),
                "sample_index": sample_index,
                "last_counter": last_counter,
                "expected": expected,
                "got": counter,
                "jump_mod4": jump_mod4,
                "b1_binary": f"{b1:08b}",
                "b2_binary": f"{b2:08b}",
                "b1_decimal": b1,
                "b2_decimal": b2,
                "raw_value": raw_value,
                "voltage": voltage,
            }

            sync_errors.append(error)

            print(
                f"SYNC ERROR at sample {sample_index}: "
                f"expected {expected}, got {counter}, "
                f"b1={b1:08b}, b2={b2:08b}, raw={raw_value}, V={voltage:.4f}"
            )

    last_counter = counter
    sample_index += 1


def save_sync_log():
    """
    Save sync errors to CSV when the program exits.
    """

    if not sync_errors:
        print("No sync errors logged.")
        return

    fieldnames = sync_errors[0].keys()

    with open(LOG_FILENAME, "w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=fieldnames)
        writer.writeheader()
        writer.writerows(sync_errors)

    print(f"Saved {len(sync_errors)} sync errors to {LOG_FILENAME}")


plt.ion()
fig, ax = plt.subplots()

raw_line, = ax.plot(range(WINDOW), list(samples), label="Raw")
avg_line, = ax.plot(range(WINDOW), list(avg_samples), label="Avg")

ax.set_xlim(0, WINDOW - 1)
ax.set_ylim(0, 3.5)
ax.set_title("Live UART Plot")
ax.set_xlabel("Sample Index")
ax.set_ylabel("ADC Voltage")
ax.legend()

try:
    while True:
        updated = False

        # Read several samples, then redraw once
        for _ in range(50):
            result = read_sample(ser)

            if result is None:
                continue

            value, raw_value, counter, b1, b2 = result

            check_counter(counter, raw_value, value, b1, b2)

            samples.append(value)

            avg_buf.append(value)
            avg_value = sum(avg_buf) / len(avg_buf)
            avg_samples.append(avg_value)

            updated = True

        if updated:
            raw_line.set_ydata(list(samples))
            avg_line.set_ydata(list(avg_samples))
            fig.canvas.draw()
            fig.canvas.flush_events()

except KeyboardInterrupt:
    print("\nStopping.")

finally:
    ser.close()
    save_sync_log()

    print("Parser stats:")
    print(f"  Orphan data bytes: {stats['orphan_data_bytes']}")
    print(f"  Missing second bytes / resync events: {stats['missing_second_byte']}")