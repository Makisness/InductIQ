Byte 0: packet_type = 0x02 (Sweep Config)
byte 1: Mode
Byte 2: num_of_measurements
Byte 3: integegration_sample_exp 
Byte 4: manual_freq_kHz
Byte 17: flags
Byte 18: CRC low
Byte 19: CRC high

### Byte 1:
Tells the sweep executor if its in charge of advancing to the next frequency or if that will be controlled externally.

Frequency Sweep = 0x01 (multiple measurements, executor automatically advances dds)
Single Frequency  = 0x02 (single measurement, executor complete after 1 measurement)

### Byte 2:
How many points to sample between 50khz and 150khz frequency inclusive.

### Byte 3:
 This will be in number of samples, and will be a log2(samples) ie 15 = 2^15 samples @ 333kHz ~ 100ms.

### Byte 4: 
Only for single measurement mode. Provides driver frequency in kHz.

### Byte 17:
bit 0
bit 1
bit 2 requires ack




