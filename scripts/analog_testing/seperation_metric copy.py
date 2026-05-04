import matplotlib.pyplot as plt
import pandas as pd
import numpy as np


def seperation_metric(A,B)->float:
    std_a = A.std(ddof=1)
    std_b = B.std(ddof=1)

    od_dist = abs(A.mean() - B.mean())
    eu_dist = np.sqrt((std_a ** 2)+(std_b **2))
    sep_meas = od_dist/eu_dist

    return sep_meas


measurement = "Trace |Z| (Ohm)"

penny_df = []
nickel_df = []
quarter_df = []

freq: pd.DataFrame

fig,ax1 = plt.subplots()
for trial in range(10):
    csv_penny = f"Data/Error_Test_Data/Impedance_Penny_T{trial}.csv"
    csv_nickel = f"Data/Nickel_Test_Data/Impedance_Nickel_T{trial}.csv"
    csv_quarter = f"Data/Quarter_Test_Data/Impedance_Quarter_T{trial}.csv"

    penny_df.append( pd.read_csv(csv_penny,comment="#"))
    nickel_df.append( pd.read_csv(csv_nickel,comment="#"))
    quarter_df.append( pd.read_csv(csv_quarter,comment="#"))
    freq = penny_df[0]["Frequency (Hz)"]

    impedance_p:pd.Series = penny_df[trial][measurement]
    impedance_n:pd.Series = nickel_df[trial][measurement]
    impedance_q:pd.Series = quarter_df[trial][measurement]

    ax1.plot(freq,impedance_p)
    ax1.plot(freq,impedance_n)
    ax1.plot(freq,impedance_q)
    ax1.set_ylabel("Impedance (Ohms)")


sep_1 = []
sep_2 = []
sep_3 = []

for f in freq:
    arr_p = []
    arr_n = []
    arr_q = []
    for i in range(10):
        df_p = penny_df[i]
        df_n = nickel_df[i]
        df_q = quarter_df[i]
        p:pd.Series = (df_p.loc[df_p["Frequency (Hz)"] == f, measurement])
        n:pd.Series = (df_n.loc[df_n["Frequency (Hz)"] == f, measurement])
        q:pd.Series = (df_q.loc[df_q["Frequency (Hz)"] == f, measurement])
        arr_p.append(p.values[0])
        arr_n.append(n.values[0])
        arr_q.append(q.values[0])

    series_p = pd.Series(arr_p)
    series_n = pd.Series(arr_n)
    series_q = pd.Series(arr_q)

    sep_1.append(seperation_metric(series_n,series_p))
    sep_2.append(seperation_metric(series_q,series_p))
    sep_3.append(seperation_metric(series_q,series_n))

ax2 = ax1.twinx()
ax2.plot(freq,sep_1, label = "nickel vs penny")
ax2.plot(freq,sep_2, label = "quarter vs penny")
ax2.plot(freq,sep_3,label = "quarter vs nickel")
ax2.set_ylabel("Seperation Metric")
#ax2.set_yscale("log")
plt.title("Seperation Metric & Impedance vs Frequency - 10 trials (Penny & Nickel & Quarter)")

plt.show()


