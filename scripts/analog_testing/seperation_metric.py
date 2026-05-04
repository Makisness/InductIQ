import matplotlib.pyplot as plt
import pandas as pd
import numpy as np

measurement = "Trace |Z| (Ohm)"

penny_df = []
nickel_df = []

freq: pd.DataFrame

fig,ax1 = plt.subplots()
for trial in range(10):
    csv_penny = f"Data/Error_Test_Data/Impedance_Penny_T{trial}.csv"
    csv_nickel = f"Data/Nickel_Test_Data/Impedance_Nickel_T{trial}.csv"

    penny_df.append( pd.read_csv(csv_penny,comment="#"))
    nickel_df.append( pd.read_csv(csv_nickel,comment="#"))
    freq = penny_df[0]["Frequency (Hz)"]

    impedance_p:pd.Series = penny_df[trial][measurement]
    impedance_n:pd.Series = nickel_df[trial][measurement]

    ax1.plot(freq,impedance_p)
    ax1.plot(freq,impedance_n)
    ax1.set_ylabel("Impedance (Ohms)")


seperation_metric = []

for f in freq:
    arr_p = []
    arr_n = []
    for i in range(10):
        df_p = penny_df[i]
        df_n = nickel_df[i]
        p:pd.Series = (df_p.loc[df_p["Frequency (Hz)"] == f, measurement])
        n:pd.Series = (df_n.loc[df_n["Frequency (Hz)"] == f, measurement])
        arr_p.append(p.values[0])
        arr_n.append(n.values[0])

    series_p = pd.Series(arr_p)
    series_n = pd.Series(arr_n)

    std_p = series_p.std(ddof=1)
    std_n = series_n.std(ddof=1)

    od_dist = abs(series_p.mean() - series_n.mean())
    eu_dist = np.sqrt((std_p ** 2)+(std_n **2))
    sep_meas = od_dist/eu_dist

    seperation_metric.append(sep_meas)

ax2 = ax1.twinx()
ax2.plot(freq,seperation_metric)
ax2.set_ylabel("Seperation Metric")
plt.title("Seperation Metric & Impedance vs Frequency - 10 trials (Penny & Nickel)")

plt.show()


