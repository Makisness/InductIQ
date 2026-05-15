import numpy as np
import string

N = 256
SCALE = (1 << 15) - 1   # 32767
delta_theta = (np.pi/2)/N
theta = delta_theta

with open("quarter_sine_lut.mem",'w') as f:
    for i in range(0,N):
        val = np.sin(theta)
        fixed = int(round(val * (2**16)))
        fixed = max(0, min(SCALE, fixed))
        f.write(f"{fixed:04X}\n")

        theta += delta_theta
