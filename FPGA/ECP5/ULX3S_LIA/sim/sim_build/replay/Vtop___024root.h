// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP___024ROOT_H_
#define VERILATED_VTOP___024ROOT_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk_i,0,0);
    VL_IN8(rst_i,0,0);
    VL_IN8(tx_en_i,0,0);
    VL_IN8(ack_i,0,0);
    VL_IN8(nack_i,0,0);
    VL_OUT8(byte_o,7,0);
    VL_IN8(wr_en_i,0,0);
    VL_IN8(rd_en_i,0,0);
    VL_OUT8(empty_o,0,0);
    VL_OUT8(full_o,0,0);
    VL_OUT8(byte_valid_o,0,0);
    VL_OUT8(wait_ack_o,0,0);
    VL_OUT8(done_o,0,0);
    CData/*0:0*/ packet_replay_buffer__DOT__clk_i;
    CData/*0:0*/ packet_replay_buffer__DOT__rst_i;
    CData/*0:0*/ packet_replay_buffer__DOT__tx_en_i;
    CData/*0:0*/ packet_replay_buffer__DOT__ack_i;
    CData/*0:0*/ packet_replay_buffer__DOT__nack_i;
    CData/*7:0*/ packet_replay_buffer__DOT__byte_o;
    CData/*0:0*/ packet_replay_buffer__DOT__wr_en_i;
    CData/*0:0*/ packet_replay_buffer__DOT__rd_en_i;
    CData/*0:0*/ packet_replay_buffer__DOT__empty_o;
    CData/*0:0*/ packet_replay_buffer__DOT__full_o;
    CData/*0:0*/ packet_replay_buffer__DOT__byte_valid_o;
    CData/*0:0*/ packet_replay_buffer__DOT__wait_ack_o;
    CData/*0:0*/ packet_replay_buffer__DOT__done_o;
    CData/*0:0*/ packet_replay_buffer__DOT__full_w;
    CData/*0:0*/ packet_replay_buffer__DOT__empty_w;
    CData/*0:0*/ packet_replay_buffer__DOT__done_w;
    CData/*0:0*/ packet_replay_buffer__DOT__packet_last_byte_w;
    CData/*0:0*/ packet_replay_buffer__DOT__read_fire_w;
    CData/*0:0*/ packet_replay_buffer__DOT__write_fire_w;
    CData/*1:0*/ packet_replay_buffer__DOT__state_q;
    CData/*1:0*/ packet_replay_buffer__DOT__state_d;
    CData/*7:0*/ packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk_i__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ packet_replay_buffer__DOT__byte_count_q;
    SData/*11:0*/ packet_replay_buffer__DOT__byte_count_d;
    SData/*11:0*/ packet_replay_buffer__DOT__read_ptr_q;
    SData/*11:0*/ packet_replay_buffer__DOT__read_ptr_d;
    SData/*11:0*/ packet_replay_buffer__DOT__write_ptr_q;
    SData/*11:0*/ packet_replay_buffer__DOT__write_ptr_d;
    SData/*11:0*/ packet_replay_buffer__DOT__packet_start_ptr_q;
    SData/*11:0*/ packet_replay_buffer__DOT__packet_start_ptr_d;
    SData/*11:0*/ packet_replay_buffer__DOT__packet_end_ptr_w;
    VL_INW(packet_i,159,0,5);
    VlWide<5>/*159:0*/ packet_replay_buffer__DOT__packet_i;
    IData/*31:0*/ packet_replay_buffer__DOT__unnamedblk1__DOT__i;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 2540> packet_replay_buffer__DOT__buffer;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr IData/*31:0*/ packet_replay_buffer__DOT__PACKET_D = 0x0000007fU;
    static constexpr IData/*31:0*/ packet_replay_buffer__DOT__PACKET_LEN = 0x00000014U;
    static constexpr IData/*31:0*/ packet_replay_buffer__DOT__PACKET_W = 0x000000a0U;
    static constexpr IData/*31:0*/ packet_replay_buffer__DOT__BUFF_D = 0x000009ecU;
    static constexpr IData/*31:0*/ packet_replay_buffer__DOT__ADDR_W = 0x0000000cU;
    static constexpr IData/*31:0*/ packet_replay_buffer__DOT__COUNT_W = 0x0000000cU;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
