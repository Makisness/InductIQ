// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_settle(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_settle\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/packet_replay_buffer.sv", 1, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtop___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtop___024root___eval_triggers__stl(Vtop___024root* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_phase__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtop___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk_i)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk_i)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk_i = VL_RAND_RESET_I(1);
    vlSelf->rst_i = VL_RAND_RESET_I(1);
    vlSelf->tx_en_i = VL_RAND_RESET_I(1);
    vlSelf->ack_i = VL_RAND_RESET_I(1);
    vlSelf->nack_i = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(160, vlSelf->packet_i);
    vlSelf->byte_o = VL_RAND_RESET_I(8);
    vlSelf->wr_en_i = VL_RAND_RESET_I(1);
    vlSelf->rd_en_i = VL_RAND_RESET_I(1);
    vlSelf->empty_o = VL_RAND_RESET_I(1);
    vlSelf->full_o = VL_RAND_RESET_I(1);
    vlSelf->byte_valid_o = VL_RAND_RESET_I(1);
    vlSelf->wait_ack_o = VL_RAND_RESET_I(1);
    vlSelf->done_o = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__tx_en_i = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__ack_i = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__nack_i = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(160, vlSelf->packet_replay_buffer__DOT__packet_i);
    vlSelf->packet_replay_buffer__DOT__byte_o = VL_RAND_RESET_I(8);
    vlSelf->packet_replay_buffer__DOT__wr_en_i = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__rd_en_i = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__empty_o = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__full_o = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__byte_valid_o = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__wait_ack_o = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__done_o = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__full_w = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__empty_w = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__done_w = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__packet_last_byte_w = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__read_fire_w = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__write_fire_w = VL_RAND_RESET_I(1);
    vlSelf->packet_replay_buffer__DOT__byte_count_q = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__byte_count_d = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__read_ptr_q = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__read_ptr_d = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__write_ptr_q = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__write_ptr_d = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__packet_start_ptr_q = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__packet_start_ptr_d = VL_RAND_RESET_I(12);
    vlSelf->packet_replay_buffer__DOT__packet_end_ptr_w = VL_RAND_RESET_I(12);
    for (int __Vi0 = 0; __Vi0 < 2540; ++__Vi0) {
        vlSelf->packet_replay_buffer__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->packet_replay_buffer__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->packet_replay_buffer__DOT__state_d = VL_RAND_RESET_I(2);
    vlSelf->packet_replay_buffer__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->packet_replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = VL_RAND_RESET_I(1);
}
