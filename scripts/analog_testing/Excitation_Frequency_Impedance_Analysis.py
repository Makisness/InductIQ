import pandas as pd
import matplotlib.pyplot as plt

control_data = "Data/WF_Impedance/Impedance_Control_MVP.csv"
penny_data = "Data/WF_Impedance/Impedance_Penny_MVP.csv"
quarter_data = "Data/WF_Impedance/Impedance_Quarter_MVP.csv"
nickel_data = "Data/WF_Impedance/Impedance_Nickel_MVP.csv"
allenwrench_data = "Data/WF_Impedance/Impedance_Allenwrench_MVP.csv"

control = pd.read_csv(control_data,comment="#")
penny = pd.read_csv(penny_data,comment="#")
quarter = pd.read_csv(quarter_data,comment="#")
nickel = pd.read_csv(nickel_data,comment="#")
allenwrench = pd.read_csv(allenwrench_data,comment="#")



freq = control["Frequency (Hz)"]
Zm_C = control["Trace |Z| (Ohm)"]
Zm_P = penny["Trace |Z| (Ohm)"]
Zm_Q = quarter["Trace |Z| (Ohm)"]
Zm_N = nickel["Trace |Z| (Ohm)"]
Zm_A = allenwrench["Trace |Z| (Ohm)"]

Rs_C = control["Trace Rs (Ohm)"]
Xs_C = control["Trace Xs (Ohm)"]

Rs_P = penny["Trace Rs (Ohm)"]
Xs_P = penny["Trace Xs (Ohm)"]

Rs_Q = quarter["Trace Rs (Ohm)"]
Xs_Q = quarter["Trace Xs (Ohm)"]

Rs_N = nickel["Trace Rs (Ohm)"]
Xs_N = nickel["Trace Xs (Ohm)"]

Rs_A = allenwrench["Trace Rs (Ohm)"]
Xs_A = allenwrench["Trace Xs (Ohm)"]

fig, ax = plt.subplots(2,1,sharex=True)
ax[0].plot(freq,Xs_C,label = "Control")
ax[0].plot(freq,Xs_P,label = "Penny")
ax[0].plot(freq,Xs_Q,label = "Quarter")
ax[0].plot(freq,Xs_N,label = "Nickel")
ax[0].plot(freq,Xs_A,label = "Allen")
ax[0].set_xlabel("Frequency (Hz)")
ax[0].set_ylabel("Reactance (Ohm)")
ax[0].set_title("Material Reactance vs Frequency")
ax[0].legend()

ax[1].plot(freq,Rs_C,label = "Control")
ax[1].plot(freq,Rs_P,label = "Penny")
ax[1].plot(freq,Rs_Q,label = "Quarter")
ax[1].plot(freq,Rs_N,label = "Nickel")
ax[1].plot(freq,Rs_A,label = "Allen")
ax[1].set_xlabel("Frequency (Hz)")
ax[1].set_ylabel("Resistance (Ohm)")
ax[1].set_title("Material Resistance vs Frequency")

plt.tight_layout()
plt.show()


# ax[0].plot(Xs_C,Rs_C,Zm_Clabel="control")
# ax[0].plot(Xs_P,Rs_P,label="penny")
# ax[0].plot(Xs_Q,Rs_Q,label="quarter")
# ax[0].plot(Xs_N,Rs_N,label="nickel")
# ax[0].plot(Xs_A,Rs_A,label="allenwrench")