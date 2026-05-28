// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_lia_top);
    __Vhier.remove(&__Vscope_lia_top, &__Vscope_lia_top__cos);
    __Vhier.remove(&__Vscope_lia_top, &__Vscope_lia_top__lia);
    __Vhier.remove(&__Vscope_lia_top, &__Vscope_lia_top__packetizer);
    __Vhier.remove(&__Vscope_lia_top, &__Vscope_lia_top__replay_buffer);
    __Vhier.remove(&__Vscope_lia_top, &__Vscope_lia_top__sin);
    __Vhier.remove(&__Vscope_lia_top__packetizer, &__Vscope_lia_top__packetizer__crc_calculation);
    __Vhier.remove(&__Vscope_lia_top__packetizer__crc_calculation, &__Vscope_lia_top__packetizer__crc_calculation__unnamedblk2);
    __Vhier.remove(&__Vscope_lia_top__replay_buffer, &__Vscope_lia_top__replay_buffer__unnamedblk1);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(257);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_lia_top.configure(this, name(), "lia_top", "lia_top", "lia_top", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_lia_top__cos.configure(this, name(), "lia_top.cos", "cos", "NCO", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_lia_top__lia.configure(this, name(), "lia_top.lia", "lia", "lia_core", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_lia_top__packetizer.configure(this, name(), "lia_top.packetizer", "packetizer", "packetizer_core", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_lia_top__packetizer__crc_calculation.configure(this, name(), "lia_top.packetizer.crc_calculation", "crc_calculation", "iq_crc16_ccitt", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_lia_top__packetizer__crc_calculation__unnamedblk2.configure(this, name(), "lia_top.packetizer.crc_calculation.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_lia_top__replay_buffer.configure(this, name(), "lia_top.replay_buffer", "replay_buffer", "packet_replay_buffer", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_lia_top__replay_buffer__unnamedblk1.configure(this, name(), "lia_top.replay_buffer.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_lia_top__sin.configure(this, name(), "lia_top.sin", "sin", "NCO", -9, VerilatedScope::SCOPE_MODULE);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_lia_top);
    __Vhier.add(&__Vscope_lia_top, &__Vscope_lia_top__cos);
    __Vhier.add(&__Vscope_lia_top, &__Vscope_lia_top__lia);
    __Vhier.add(&__Vscope_lia_top, &__Vscope_lia_top__packetizer);
    __Vhier.add(&__Vscope_lia_top, &__Vscope_lia_top__replay_buffer);
    __Vhier.add(&__Vscope_lia_top, &__Vscope_lia_top__sin);
    __Vhier.add(&__Vscope_lia_top__packetizer, &__Vscope_lia_top__packetizer__crc_calculation);
    __Vhier.add(&__Vscope_lia_top__packetizer__crc_calculation, &__Vscope_lia_top__packetizer__crc_calculation__unnamedblk2);
    __Vhier.add(&__Vscope_lia_top__replay_buffer, &__Vscope_lia_top__replay_buffer__unnamedblk1);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"clk_i", &(TOP.clk_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"freq_idx", &(TOP.freq_idx), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_TOP.varInsert(__Vfinal,"rst_i", &(TOP.rst_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"sample_i", &(TOP.sample_i), false, VLVT_UINT16,VLVD_IN|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_TOP.varInsert(__Vfinal,"sample_valid_i", &(TOP.sample_valid_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"I_measurement", &(TOP.lia_top__DOT__I_measurement), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top.varInsert(__Vfinal,"Q_measurement", &(TOP.lia_top__DOT__Q_measurement), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top.varInsert(__Vfinal,"ack", &(TOP.lia_top__DOT__ack), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"byte_valid", &(TOP.lia_top__DOT__byte_valid), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"clk_i", &(TOP.lia_top__DOT__clk_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"cos_nco", &(TOP.lia_top__DOT__cos_nco), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top.varInsert(__Vfinal,"done", &(TOP.lia_top__DOT__done), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"empty", &(TOP.lia_top__DOT__empty), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"freq_idx", &(TOP.lia_top__DOT__freq_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top.varInsert(__Vfinal,"full", &(TOP.lia_top__DOT__full), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"nack", &(TOP.lia_top__DOT__nack), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"packet_vector", &(TOP.lia_top__DOT__packet_vector), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,159,0);
        __Vscope_lia_top.varInsert(__Vfinal,"prb_done", &(TOP.lia_top__DOT__prb_done), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"pulsed_once", &(TOP.lia_top__DOT__pulsed_once), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"rd_en", &(TOP.lia_top__DOT__rd_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"rst_i", &(TOP.lia_top__DOT__rst_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"sample_i", &(TOP.lia_top__DOT__sample_i), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top.varInsert(__Vfinal,"sample_valid_i", &(TOP.lia_top__DOT__sample_valid_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"sin_nco", &(TOP.lia_top__DOT__sin_nco), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top.varInsert(__Vfinal,"tx_byte", &(TOP.lia_top__DOT__tx_byte), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top.varInsert(__Vfinal,"tx_en", &(TOP.lia_top__DOT__tx_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"wait_ack", &(TOP.lia_top__DOT__wait_ack), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top.varInsert(__Vfinal,"wr_en", &(TOP.lia_top__DOT__wr_en), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"CLK_RATE", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__cos__DOT__CLK_RATE))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"DELTA_THETA", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__cos__DOT__DELTA_THETA))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"DELTA_THETA_64", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__cos__DOT__DELTA_THETA_64))), true, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,63,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"FREQUENCY", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__cos__DOT__FREQUENCY))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"PHASE_SCALE", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__cos__DOT__PHASE_SCALE))), true, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,63,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"accumulator", &(TOP.lia_top__DOT__cos__DOT__accumulator), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"en_cos", &(TOP.lia_top__DOT__cos__DOT__en_cos), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"i_clk", &(TOP.lia_top__DOT__cos__DOT__i_clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"lut_addr", &(TOP.lia_top__DOT__cos__DOT__lut_addr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"mag", &(TOP.lia_top__DOT__cos__DOT__mag), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"nco_out", &(TOP.lia_top__DOT__cos__DOT__nco_out), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"negate", &(TOP.lia_top__DOT__cos__DOT__negate), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"phase", &(TOP.lia_top__DOT__cos__DOT__phase), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"qaddr", &(TOP.lia_top__DOT__cos__DOT__qaddr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"quadrant", &(TOP.lia_top__DOT__cos__DOT__quadrant), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_lia_top__cos.varInsert(__Vfinal,"sine_lut", &(TOP.lia_top__DOT__cos__DOT__sine_lut), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,255 ,15,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"ACCUM_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__ACCUM_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"AVG_SHIFT", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__AVG_SHIFT))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"CLK_RATE", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__CLK_RATE))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"I_o", &(TOP.lia_top__DOT__lia__DOT__I_o), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"PRODUCT_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__PRODUCT_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"Q_o", &(TOP.lia_top__DOT__lia__DOT__Q_o), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"REF_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__REF_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"SAMPLE_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__SAMPLE_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"TOTAL_CHANNEL_SAMPLES", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__lia__DOT__TOTAL_CHANNEL_SAMPLES))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"accum_I", &(TOP.lia_top__DOT__lia__DOT__accum_I), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,48,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"accum_I_next", &(TOP.lia_top__DOT__lia__DOT__accum_I_next), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,48,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"accum_Q", &(TOP.lia_top__DOT__lia__DOT__accum_Q), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,48,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"accum_Q_next", &(TOP.lia_top__DOT__lia__DOT__accum_Q_next), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,48,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"channel_sample_valid_i", &(TOP.lia_top__DOT__lia__DOT__channel_sample_valid_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"clk_i", &(TOP.lia_top__DOT__lia__DOT__clk_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"cosine_i", &(TOP.lia_top__DOT__lia__DOT__cosine_i), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"counter", &(TOP.lia_top__DOT__lia__DOT__counter), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"done_o", &(TOP.lia_top__DOT__lia__DOT__done_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"mixed_I", &(TOP.lia_top__DOT__lia__DOT__mixed_I), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,28,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"mixed_Q", &(TOP.lia_top__DOT__lia__DOT__mixed_Q), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,28,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"rst_i", &(TOP.lia_top__DOT__lia__DOT__rst_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"sample_i", &(TOP.lia_top__DOT__lia__DOT__sample_i), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__lia.varInsert(__Vfinal,"sine_i", &(TOP.lia_top__DOT__lia__DOT__sine_i), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"I_measurement_i", &(TOP.lia_top__DOT__packetizer__DOT__I_measurement_i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"I_value", &(TOP.lia_top__DOT__packetizer__DOT__I_value), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"PACKET_DATA_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__packetizer__DOT__PACKET_DATA_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"PACKET_LEN", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__packetizer__DOT__PACKET_LEN))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"PACKET_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__packetizer__DOT__PACKET_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"Q_measurement_i", &(TOP.lia_top__DOT__packetizer__DOT__Q_measurement_i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"Q_value", &(TOP.lia_top__DOT__packetizer__DOT__Q_value), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"crc16", &(TOP.lia_top__DOT__packetizer__DOT__crc16), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"flags", &(TOP.lia_top__DOT__packetizer__DOT__flags), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"freq_idx", &(TOP.lia_top__DOT__packetizer__DOT__freq_idx), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"frequency_idx_i", &(TOP.lia_top__DOT__packetizer__DOT__frequency_idx_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"measurement_channel_i", &(TOP.lia_top__DOT__packetizer__DOT__measurement_channel_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"measurement_num_i", &(TOP.lia_top__DOT__packetizer__DOT__measurement_num_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"packet_data_vector", &(TOP.lia_top__DOT__packetizer__DOT__packet_data_vector), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,143,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"packet_type", &(TOP.lia_top__DOT__packetizer__DOT__packet_type), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"packet_vector_o", &(TOP.lia_top__DOT__packetizer__DOT__packet_vector_o), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,159,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"reserved", &(TOP.lia_top__DOT__packetizer__DOT__reserved), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"result_type", &(TOP.lia_top__DOT__packetizer__DOT__result_type), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"sample_count", &(TOP.lia_top__DOT__packetizer__DOT__sample_count), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"seq", &(TOP.lia_top__DOT__packetizer__DOT__seq), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"status", &(TOP.lia_top__DOT__packetizer__DOT__status), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer.varInsert(__Vfinal,"sweep_id", &(TOP.lia_top__DOT__packetizer__DOT__sweep_id), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"CRC_POLYNOMIAL", &(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__CRC_POLYNOMIAL), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"DATA_CRC_BITS", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__DATA_CRC_BITS))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"PACKET_DATA_LEN", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__PACKET_DATA_LEN))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"PACKET_DATA_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__PACKET_DATA_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"crc16_o", &(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"crc_calc", &(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__packetizer__crc_calculation.varInsert(__Vfinal,"packet_data_i", &(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,143,0);
        __Vscope_lia_top__packetizer__crc_calculation__unnamedblk2.varInsert(__Vfinal,"byte_idx", &(TOP.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"ADDR_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__replay_buffer__DOT__ADDR_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"BUFF_D", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__replay_buffer__DOT__BUFF_D))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"COUNT_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__replay_buffer__DOT__COUNT_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"PACKET_D", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__replay_buffer__DOT__PACKET_D))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"PACKET_LEN", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__replay_buffer__DOT__PACKET_LEN))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"PACKET_W", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__replay_buffer__DOT__PACKET_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"ack_i", &(TOP.lia_top__DOT__replay_buffer__DOT__ack_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"buffer", &(TOP.lia_top__DOT__replay_buffer__DOT__buffer), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,2539 ,7,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"byte_count_d", &(TOP.lia_top__DOT__replay_buffer__DOT__byte_count_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"byte_count_q", &(TOP.lia_top__DOT__replay_buffer__DOT__byte_count_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"byte_o", &(TOP.lia_top__DOT__replay_buffer__DOT__byte_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"byte_valid_o", &(TOP.lia_top__DOT__replay_buffer__DOT__byte_valid_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"clk_i", &(TOP.lia_top__DOT__replay_buffer__DOT__clk_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"done_o", &(TOP.lia_top__DOT__replay_buffer__DOT__done_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"done_w", &(TOP.lia_top__DOT__replay_buffer__DOT__done_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"empty_o", &(TOP.lia_top__DOT__replay_buffer__DOT__empty_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"empty_w", &(TOP.lia_top__DOT__replay_buffer__DOT__empty_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"full_o", &(TOP.lia_top__DOT__replay_buffer__DOT__full_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"full_w", &(TOP.lia_top__DOT__replay_buffer__DOT__full_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"nack_i", &(TOP.lia_top__DOT__replay_buffer__DOT__nack_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"packet_end_ptr_w", &(TOP.lia_top__DOT__replay_buffer__DOT__packet_end_ptr_w), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"packet_i", &(TOP.lia_top__DOT__replay_buffer__DOT__packet_i), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,159,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"packet_last_byte_w", &(TOP.lia_top__DOT__replay_buffer__DOT__packet_last_byte_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"packet_start_ptr_d", &(TOP.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"packet_start_ptr_q", &(TOP.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"rd_en_i", &(TOP.lia_top__DOT__replay_buffer__DOT__rd_en_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"read_fire_w", &(TOP.lia_top__DOT__replay_buffer__DOT__read_fire_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"read_ptr_d", &(TOP.lia_top__DOT__replay_buffer__DOT__read_ptr_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"read_ptr_q", &(TOP.lia_top__DOT__replay_buffer__DOT__read_ptr_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"rst_i", &(TOP.lia_top__DOT__replay_buffer__DOT__rst_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"state_d", &(TOP.lia_top__DOT__replay_buffer__DOT__state_d), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"state_q", &(TOP.lia_top__DOT__replay_buffer__DOT__state_q), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"tx_en_i", &(TOP.lia_top__DOT__replay_buffer__DOT__tx_en_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"wait_ack_o", &(TOP.lia_top__DOT__replay_buffer__DOT__wait_ack_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"wr_en_i", &(TOP.lia_top__DOT__replay_buffer__DOT__wr_en_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"write_fire_w", &(TOP.lia_top__DOT__replay_buffer__DOT__write_fire_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"write_ptr_d", &(TOP.lia_top__DOT__replay_buffer__DOT__write_ptr_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer.varInsert(__Vfinal,"write_ptr_q", &(TOP.lia_top__DOT__replay_buffer__DOT__write_ptr_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_lia_top__replay_buffer__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"CLK_RATE", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__sin__DOT__CLK_RATE))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"DELTA_THETA", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__sin__DOT__DELTA_THETA))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"DELTA_THETA_64", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__sin__DOT__DELTA_THETA_64))), true, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,63,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"FREQUENCY", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__sin__DOT__FREQUENCY))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"PHASE_SCALE", const_cast<void*>(static_cast<const void*>(&(TOP.lia_top__DOT__sin__DOT__PHASE_SCALE))), true, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,0,1 ,63,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"accumulator", &(TOP.lia_top__DOT__sin__DOT__accumulator), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"en_cos", &(TOP.lia_top__DOT__sin__DOT__en_cos), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"i_clk", &(TOP.lia_top__DOT__sin__DOT__i_clk), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"lut_addr", &(TOP.lia_top__DOT__sin__DOT__lut_addr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"mag", &(TOP.lia_top__DOT__sin__DOT__mag), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"nco_out", &(TOP.lia_top__DOT__sin__DOT__nco_out), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"negate", &(TOP.lia_top__DOT__sin__DOT__negate), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"phase", &(TOP.lia_top__DOT__sin__DOT__phase), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"qaddr", &(TOP.lia_top__DOT__sin__DOT__qaddr), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"quadrant", &(TOP.lia_top__DOT__sin__DOT__quadrant), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_lia_top__sin.varInsert(__Vfinal,"sine_lut", &(TOP.lia_top__DOT__sin__DOT__sine_lut), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,255 ,15,0);
    }
}
