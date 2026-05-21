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

include $(shell cocotb-config --makefiles)/Makefile.sim