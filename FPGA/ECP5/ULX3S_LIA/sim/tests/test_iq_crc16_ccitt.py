import cocotb
from cocotb.triggers import Timer

@cocotb.test()
async def do_nothing(dut):
    dut.packet_data_i.value = 10
        # Let combinational logic settle
    await Timer(1, units="ns")

    dut._log.info(f"crc16_o = {dut.crc16_o.value}")
    dut._log.info(f"crc16_o integer = {int(dut.crc16_o.value)}")
