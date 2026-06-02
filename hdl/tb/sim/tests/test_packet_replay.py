import cocotb
from cocotb.clock import Clock
from cocotb.triggers import RisingEdge, FallingEdge, ClockCycles, ReadOnly

ST_COLLECT = 0
ST_SEND = 1
ST_WAIT_ACK = 2
ST_DONE = 3

PACKET_LEN = 20
class PacketReplayBus:
    def __init__(self,dut):
        self.dut = dut

    async def idle(self):
        self.dut.rd_en_i.value = 0
        self.dut.wr_en_i.value = 0
        self.dut.ack_i.value = 0
        self.dut.nack_i.value = 0
        await RisingEdge(self.dut.clk_i)
    
    async def write_packet(self,packet):
        assert self.dut.state_q.value == ST_COLLECT

        self.dut.packet_i.value = packet
        self.dut.wr_en_i.value = 1
        await RisingEdge(self.dut.clk_i)
        self.dut.wr_en_i.value = 0
        await RisingEdge(self.dut.clk_i)
            
    async def pop_byte(self):
        self.dut.rd_en_i.value = 1
        await RisingEdge(self.dut.clk_i)

        # This assumes byte_valid_o is valid in the cycle after rd_en_i.
        # You may need to adjust this depending on your RTL contract.
        assert int(self.dut.byte_valid_o.value) == 1

        byte = int(self.dut.byte_o.value)

        self.dut.rd_en_i.value = 0
        await RisingEdge(self.dut.clk_i)

        return byte
    
    async def expect_packet(self,expected_packet):
        assert self.dut.state_q == ST_SEND

        for byte_idx in range(PACKET_LEN):
            assert self.dut.byte_o.value == expected_packet[byte_idx]
            await self.pop_byte()

    async def expect_wait_ack(self):
        assert self.dut.state_q == ST_WAIT_ACK
        assert self.dut.byte_valid_o == 0

    async def ack(self):
        assert int(self.dut.wait_ack_o.value) == 1

        self.dut.ack_i.value = 1
        await RisingEdge(self.dut.clk_i)
        self.dut.ack_i.value = 0
        await RisingEdge(self.dut.clk_i)

    async def nack(self):
        assert int(self.dut.wait_ack_o.value) == 1

        self.dut.nack_i.value = 1
        await RisingEdge(self.dut.clk_i)
        self.dut.nack_i.value = 0
        await RisingEdge(self.dut.clk_i)
    
    async def start_transmit(self):
        assert self.dut.state_q.value == ST_COLLECT # can only switch to transmit mode if in collect mode
        self.dut.tx_en_i.value = 1

        await RisingEdge(self.dut.clk_i)
        await ReadOnly()

        assert self.dut.state_q.value == 1

        await FallingEdge(self.dut.clk_i)

    
    async def reset_dut(self):
        self.dut.rst_i.value = 1

        self.dut.tx_en_i.value = 0
        self.dut.ack_i.value = 0
        self.dut.nack_i.value = 0
        self.dut.packet_i.value = 0
        self.dut.wr_en_i.value = 0
        self.dut.rd_en_i.value = 0

        await ClockCycles(self.dut.clk_i, 5)

        self.dut.rst_i.value = 0

        await ClockCycles(self.dut.clk_i, 2)


async def nack_resend_ack_packet(bus, packet):
    await bus.expect_packet(packet)
    await bus.expect_wait_ack()

    await bus.nack()

    await bus.expect_packet(packet)
    await bus.expect_wait_ack()

    await bus.ack()

@cocotb.test()
async def one_packet_test(dut):
    clock = Clock(dut.clk_i, 12.5, units = "ns")
    cocotb.start_soon(clock.start())

    bus = PacketReplayBus(dut)

    await bus.reset_dut()    
           #initial reset
    assert dut.state_q.value == ST_COLLECT
    
    packet = 0
    for byte in range(PACKET_LEN):
        packet = (packet << 8) + byte
    
    await bus.write_packet(packet)

    dut.tx_en_i.value = 1

    await RisingEdge(dut.clk_i)
    await ReadOnly()

    assert dut.state_q.value == 1

    await FallingEdge(dut.clk_i)

    for i in range(PACKET_LEN):
        assert dut.byte_valid_o.value == 1
        assert dut.byte_o.value == i

        await bus.pop_byte()

    await RisingEdge(dut.clk_i)

    assert dut.state_q.value == ST_WAIT_ACK

    dut.nack_i.value = 1
    await RisingEdge(dut.clk_i)
    await ReadOnly()
    await FallingEdge(dut.clk_i)
    dut.nack_i.value = 0

    assert dut.state_q.value == ST_SEND

    for i in range(PACKET_LEN):
        assert dut.byte_valid_o.value == 1
        assert dut.byte_o.value == i

        await bus.pop_byte()
    
    await RisingEdge(dut.clk_i)

    assert dut.state_q.value == ST_WAIT_ACK

    dut.ack_i.value = 1

    await RisingEdge(dut.clk_i)
    await ReadOnly()
    await FallingEdge(dut.clk_i)
    dut.ack_i.value = 0

    assert dut.state_q.value == ST_DONE

@cocotb.test()
async def ten_packet_test(dut):
    clock = Clock(dut.clk_i, 10, units = "ns")
    cocotb.start_soon(clock.start())

    bus = PacketReplayBus(dut)

    await bus.reset_dut()

    write_packets = [] #List(int) each int is a 200 bit packed vector that writes the entire packet to the buffer at once.   (used for preforming writes)
    read_packets = [] #List(List(int)) This is a buffer of packets, each packet contains a byte, each byte is just a number. (used for testing reads)
    for packet_depth in range(10):
        packet = 0
        t_packet = []
        for byte in range(PACKET_LEN):
            packet = (packet << 8) + byte #stuffing each byte into a single large bit vector
            t_packet.append(byte)

        read_packets.append(t_packet)
        write_packets.append(packet)
        await bus.write_packet(packet)
        
    await bus.start_transmit()

    for packet in read_packets:
        await nack_resend_ack_packet(bus,packet)
    
    assert dut.state_q.value == ST_DONE




