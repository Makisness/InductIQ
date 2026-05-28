// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_packet_replay_buffer);
    __Vhier.remove(&__Vscope_packet_replay_buffer, &__Vscope_packet_replay_buffer__unnamedblk1);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(185);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_packet_replay_buffer.configure(this, name(), "packet_replay_buffer", "packet_replay_buffer", "packet_replay_buffer", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_packet_replay_buffer__unnamedblk1.configure(this, name(), "packet_replay_buffer.unnamedblk1", "unnamedblk1", "<null>", -9, VerilatedScope::SCOPE_OTHER);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_packet_replay_buffer);
    __Vhier.add(&__Vscope_packet_replay_buffer, &__Vscope_packet_replay_buffer__unnamedblk1);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"ack_i", &(TOP.ack_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"byte_o", &(TOP.byte_o), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_TOP.varInsert(__Vfinal,"byte_valid_o", &(TOP.byte_valid_o), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"clk_i", &(TOP.clk_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"done_o", &(TOP.done_o), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"empty_o", &(TOP.empty_o), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"full_o", &(TOP.full_o), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"nack_i", &(TOP.nack_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"packet_i", &(TOP.packet_i), false, VLVT_WDATA,VLVD_IN|VLVF_PUB_RW,0,1 ,159,0);
        __Vscope_TOP.varInsert(__Vfinal,"rd_en_i", &(TOP.rd_en_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"rst_i", &(TOP.rst_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"tx_en_i", &(TOP.tx_en_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"wait_ack_o", &(TOP.wait_ack_o), false, VLVT_UINT8,VLVD_OUT|VLVF_PUB_RW,0,0);
        __Vscope_TOP.varInsert(__Vfinal,"wr_en_i", &(TOP.wr_en_i), false, VLVT_UINT8,VLVD_IN|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"ADDR_W", const_cast<void*>(static_cast<const void*>(&(TOP.packet_replay_buffer__DOT__ADDR_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"BUFF_D", const_cast<void*>(static_cast<const void*>(&(TOP.packet_replay_buffer__DOT__BUFF_D))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"COUNT_W", const_cast<void*>(static_cast<const void*>(&(TOP.packet_replay_buffer__DOT__COUNT_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"PACKET_D", const_cast<void*>(static_cast<const void*>(&(TOP.packet_replay_buffer__DOT__PACKET_D))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"PACKET_LEN", const_cast<void*>(static_cast<const void*>(&(TOP.packet_replay_buffer__DOT__PACKET_LEN))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"PACKET_W", const_cast<void*>(static_cast<const void*>(&(TOP.packet_replay_buffer__DOT__PACKET_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"ack_i", &(TOP.packet_replay_buffer__DOT__ack_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"buffer", &(TOP.packet_replay_buffer__DOT__buffer), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,2539 ,7,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"byte_count_d", &(TOP.packet_replay_buffer__DOT__byte_count_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"byte_count_q", &(TOP.packet_replay_buffer__DOT__byte_count_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"byte_o", &(TOP.packet_replay_buffer__DOT__byte_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,7,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"byte_valid_o", &(TOP.packet_replay_buffer__DOT__byte_valid_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"clk_i", &(TOP.packet_replay_buffer__DOT__clk_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"done_o", &(TOP.packet_replay_buffer__DOT__done_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"done_w", &(TOP.packet_replay_buffer__DOT__done_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"empty_o", &(TOP.packet_replay_buffer__DOT__empty_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"empty_w", &(TOP.packet_replay_buffer__DOT__empty_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"full_o", &(TOP.packet_replay_buffer__DOT__full_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"full_w", &(TOP.packet_replay_buffer__DOT__full_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"nack_i", &(TOP.packet_replay_buffer__DOT__nack_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"packet_end_ptr_w", &(TOP.packet_replay_buffer__DOT__packet_end_ptr_w), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"packet_i", &(TOP.packet_replay_buffer__DOT__packet_i), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,159,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"packet_last_byte_w", &(TOP.packet_replay_buffer__DOT__packet_last_byte_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"packet_start_ptr_d", &(TOP.packet_replay_buffer__DOT__packet_start_ptr_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"packet_start_ptr_q", &(TOP.packet_replay_buffer__DOT__packet_start_ptr_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"rd_en_i", &(TOP.packet_replay_buffer__DOT__rd_en_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"read_fire_w", &(TOP.packet_replay_buffer__DOT__read_fire_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"read_ptr_d", &(TOP.packet_replay_buffer__DOT__read_ptr_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"read_ptr_q", &(TOP.packet_replay_buffer__DOT__read_ptr_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"rst_i", &(TOP.packet_replay_buffer__DOT__rst_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"state_d", &(TOP.packet_replay_buffer__DOT__state_d), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"state_q", &(TOP.packet_replay_buffer__DOT__state_q), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,1 ,1,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"tx_en_i", &(TOP.packet_replay_buffer__DOT__tx_en_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"wait_ack_o", &(TOP.packet_replay_buffer__DOT__wait_ack_o), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"wr_en_i", &(TOP.packet_replay_buffer__DOT__wr_en_i), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"write_fire_w", &(TOP.packet_replay_buffer__DOT__write_fire_w), false, VLVT_UINT8,VLVD_NODIR|VLVF_PUB_RW,0,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"write_ptr_d", &(TOP.packet_replay_buffer__DOT__write_ptr_d), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer.varInsert(__Vfinal,"write_ptr_q", &(TOP.packet_replay_buffer__DOT__write_ptr_q), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,11,0);
        __Vscope_packet_replay_buffer__unnamedblk1.varInsert(__Vfinal,"i", &(TOP.packet_replay_buffer__DOT__unnamedblk1__DOT__i), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
    }
}
