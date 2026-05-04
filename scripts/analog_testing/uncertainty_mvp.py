import matplotlib.pyplot as plt
import pandas as pd
import numpy as np

measurement = "Trace |Z| (Ohm)"

trials_df = []
freq: pd.DataFrame

fig, ax1 = plt.subplots()
for trial in range(10):
    csv = f"Data/Error_Test_Data/Impedance_Penny_T{trial}.csv"
    trials_df.append( pd.read_csv(csv,comment="#"))
    freq = trials_df[0]["Frequency (Hz)"]
    impedance:pd.Series = trials_df[trial][measurement]
    ax1.plot(freq, impedance, label="Impedance")
    ax1.set_xlabel("Frequency (Hz)")
    ax1.set_ylabel("Impedance (Ohms)")




deviations = []
for f in freq:
    arr = []
    for i in range(10):
        df = trials_df[i]
        x:pd.Series = (df.loc[df["Frequency (Hz)"] == f, measurement])
        arr.append(x.values[0])
    series = pd.Series(arr)
    std = series.std(ddof=1)
    deviations.append(std)

ax2 = ax1.twinx()
ax2.plot(freq,deviations,label="std")
plt.title("Standard Deviations & Impedance vs Frequency - 10 trials (Penny)")
ax2.set_ylabel("Standard Deviations")
plt.show()




