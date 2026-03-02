import numpy as np
from dataclasses import dataclass
import random
import matplotlib.pyplot as plt

@dataclass
class Wave:
    a:float
    w:float
    phi:float

@dataclass
class IQ:
    I:float
    Q:float
    
def cos_wave(wave:Wave, t:float) -> float:
    #x(t) = Acos(wt + phi)
    xt = wave.a * np.cos(wave.w*t + wave.phi)
    return xt
def sin_wave(wave:Wave, t:float) -> float:
    #x(t) = Acos(wt + phi)
    xt = wave.a * np.sin(wave.w*t + wave.phi)
    return xt

def signal_to_noise_ratio(sigma:float, wave:Wave) -> float:
    rms = wave.a/ np.sqrt(2)
    snr_db = 20*np.log10(rms / sigma)
    return snr_db

def sigma_from_snr(snr:float,wave:Wave) -> float:
    rms = wave.a/ np.sqrt(2)
    return rms * (10**(-snr/20))

def noisy_wave_sample(sigma:float, wave:Wave ,t:float) -> float:
    x = cos_wave(wave,t)
    noise = random.gauss(0,sigma)
    wave_sample = x + noise
    return wave_sample

#the known wave, shifted by some random phase shift
def gen_x_wave(ref:Wave)->Wave:
    phase_shift = random.uniform(0,np.pi)
    amp_shift = ref.a * random.gauss(0,1)
    x_wave = Wave(ref.a+amp_shift, ref.w, ref.phi + phase_shift)
    return x_wave

I_samples = []
Q_samples = []
times = []
x_wave_sample = []

def measure_wave(n_tau:int,settle_time:int,sample_time:int,sigma:float,ref:Wave,x_wave:Wave) -> IQ:
        
    bandwidth = 1/(2 * np.pi * (settle_time/(n_tau*1000))) #Hz
    alpha = 2*np.pi * bandwidth / sampling_rate

    I_filt:float = 0
    Q_filt:float = 0
    t:float = 0

    #how long to sample for in ms.
    time_to_samples:int = lambda t: int(t/1000 * sampling_rate)
    for i in range(time_to_samples(sample_time)):

        x_unkown_value = noisy_wave_sample(sigma,x_wave,t)
        ref_I_basis = cos_wave(ref,t)
        ref_Q_basis = -sin_wave(ref,t) #rotate in counterlockwise in the complex plane

        mixed_sample_I = ref_I_basis * x_unkown_value
        mixed_sample_Q = ref_Q_basis * x_unkown_value

        I_filt = I_filt + alpha*(mixed_sample_I - I_filt)
        Q_filt = Q_filt + alpha*(mixed_sample_Q - Q_filt)

        times.append(t)
        x_wave_sample.append(x_unkown_value)
        Q_samples.append(Q_filt)
        I_samples.append(I_filt)

        t+=delta_t

    #averaging window
    #K(k) = k * tau * sampling rate = number of samples to look back in terms of k_tau   
    K = lambda k: int(k*(settle_time/n_tau)/1000 * sampling_rate)
    I_est = np.mean(I_samples[-K(2):]) #average the last 2_tau samples
    Q_est = np.mean(Q_samples[-K(2):])
    return IQ(I_est,Q_est)


sampling_rate:int = 1_000_000 #Samples per second
delta_t:float = 1/sampling_rate

#definitions for the reference wave
amplitude = 1
angular_velocity = 1
phase_offset = 0

#optional lambda for inputing frequency
angular_frequency = lambda f: f * 2 * np.pi

#ref wave object
x_wave_ref = Wave(amplitude,angular_frequency(20_000),phase_offset)
x_wave = gen_x_wave(x_wave_ref)

#99% settled in 500ms
n = 5 #measurement precision threshold 5_tau = 99% settled.
settle_time = 500 #ms

sigma = 0.05

IQ_est = measure_wave(n, settle_time, settle_time*2, sigma, x_wave_ref,x_wave)

phi_est = np.arctan2(IQ_est.Q,IQ_est.I)
amp_est = (2*np.sqrt((IQ_est.I**2) + (IQ_est.Q**2)))/x_wave_ref.a

amp_error = (abs(amp_est - x_wave.a)/x_wave.a)*100
phi_error = (abs(phi_est - x_wave.phi)/x_wave.phi)*100

print(f"Phase Error: {phi_error}%")
print(f"Amplitude Error: {amp_error}%")

snr = signal_to_noise_ratio(sigma,x_wave)
sig = sigma_from_snr(snr,x_wave)
print(sig)


plt.plot(times, x_wave_sample)
plt.plot(times, Q_samples)
plt.show()





