import numpy as np
from dataclasses import dataclass
import random
import matplotlib.pyplot as plt

@dataclass
class Wave:
    a:float
    omega:float
    phi:float
    wave:function
@dataclass
class IQ:
    I:float
    Q:float

@dataclass
class LockInCfg:
    fs: int                         #sampling rate Sa/s
    ref_wave: Wave                  
    n_tau:float                     #tau(n) = (1 - e^(-n)) defines "settled": tau(5) -> 99% settled. 
    settle_ms:int                   #time in ms to get to n_tau settled.
    sign_convention: int | str      #rotate clockwise (+) or counterclockwise (-) in the IQ plane
    sigma:float                     #noise size, in terms of standard deviations
        
    def __post_init__(self):
        if self.sign_convention == "+":
            self.sign_convention = 1
        elif self.sign_convention == "-":
            self.sign_convention = -1
        else:
            raise ValueError("sign_convention must be '+' or '-'")

@dataclass
class LockInState:
    I:float
    Q:float
    t:float
    
def cos_wave(wave:Wave, t:float) -> float:
    #x(t) = Acos(wt + phi)
    xt = wave.a * np.cos(wave.omega*t + wave.phi)
    return xt
def sin_wave(wave:Wave, t:float) -> float:
    #x(t) = Acos(wt + phi)
    xt = wave.a * np.sin(wave.omega*t + wave.phi)
    return xt

def snr_from_sigma(sigma:float, wave:Wave) -> float:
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

def gen_x_wave(ref:Wave)->Wave:
    phase_shift = random.uniform(0,np.pi)
    amp_scale = random.uniform(0.1,2.0)
    x_wave = Wave(ref.a*amp_scale, ref.w, ref.phi + phase_shift)
    return x_wave

def measure_wave(cfg:LockInCfg,x_wave:Wave) -> IQ:
    I_samples = []
    Q_samples = []

    bandwidth = 1/(2 * np.pi * (cfg.settle_ms/(cfg.n_tau*1000))) #Hz
    alpha = 2 * np.pi * bandwidth / cfg.fs #LPF attenuation

    I_filt:float = 0
    Q_filt:float = 0

    dt = 1/cfg.fs
    for t in range(0,cfg.settle_ms/1000,dt):

        x_unkown_value = noisy_wave_sample(cfg.sigma,x_wave,t)
        ref_I_basis = cos_wave(cfg.ref_wave,t)
        ref_Q_basis = cfg.sign_convention * sin_wave(cfg.ref_wave,t)
        
        mixed_sample_I = ref_I_basis * x_unkown_value
        mixed_sample_Q = ref_Q_basis * x_unkown_value

        #IIR LPF 1 pole
        I_filt = I_filt + alpha*(mixed_sample_I - I_filt)
        Q_filt = Q_filt + alpha*(mixed_sample_Q - Q_filt)

        Q_samples.append(Q_filt)
        I_samples.append(I_filt)

    #averaging window
    #K(k) = k * tau * sampling rate = number of samples to look back in terms of k_tau   
    K = lambda k: int(k*(cfg.settle_ms/cfg.n_tau)/1000 * cfg.fs)
    I_est = np.mean(I_samples[-K(2):]) #average the last 2_tau samples
    Q_est = np.mean(Q_samples[-K(2):])
    return IQ(I_est,Q_est)

@dataclass
class errors:
    phase_error:float
    amp_error:float

def run_test(snr:float,ref_wave:Wave,set_time:int,n_t)-> errors:
    x_wave = gen_x_wave(ref_wave)

    sig = sigma_from_snr(snr,x_wave)
    IQ_est = measure_wave(n_t, set_time, set_time, sig, ref_wave,x_wave)

    phi_est = np.arctan2(IQ_est.Q,IQ_est.I)
    amp_est = (2*np.sqrt((IQ_est.I**2) + (IQ_est.Q**2)))/ref_wave.a

    amp_error = (abs(amp_est - x_wave.a)/x_wave.a)*100
    phi_error = (abs(phi_est - x_wave.phi)/x_wave.phi)*100

    return errors(phi_error,amp_error)

sampling_rate:int = 1_000_000 #Sa/s
#ref wave
amplitude = 1
angular_velocity = 1
phase_offset = 0

angular_frequency = lambda f: f * 2 * np.pi

x_wave_ref = Wave(amplitude,angular_frequency(20_000),phase_offset)

#99% settled in 500ms
#measurement precision threshold 5_tau = 99% settled.

n_tau = 5 
settle_time = 500 #ms
sigma = 0.05







