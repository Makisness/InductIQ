import math
import numpy as np
import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, ReadOnly

def clamp_signed(value, bits):
    lo = -(1 << (bits - 1))
    hi =  (1 << (bits - 1)) - 1
    return max(lo, min(hi, value))


##Set a phase shift and amplitude for the unknown wave
amplitude = 1
phase_shift= -np.pi/4

@cocotb.test()
async def lia_test(dut):
    clock = Clock(dut.clk_i, 12.5, units = "ns")
    cocotb.start_soon(clock.start())
    
    #Drive the lia
    for _ in range(2**15+1):
        raw_cos = dut.cos_nco.value.signed_integer / float(2**15)
        raw_sin = dut.sin_nco.value.signed_integer / float(2**15)

        sample_float = amplitude * (
            np.cos(phase_shift) * raw_cos
            + np.sin(phase_shift) * raw_sin
        )

        sample_signed = int(round(sample_float * ((2**11) - 1)))
        sample_signed = clamp_signed(sample_signed, 12)

        dut.sample_i.value = sample_signed & 0xFFF

        dut.sample_valid_i.value = 1
        await RisingEdge(dut.clk_i)
        dut.sample_valid_i.value = 0
        await RisingEdge(dut.clk_i)

    #interpret the lia outputs
    I_raw = dut.I_measurement.value.signed_integer
    Q_raw = dut.Q_measurement.value.signed_integer

    I_norm = I_raw / float(2**25)
    Q_norm = Q_raw / float(2**25)

    dut._log.info(f"I_norm = {I_norm}")
    dut._log.info(f"Q_norm = {Q_norm}")
    dut._log.info(f"phase shift = {np.arctan2(Q_norm,I_norm)}")
    dut._log.info(f"Amplitude = {np.sqrt((I_norm*I_norm)+(Q_norm*Q_norm))}")
    assert dut.done.value == 1

    #wait for the the LIA ouputs to go throught the packetizer and into the buffer
    await RisingEdge(dut.clk_i)

    #switch from write mode to read mode
    dut.tx_en.value = 1
    await RisingEdge(dut.clk_i)

    #read out the entire packet
    for i in range(25):
        dut._log.info(f"BYTE {i}: {dut.tx_byte.value}, BYTE_VALID = {dut.byte_valid.value}")
        dut.rd_en.value = 1
        await RisingEdge(dut.clk_i)
    assert dut.wait_ack.value == 1
    dut.ack.value = 1
    await RisingEdge(dut.clk_i)
    await ReadOnly()
    assert dut.wait_ack.value == 0
    assert dut.prb_done.value == 1



