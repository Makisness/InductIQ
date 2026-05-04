import numpy as np
import string

#Q1.15
N = 256
SCALE = (1 << 15) - 1   # 32767
delta_theta = (np.pi/2)/N
theta = delta_theta

with open("quarter_sine_lut_Q1_15.mem",'w') as f:
    for i in range(0,256):
        val = np.sin(theta)
        fixed = int(round(val * (2**15)))
        fixed = max(0, min(SCALE, fixed))
        f.write(f"{fixed:04X}\n")

        theta += delta_theta
