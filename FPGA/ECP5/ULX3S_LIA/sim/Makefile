SIM ?= verilator
TOPLEVEL_LANG = verilog
PWD := $(shell pwd)
PROJECT_ROOT := $(abspath ..)

EXTRA_ARGS += --sv

# ------------------------------------------------------------
# Source groups
# ------------------------------------------------------------

CRC_SOURCES = \
	$(PROJECT_ROOT)/Packetizer/iq_crc16_ccitt.sv

REPLAY_SOURCES = \
	$(PROJECT_ROOT)/Packetizer/packet_replay_buffer.sv

LIA_SOURCES = \
	$(PROJECT_ROOT)/Lock_in_Amplifier/lia_top.sv \
	$(PROJECT_ROOT)/Lock_in_Amplifier/lia_core.sv \
	$(PROJECT_ROOT)/NCO/nco.v \
	$(PROJECT_ROOT)/Packetizer/packetizer.sv \
	$(PROJECT_ROOT)/Packetizer/packet_replay_buffer.sv \
	$(PROJECT_ROOT)/Packetizer/iq_crc16_ccitt.sv \





LIA_MEM = $(PROJECT_ROOT)/NCO/quarter_sine_lut_Q1_15.mem

# ------------------------------------------------------------
# Named test targets
# ------------------------------------------------------------

crc:
	$(MAKE) sim \
		SIM_BUILD=sim_build/crc \
		TOPLEVEL=iq_crc16_ccitt \
		MODULE=tests.test_iq_crc16_ccitt \
		VERILOG_SOURCES="$(CRC_SOURCES)"

replay:
	$(MAKE) sim \
		SIM_BUILD=sim_build/replay \
		TOPLEVEL=packet_replay_buffer \
		MODULE=tests.test_packet_replay \
		VERILOG_SOURCES="$(REPLAY_SOURCES)"

lia:
	cp $(LIA_MEM) sim_build/lia/quarter_sine_lut.mem
	$(MAKE) sim \
		SIM_BUILD=sim_build/lia \
		TOPLEVEL=lia_top \
		MODULE=tests.test_lia_top \
		VERILOG_SOURCES="$(LIA_SOURCES)"

include $(shell cocotb-config --makefiles)/Makefile.sim