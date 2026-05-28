// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.packet_replay_buffer__DOT__clk_i = vlSelfRef.clk_i;
    vlSelfRef.packet_replay_buffer__DOT__rst_i = vlSelfRef.rst_i;
    vlSelfRef.packet_replay_buffer__DOT__tx_en_i = vlSelfRef.tx_en_i;
    vlSelfRef.packet_replay_buffer__DOT__ack_i = vlSelfRef.ack_i;
    vlSelfRef.packet_replay_buffer__DOT__nack_i = vlSelfRef.nack_i;
    vlSelfRef.packet_replay_buffer__DOT__packet_i[0U] 
        = vlSelfRef.packet_i[0U];
    vlSelfRef.packet_replay_buffer__DOT__packet_i[1U] 
        = vlSelfRef.packet_i[1U];
    vlSelfRef.packet_replay_buffer__DOT__packet_i[2U] 
        = vlSelfRef.packet_i[2U];
    vlSelfRef.packet_replay_buffer__DOT__packet_i[3U] 
        = vlSelfRef.packet_i[3U];
    vlSelfRef.packet_replay_buffer__DOT__packet_i[4U] 
        = vlSelfRef.packet_i[4U];
    vlSelfRef.packet_replay_buffer__DOT__wr_en_i = vlSelfRef.wr_en_i;
    vlSelfRef.packet_replay_buffer__DOT__rd_en_i = vlSelfRef.rd_en_i;
    vlSelfRef.packet_replay_buffer__DOT__byte_valid_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__wait_ack_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__done_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__byte_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__packet_end_ptr_w 
        = (0xfffU & ((IData)(0x13U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q)));
    vlSelfRef.packet_replay_buffer__DOT__packet_last_byte_w 
        = ((IData)(vlSelfRef.packet_replay_buffer__DOT__read_ptr_q) 
           == (IData)(vlSelfRef.packet_replay_buffer__DOT__packet_end_ptr_w));
    vlSelfRef.packet_replay_buffer__DOT__empty_w = 
        (0U == (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q));
    vlSelfRef.packet_replay_buffer__DOT__read_fire_w 
        = ((IData)(vlSelfRef.rd_en_i) & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__empty_w)));
    vlSelfRef.packet_replay_buffer__DOT__empty_o = vlSelfRef.packet_replay_buffer__DOT__empty_w;
    vlSelfRef.packet_replay_buffer__DOT__full_w = (0x9ecU 
                                                   == (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q));
    vlSelfRef.packet_replay_buffer__DOT__write_fire_w 
        = ((IData)(vlSelfRef.wr_en_i) & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__full_w)));
    vlSelfRef.packet_replay_buffer__DOT__full_o = vlSelfRef.packet_replay_buffer__DOT__full_w;
    if ((2U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
        if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
            vlSelfRef.packet_replay_buffer__DOT__byte_valid_o = 0U;
            vlSelfRef.packet_replay_buffer__DOT__done_o = 1U;
        }
        vlSelfRef.byte_valid_o = vlSelfRef.packet_replay_buffer__DOT__byte_valid_o;
        if ((1U & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q)))) {
            vlSelfRef.packet_replay_buffer__DOT__wait_ack_o = 1U;
        }
        vlSelfRef.wait_ack_o = vlSelfRef.packet_replay_buffer__DOT__wait_ack_o;
    } else {
        if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
            vlSelfRef.packet_replay_buffer__DOT__byte_valid_o = 1U;
        }
        vlSelfRef.byte_valid_o = vlSelfRef.packet_replay_buffer__DOT__byte_valid_o;
        vlSelfRef.wait_ack_o = vlSelfRef.packet_replay_buffer__DOT__wait_ack_o;
    }
    vlSelfRef.done_o = vlSelfRef.packet_replay_buffer__DOT__done_o;
    if ((1U & (~ ((IData)(vlSelfRef.packet_replay_buffer__DOT__state_q) 
                  >> 1U)))) {
        if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
            vlSelfRef.packet_replay_buffer__DOT__byte_o 
                = ((0x9ebU >= (IData)(vlSelfRef.packet_replay_buffer__DOT__read_ptr_q))
                    ? vlSelfRef.packet_replay_buffer__DOT__buffer
                   [vlSelfRef.packet_replay_buffer__DOT__read_ptr_q]
                    : 0U);
        }
        vlSelfRef.byte_o = vlSelfRef.packet_replay_buffer__DOT__byte_o;
        vlSelfRef.empty_o = vlSelfRef.packet_replay_buffer__DOT__empty_o;
        vlSelfRef.full_o = vlSelfRef.packet_replay_buffer__DOT__full_o;
        vlSelfRef.packet_replay_buffer__DOT__write_ptr_d 
            = vlSelfRef.packet_replay_buffer__DOT__write_ptr_q;
        if ((1U & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q)))) {
            if (vlSelfRef.packet_replay_buffer__DOT__write_fire_w) {
                vlSelfRef.packet_replay_buffer__DOT__write_ptr_d 
                    = (0xfffU & ((IData)(0x14U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
            }
        }
    } else {
        vlSelfRef.byte_o = vlSelfRef.packet_replay_buffer__DOT__byte_o;
        vlSelfRef.empty_o = vlSelfRef.packet_replay_buffer__DOT__empty_o;
        vlSelfRef.full_o = vlSelfRef.packet_replay_buffer__DOT__full_o;
        vlSelfRef.packet_replay_buffer__DOT__write_ptr_d 
            = vlSelfRef.packet_replay_buffer__DOT__write_ptr_q;
    }
    vlSelfRef.packet_replay_buffer__DOT__state_d = vlSelfRef.packet_replay_buffer__DOT__state_q;
    vlSelfRef.packet_replay_buffer__DOT__byte_count_d 
        = vlSelfRef.packet_replay_buffer__DOT__byte_count_q;
    vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
        = vlSelfRef.packet_replay_buffer__DOT__read_ptr_q;
    vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d 
        = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q;
    if ((2U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
        if ((1U & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q)))) {
            if (vlSelfRef.ack_i) {
                vlSelfRef.packet_replay_buffer__DOT__byte_count_d 
                    = (0xfffU & ((IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q) 
                                 - (IData)(0x14U)));
                if ((0U == (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_d))) {
                    vlSelfRef.packet_replay_buffer__DOT__state_d = 3U;
                } else {
                    vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d 
                        = (0xfffU & ((IData)(0x14U) 
                                     + (IData)(vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q)));
                    vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
                        = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d;
                    vlSelfRef.packet_replay_buffer__DOT__state_d = 1U;
                }
            }
            if (vlSelfRef.nack_i) {
                vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
                    = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q;
                vlSelfRef.packet_replay_buffer__DOT__state_d = 1U;
            }
        }
    } else if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
        if (vlSelfRef.packet_replay_buffer__DOT__read_fire_w) {
            if (vlSelfRef.packet_replay_buffer__DOT__packet_last_byte_w) {
                vlSelfRef.packet_replay_buffer__DOT__state_d = 2U;
            } else {
                vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
                    = (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__read_ptr_q)));
            }
        }
    } else {
        if (vlSelfRef.packet_replay_buffer__DOT__write_fire_w) {
            vlSelfRef.packet_replay_buffer__DOT__byte_count_d 
                = (0xfffU & ((IData)(0x14U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q)));
        }
        if (vlSelfRef.tx_en_i) {
            vlSelfRef.packet_replay_buffer__DOT__state_d = 1U;
        }
    }
}

void Vtop___024root___eval_triggers__ico(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vtop___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vtop___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v0;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v0 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v0;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v0;
    __VdlySet__packet_replay_buffer__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v1;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v1 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v1;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v1 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v1;
    __VdlySet__packet_replay_buffer__DOT__buffer__v1 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v2;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v2 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v2;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v2 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v2;
    __VdlySet__packet_replay_buffer__DOT__buffer__v2 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v3;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v3 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v3;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v3 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v3;
    __VdlySet__packet_replay_buffer__DOT__buffer__v3 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v4;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v4 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v4;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v4 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v4;
    __VdlySet__packet_replay_buffer__DOT__buffer__v4 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v5;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v5 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v5;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v5 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v5;
    __VdlySet__packet_replay_buffer__DOT__buffer__v5 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v6;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v6 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v6;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v6 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v6;
    __VdlySet__packet_replay_buffer__DOT__buffer__v6 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v7;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v7 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v7;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v7 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v7;
    __VdlySet__packet_replay_buffer__DOT__buffer__v7 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v8;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v8 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v8;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v8 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v8;
    __VdlySet__packet_replay_buffer__DOT__buffer__v8 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v9;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v9 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v9;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v9 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v9;
    __VdlySet__packet_replay_buffer__DOT__buffer__v9 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v10;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v10 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v10;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v10 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v10;
    __VdlySet__packet_replay_buffer__DOT__buffer__v10 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v11;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v11 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v11;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v11 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v11;
    __VdlySet__packet_replay_buffer__DOT__buffer__v11 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v12;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v12 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v12;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v12 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v12;
    __VdlySet__packet_replay_buffer__DOT__buffer__v12 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v13;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v13 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v13;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v13 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v13;
    __VdlySet__packet_replay_buffer__DOT__buffer__v13 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v14;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v14 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v14;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v14 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v14;
    __VdlySet__packet_replay_buffer__DOT__buffer__v14 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v15;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v15 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v15;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v15 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v15;
    __VdlySet__packet_replay_buffer__DOT__buffer__v15 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v16;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v16 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v16;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v16 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v16;
    __VdlySet__packet_replay_buffer__DOT__buffer__v16 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v17;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v17 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v17;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v17 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v17;
    __VdlySet__packet_replay_buffer__DOT__buffer__v17 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v18;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v18 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v18;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v18 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v18;
    __VdlySet__packet_replay_buffer__DOT__buffer__v18 = 0;
    CData/*7:0*/ __VdlyVal__packet_replay_buffer__DOT__buffer__v19;
    __VdlyVal__packet_replay_buffer__DOT__buffer__v19 = 0;
    SData/*11:0*/ __VdlyDim0__packet_replay_buffer__DOT__buffer__v19;
    __VdlyDim0__packet_replay_buffer__DOT__buffer__v19 = 0;
    CData/*0:0*/ __VdlySet__packet_replay_buffer__DOT__buffer__v19;
    __VdlySet__packet_replay_buffer__DOT__buffer__v19 = 0;
    // Body
    __VdlySet__packet_replay_buffer__DOT__buffer__v0 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v1 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v2 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v3 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v4 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v5 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v6 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v7 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v8 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v9 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v10 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v11 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v12 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v13 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v14 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v15 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v16 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v17 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v18 = 0U;
    __VdlySet__packet_replay_buffer__DOT__buffer__v19 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst_i)))) {
        if (vlSelfRef.packet_replay_buffer__DOT__write_fire_w) {
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 1U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 2U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 3U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 4U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 5U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 6U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 7U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 8U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 9U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0xaU;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0xbU;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0xcU;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0xdU;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0xeU;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0xfU;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0x10U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0x11U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0x12U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0x13U;
            vlSelfRef.packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0x14U;
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.packet_i[4U] >> 0x18U);
            if ((0x9ebU >= (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v0 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v0 
                    = vlSelfRef.packet_replay_buffer__DOT__write_ptr_q;
                __VdlySet__packet_replay_buffer__DOT__buffer__v0 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[4U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v1 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v1 
                    = (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v1 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[4U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(2U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v2 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v2 
                    = (0xfffU & ((IData)(2U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v2 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.packet_i[4U]);
            if ((0x9ebU >= (0xfffU & ((IData)(3U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v3 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v3 
                    = (0xfffU & ((IData)(3U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v3 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.packet_i[3U] >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(4U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v4 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v4 
                    = (0xfffU & ((IData)(4U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v4 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[3U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(5U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v5 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v5 
                    = (0xfffU & ((IData)(5U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v5 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[3U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(6U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v6 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v6 
                    = (0xfffU & ((IData)(6U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v6 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.packet_i[3U]);
            if ((0x9ebU >= (0xfffU & ((IData)(7U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v7 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v7 
                    = (0xfffU & ((IData)(7U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v7 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.packet_i[2U] >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(8U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v8 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v8 
                    = (0xfffU & ((IData)(8U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v8 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[2U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(9U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v9 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v9 
                    = (0xfffU & ((IData)(9U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v9 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[2U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(0xaU) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v10 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v10 
                    = (0xfffU & ((IData)(0xaU) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v10 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.packet_i[2U]);
            if ((0x9ebU >= (0xfffU & ((IData)(0xbU) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v11 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v11 
                    = (0xfffU & ((IData)(0xbU) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v11 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.packet_i[1U] >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(0xcU) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v12 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v12 
                    = (0xfffU & ((IData)(0xcU) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v12 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[1U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(0xdU) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v13 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v13 
                    = (0xfffU & ((IData)(0xdU) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v13 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[1U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(0xeU) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v14 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v14 
                    = (0xfffU & ((IData)(0xeU) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v14 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.packet_i[1U]);
            if ((0x9ebU >= (0xfffU & ((IData)(0xfU) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v15 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v15 
                    = (0xfffU & ((IData)(0xfU) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v15 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.packet_i[0U] >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(0x10U) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v16 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v16 
                    = (0xfffU & ((IData)(0x10U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v16 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[0U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(0x11U) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v17 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v17 
                    = (0xfffU & ((IData)(0x11U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v17 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.packet_i[0U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(0x12U) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v18 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v18 
                    = (0xfffU & ((IData)(0x12U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v18 = 1U;
            }
            vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.packet_i[0U]);
            if ((0x9ebU >= (0xfffU & ((IData)(0x13U) 
                                      + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__packet_replay_buffer__DOT__buffer__v19 
                    = vlSelfRef.packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__packet_replay_buffer__DOT__buffer__v19 
                    = (0xfffU & ((IData)(0x13U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
                __VdlySet__packet_replay_buffer__DOT__buffer__v19 = 1U;
            }
        }
    }
    if (vlSelfRef.rst_i) {
        vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q = 0U;
        vlSelfRef.packet_replay_buffer__DOT__state_q = 0U;
        vlSelfRef.packet_replay_buffer__DOT__read_ptr_q = 0U;
        vlSelfRef.packet_replay_buffer__DOT__byte_count_q = 0U;
        vlSelfRef.packet_replay_buffer__DOT__write_ptr_q = 0U;
    } else {
        vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q 
            = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d;
        vlSelfRef.packet_replay_buffer__DOT__state_q 
            = vlSelfRef.packet_replay_buffer__DOT__state_d;
        vlSelfRef.packet_replay_buffer__DOT__read_ptr_q 
            = vlSelfRef.packet_replay_buffer__DOT__read_ptr_d;
        vlSelfRef.packet_replay_buffer__DOT__byte_count_q 
            = vlSelfRef.packet_replay_buffer__DOT__byte_count_d;
        vlSelfRef.packet_replay_buffer__DOT__write_ptr_q 
            = vlSelfRef.packet_replay_buffer__DOT__write_ptr_d;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v0) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v0] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v0;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v1) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v1] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v1;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v2) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v2] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v2;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v3) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v3] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v3;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v4) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v4] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v4;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v5) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v5] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v5;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v6) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v6] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v6;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v7) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v7] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v7;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v8) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v8] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v8;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v9) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v9] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v9;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v10) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v10] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v10;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v11) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v11] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v11;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v12) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v12] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v12;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v13) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v13] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v13;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v14) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v14] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v14;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v15) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v15] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v15;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v16) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v16] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v16;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v17) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v17] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v17;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v18) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v18] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v18;
    }
    if (__VdlySet__packet_replay_buffer__DOT__buffer__v19) {
        vlSelfRef.packet_replay_buffer__DOT__buffer[__VdlyDim0__packet_replay_buffer__DOT__buffer__v19] 
            = __VdlyVal__packet_replay_buffer__DOT__buffer__v19;
    }
    vlSelfRef.packet_replay_buffer__DOT__byte_valid_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__wait_ack_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__done_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__byte_o = 0U;
    vlSelfRef.packet_replay_buffer__DOT__packet_end_ptr_w 
        = (0xfffU & ((IData)(0x13U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q)));
    vlSelfRef.packet_replay_buffer__DOT__packet_last_byte_w 
        = ((IData)(vlSelfRef.packet_replay_buffer__DOT__read_ptr_q) 
           == (IData)(vlSelfRef.packet_replay_buffer__DOT__packet_end_ptr_w));
    vlSelfRef.packet_replay_buffer__DOT__empty_w = 
        (0U == (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q));
    vlSelfRef.packet_replay_buffer__DOT__read_fire_w 
        = ((IData)(vlSelfRef.rd_en_i) & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__empty_w)));
    vlSelfRef.packet_replay_buffer__DOT__empty_o = vlSelfRef.packet_replay_buffer__DOT__empty_w;
    vlSelfRef.packet_replay_buffer__DOT__full_w = (0x9ecU 
                                                   == (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q));
    vlSelfRef.packet_replay_buffer__DOT__write_fire_w 
        = ((IData)(vlSelfRef.wr_en_i) & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__full_w)));
    vlSelfRef.packet_replay_buffer__DOT__full_o = vlSelfRef.packet_replay_buffer__DOT__full_w;
    if ((2U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
        if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
            vlSelfRef.packet_replay_buffer__DOT__byte_valid_o = 0U;
            vlSelfRef.packet_replay_buffer__DOT__done_o = 1U;
        }
        vlSelfRef.byte_valid_o = vlSelfRef.packet_replay_buffer__DOT__byte_valid_o;
        if ((1U & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q)))) {
            vlSelfRef.packet_replay_buffer__DOT__wait_ack_o = 1U;
        }
        vlSelfRef.wait_ack_o = vlSelfRef.packet_replay_buffer__DOT__wait_ack_o;
    } else {
        if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
            vlSelfRef.packet_replay_buffer__DOT__byte_valid_o = 1U;
        }
        vlSelfRef.byte_valid_o = vlSelfRef.packet_replay_buffer__DOT__byte_valid_o;
        vlSelfRef.wait_ack_o = vlSelfRef.packet_replay_buffer__DOT__wait_ack_o;
    }
    vlSelfRef.done_o = vlSelfRef.packet_replay_buffer__DOT__done_o;
    if ((1U & (~ ((IData)(vlSelfRef.packet_replay_buffer__DOT__state_q) 
                  >> 1U)))) {
        if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
            vlSelfRef.packet_replay_buffer__DOT__byte_o 
                = ((0x9ebU >= (IData)(vlSelfRef.packet_replay_buffer__DOT__read_ptr_q))
                    ? vlSelfRef.packet_replay_buffer__DOT__buffer
                   [vlSelfRef.packet_replay_buffer__DOT__read_ptr_q]
                    : 0U);
        }
    }
    vlSelfRef.byte_o = vlSelfRef.packet_replay_buffer__DOT__byte_o;
    vlSelfRef.empty_o = vlSelfRef.packet_replay_buffer__DOT__empty_o;
    vlSelfRef.full_o = vlSelfRef.packet_replay_buffer__DOT__full_o;
    vlSelfRef.packet_replay_buffer__DOT__state_d = vlSelfRef.packet_replay_buffer__DOT__state_q;
    vlSelfRef.packet_replay_buffer__DOT__byte_count_d 
        = vlSelfRef.packet_replay_buffer__DOT__byte_count_q;
    vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
        = vlSelfRef.packet_replay_buffer__DOT__read_ptr_q;
    vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d 
        = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q;
    if ((2U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
        if ((1U & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q)))) {
            if (vlSelfRef.ack_i) {
                vlSelfRef.packet_replay_buffer__DOT__byte_count_d 
                    = (0xfffU & ((IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q) 
                                 - (IData)(0x14U)));
                if ((0U == (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_d))) {
                    vlSelfRef.packet_replay_buffer__DOT__state_d = 3U;
                } else {
                    vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d 
                        = (0xfffU & ((IData)(0x14U) 
                                     + (IData)(vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q)));
                    vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
                        = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_d;
                    vlSelfRef.packet_replay_buffer__DOT__state_d = 1U;
                }
            }
            if (vlSelfRef.nack_i) {
                vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
                    = vlSelfRef.packet_replay_buffer__DOT__packet_start_ptr_q;
                vlSelfRef.packet_replay_buffer__DOT__state_d = 1U;
            }
        }
    } else if ((1U & (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q))) {
        if (vlSelfRef.packet_replay_buffer__DOT__read_fire_w) {
            if (vlSelfRef.packet_replay_buffer__DOT__packet_last_byte_w) {
                vlSelfRef.packet_replay_buffer__DOT__state_d = 2U;
            } else {
                vlSelfRef.packet_replay_buffer__DOT__read_ptr_d 
                    = (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__read_ptr_q)));
            }
        }
    } else {
        if (vlSelfRef.packet_replay_buffer__DOT__write_fire_w) {
            vlSelfRef.packet_replay_buffer__DOT__byte_count_d 
                = (0xfffU & ((IData)(0x14U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__byte_count_q)));
        }
        if (vlSelfRef.tx_en_i) {
            vlSelfRef.packet_replay_buffer__DOT__state_d = 1U;
        }
    }
    vlSelfRef.packet_replay_buffer__DOT__write_ptr_d 
        = vlSelfRef.packet_replay_buffer__DOT__write_ptr_q;
    if ((1U & (~ ((IData)(vlSelfRef.packet_replay_buffer__DOT__state_q) 
                  >> 1U)))) {
        if ((1U & (~ (IData)(vlSelfRef.packet_replay_buffer__DOT__state_q)))) {
            if (vlSelfRef.packet_replay_buffer__DOT__write_fire_w) {
                vlSelfRef.packet_replay_buffer__DOT__write_ptr_d 
                    = (0xfffU & ((IData)(0x14U) + (IData)(vlSelfRef.packet_replay_buffer__DOT__write_ptr_q)));
            }
        }
    }
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtop___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtop___024root___eval_phase__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtop___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf);
#endif  // VL_DEBUG

void Vtop___024root___eval(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x64U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/packet_replay_buffer.sv", 1, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vtop___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/packet_replay_buffer.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/packet_replay_buffer.sv", 1, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtop___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtop___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk_i & 0xfeU)))) {
        Verilated::overWidthError("clk_i");}
    if (VL_UNLIKELY(((vlSelfRef.rst_i & 0xfeU)))) {
        Verilated::overWidthError("rst_i");}
    if (VL_UNLIKELY(((vlSelfRef.tx_en_i & 0xfeU)))) {
        Verilated::overWidthError("tx_en_i");}
    if (VL_UNLIKELY(((vlSelfRef.ack_i & 0xfeU)))) {
        Verilated::overWidthError("ack_i");}
    if (VL_UNLIKELY(((vlSelfRef.nack_i & 0xfeU)))) {
        Verilated::overWidthError("nack_i");}
    if (VL_UNLIKELY(((vlSelfRef.wr_en_i & 0xfeU)))) {
        Verilated::overWidthError("wr_en_i");}
    if (VL_UNLIKELY(((vlSelfRef.rd_en_i & 0xfeU)))) {
        Verilated::overWidthError("rd_en_i");}
}
#endif  // VL_DEBUG
