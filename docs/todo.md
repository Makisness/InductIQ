### Implement multicycle division - FIXED
Several modules infer large combinational logic trees to implement division. These combinational designs do not meet timing, so they must be replaced with multicycle division modules. Additionally some modules may require backpressure so that the division algorithm can complete.

fixed:
- Sweep_executor / Metadata assembler (freq_khz = freq/1000) FIXED -> (freq_khz ~ freq>>10)
(this is only approximate, but computationally almost free. Frequency metadata doesnt need a super high resolution for accurate plotting)

created utility - Multicycle division module. Abstraction that can ideally be used to replace the division in all

- frequency_to_idx - frequency computation (this is a combinational division, but it meets timing so I will ignore it for now.)
- configurable_nco / compute_delta_theta
- DDS Manager - frequency word computation. maybe a new module that can register the output since this doesnt need ot be computed often
