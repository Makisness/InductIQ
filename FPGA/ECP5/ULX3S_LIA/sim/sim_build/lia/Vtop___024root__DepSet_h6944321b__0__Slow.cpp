// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop___024root.h"

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_static__TOP(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o__0 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o;
    vlSelfRef.__Vtrigprevexpr___TOP__lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o__1 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o;
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
}

VL_ATTR_COLD void Vtop___024root___eval_static__TOP(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static__TOP\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lia_top__DOT__pulsed_once = 0U;
    vlSelfRef.lia_top__DOT__cos__DOT__accumulator = 0U;
    vlSelfRef.lia_top__DOT__cos__DOT__mag = 0U;
    vlSelfRef.lia_top__DOT__sin__DOT__accumulator = 0U;
    vlSelfRef.lia_top__DOT__sin__DOT__mag = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__CRC_POLYNOMIAL = 0x1021U;
}

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root___eval_initial__TOP(vlSelf);
}

extern const VlWide<9>/*287:0*/ Vtop__ConstPool__CONST_h0bc4d37d_0;

VL_ATTR_COLD void Vtop___024root___eval_initial__TOP(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial__TOP\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 1U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 2U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 3U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 4U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 5U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 6U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 7U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 8U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 9U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0xaU;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0xbU;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0xcU;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0xdU;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0xeU;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0xfU;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0x10U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0x11U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0x12U;
    VL_READMEM_N(true, 16, 256, 0, VL_CVT_PACK_STR_NW(9, Vtop__ConstPool__CONST_h0bc4d37d_0)
                 ,  &(vlSelfRef.lia_top__DOT__cos__DOT__sine_lut)
                 , 0, ~0ULL);
    VL_READMEM_N(true, 16, 256, 0, VL_CVT_PACK_STR_NW(9, Vtop__ConstPool__CONST_h0bc4d37d_0)
                 ,  &(vlSelfRef.lia_top__DOT__sin__DOT__sine_lut)
                 , 0, ~0ULL);
    vlSelfRef.lia_top__DOT__cos__DOT__en_cos = 1U;
    vlSelfRef.lia_top__DOT__sin__DOT__en_cos = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__measurement_channel_i = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__measurement_num_i = 0U;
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
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Lock_in_Amplifier/lia_top.sv", 1, "", "Settle region did not converge.");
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
    if ((2ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 1 is active: @([hybrid] lia_top.packetizer.crc_calculation.crc16_o)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf);
VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__1(Vtop___024root* vlSelf);
VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf);

VL_ATTR_COLD void Vtop___024root___eval_stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___stl_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___stl_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtop___024root___stl_comb__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__tx_en_i 
        = vlSelfRef.lia_top__DOT__tx_en;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__ack_i 
        = vlSelfRef.lia_top__DOT__ack;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__nack_i 
        = vlSelfRef.lia_top__DOT__nack;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__wr_en_i 
        = vlSelfRef.lia_top__DOT__wr_en;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__rd_en_i 
        = vlSelfRef.lia_top__DOT__rd_en;
    vlSelfRef.lia_top__DOT__cos__DOT__nco_out = vlSelfRef.lia_top__DOT__cos__DOT__mag;
    vlSelfRef.lia_top__DOT__sin__DOT__nco_out = vlSelfRef.lia_top__DOT__sin__DOT__mag;
    vlSelfRef.lia_top__DOT__done = vlSelfRef.lia_top__DOT__lia__DOT__done_o;
    vlSelfRef.lia_top__DOT__freq_idx = vlSelfRef.freq_idx;
    vlSelfRef.lia_top__DOT__sample_i = vlSelfRef.sample_i;
    vlSelfRef.lia_top__DOT__sample_valid_i = vlSelfRef.sample_valid_i;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_valid_o = 0U;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__wait_ack_o = 0U;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__done_o = 0U;
    vlSelfRef.lia_top__DOT__cos_nco = vlSelfRef.lia_top__DOT__cos__DOT__mag;
    vlSelfRef.lia_top__DOT__sin_nco = vlSelfRef.lia_top__DOT__sin__DOT__mag;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_o = 0U;
    vlSelfRef.lia_top__DOT__lia__DOT__mixed_I = (0x1fffffffU 
                                                 & VL_MULS_III(29, 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,12, (IData)(vlSelfRef.sample_i))), 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,16, (IData)(vlSelfRef.lia_top__DOT__cos__DOT__mag)))));
    vlSelfRef.lia_top__DOT__lia__DOT__mixed_Q = (0x1fffffffU 
                                                 & VL_MULS_III(29, 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,12, (IData)(vlSelfRef.sample_i))), 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,16, 
                                                                                (0xffffU 
                                                                                & (- (IData)(vlSelfRef.lia_top__DOT__sin__DOT__mag)))))));
    vlSelfRef.lia_top__DOT__rst_i = vlSelfRef.rst_i;
    vlSelfRef.lia_top__DOT__clk_i = vlSelfRef.clk_i;
    vlSelfRef.lia_top__DOT__cos__DOT__phase = ((IData)(0x40000000U) 
                                               + vlSelfRef.lia_top__DOT__cos__DOT__accumulator);
    vlSelfRef.lia_top__DOT__sin__DOT__phase = vlSelfRef.lia_top__DOT__sin__DOT__accumulator;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_end_ptr_w 
        = (0xfffU & ((IData)(0x13U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q)));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_last_byte_w 
        = ((IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q) 
           == (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_end_ptr_w));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__empty_w 
        = (0U == (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_fire_w 
        = ((IData)(vlSelfRef.lia_top__DOT__rd_en) & 
           (~ (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__empty_w)));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__empty_o 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__empty_w;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__full_w 
        = (0x9ecU == (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_fire_w 
        = ((IData)(vlSelfRef.lia_top__DOT__wr_en) & 
           (~ (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__full_w)));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__full_o 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__full_w;
    vlSelfRef.lia_top__DOT__I_measurement = vlSelfRef.lia_top__DOT__lia__DOT__I_o;
    vlSelfRef.lia_top__DOT__Q_measurement = vlSelfRef.lia_top__DOT__lia__DOT__Q_o;
    vlSelfRef.lia_top__DOT__packetizer__DOT__frequency_idx_i 
        = vlSelfRef.lia_top__DOT__freq_idx;
    vlSelfRef.lia_top__DOT__lia__DOT__sample_i = vlSelfRef.lia_top__DOT__sample_i;
    vlSelfRef.lia_top__DOT__lia__DOT__channel_sample_valid_i 
        = vlSelfRef.lia_top__DOT__sample_valid_i;
    if ((2U & (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q))) {
        if ((1U & (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q))) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_valid_o = 0U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__done_o = 1U;
        }
        vlSelfRef.lia_top__DOT__byte_valid = vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_valid_o;
        if ((1U & (~ (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q)))) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__wait_ack_o = 1U;
        }
        vlSelfRef.lia_top__DOT__wait_ack = vlSelfRef.lia_top__DOT__replay_buffer__DOT__wait_ack_o;
    } else {
        if ((1U & (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q))) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_valid_o = 1U;
        }
        vlSelfRef.lia_top__DOT__byte_valid = vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_valid_o;
        vlSelfRef.lia_top__DOT__wait_ack = vlSelfRef.lia_top__DOT__replay_buffer__DOT__wait_ack_o;
    }
    vlSelfRef.lia_top__DOT__prb_done = vlSelfRef.lia_top__DOT__replay_buffer__DOT__done_o;
    vlSelfRef.lia_top__DOT__lia__DOT__cosine_i = vlSelfRef.lia_top__DOT__cos_nco;
    vlSelfRef.lia_top__DOT__lia__DOT__sine_i = vlSelfRef.lia_top__DOT__sin_nco;
    if ((1U & (~ ((IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q) 
                  >> 1U)))) {
        if ((1U & (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q))) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_o 
                = ((0x9ebU >= (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q))
                    ? vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer
                   [vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q]
                    : 0U);
        }
    }
    vlSelfRef.lia_top__DOT__tx_byte = vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_o;
    vlSelfRef.lia_top__DOT__lia__DOT__accum_I_next 
        = (0x1ffffffffffffULL & (vlSelfRef.lia_top__DOT__lia__DOT__accum_I 
                                 + VL_EXTENDS_QI(49,29, vlSelfRef.lia_top__DOT__lia__DOT__mixed_I)));
    vlSelfRef.lia_top__DOT__lia__DOT__accum_Q_next 
        = (0x1ffffffffffffULL & (vlSelfRef.lia_top__DOT__lia__DOT__accum_Q 
                                 + VL_EXTENDS_QI(49,29, vlSelfRef.lia_top__DOT__lia__DOT__mixed_Q)));
    vlSelfRef.lia_top__DOT__lia__DOT__rst_i = vlSelfRef.lia_top__DOT__rst_i;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__rst_i 
        = vlSelfRef.lia_top__DOT__rst_i;
    vlSelfRef.lia_top__DOT__cos__DOT__i_clk = vlSelfRef.lia_top__DOT__clk_i;
    vlSelfRef.lia_top__DOT__sin__DOT__i_clk = vlSelfRef.lia_top__DOT__clk_i;
    vlSelfRef.lia_top__DOT__lia__DOT__clk_i = vlSelfRef.lia_top__DOT__clk_i;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__clk_i 
        = vlSelfRef.lia_top__DOT__clk_i;
    vlSelfRef.lia_top__DOT__cos__DOT__negate = (vlSelfRef.lia_top__DOT__cos__DOT__phase 
                                                >> 0x1fU);
    vlSelfRef.lia_top__DOT__cos__DOT__quadrant = (vlSelfRef.lia_top__DOT__cos__DOT__phase 
                                                  >> 0x1eU);
    vlSelfRef.lia_top__DOT__cos__DOT__qaddr = (0xffU 
                                               & (vlSelfRef.lia_top__DOT__cos__DOT__phase 
                                                  >> 0x16U));
    vlSelfRef.lia_top__DOT__sin__DOT__negate = (vlSelfRef.lia_top__DOT__sin__DOT__phase 
                                                >> 0x1fU);
    vlSelfRef.lia_top__DOT__sin__DOT__quadrant = (vlSelfRef.lia_top__DOT__sin__DOT__phase 
                                                  >> 0x1eU);
    vlSelfRef.lia_top__DOT__sin__DOT__qaddr = (0xffU 
                                               & (vlSelfRef.lia_top__DOT__sin__DOT__phase 
                                                  >> 0x16U));
    vlSelfRef.lia_top__DOT__empty = vlSelfRef.lia_top__DOT__replay_buffer__DOT__empty_o;
    vlSelfRef.lia_top__DOT__full = vlSelfRef.lia_top__DOT__replay_buffer__DOT__full_o;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_d 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q;
    if ((1U & (~ ((IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q) 
                  >> 1U)))) {
        if ((1U & (~ (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q)))) {
            if (vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_fire_w) {
                vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_d 
                    = (0xfffU & ((IData)(0x14U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
            }
        }
    }
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_d 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_d 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d 
        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q;
    if ((2U & (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q))) {
        if ((1U & (~ (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q)))) {
            if (vlSelfRef.lia_top__DOT__ack) {
                vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_d 
                    = (0xfffU & ((IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q) 
                                 - (IData)(0x14U)));
                if ((0U == (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_d))) {
                    vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d = 3U;
                } else {
                    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d 
                        = (0xfffU & ((IData)(0x14U) 
                                     + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q)));
                    vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_d 
                        = vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d;
                    vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d = 1U;
                }
            }
            if (vlSelfRef.lia_top__DOT__nack) {
                vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_d 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q;
                vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d = 1U;
            }
        }
    } else if ((1U & (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q))) {
        if (vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_fire_w) {
            if (vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_last_byte_w) {
                vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d = 2U;
            } else {
                vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_d 
                    = (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q)));
            }
        }
    } else {
        if (vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_fire_w) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_d 
                = (0xfffU & ((IData)(0x14U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q)));
        }
        if (vlSelfRef.lia_top__DOT__tx_en) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d = 1U;
        }
    }
    vlSelfRef.lia_top__DOT__packetizer__DOT__I_measurement_i 
        = vlSelfRef.lia_top__DOT__I_measurement;
    vlSelfRef.lia_top__DOT__packetizer__DOT__Q_measurement_i 
        = vlSelfRef.lia_top__DOT__Q_measurement;
    vlSelfRef.lia_top__DOT__cos__DOT__lut_addr = (0xffU 
                                                  & (((0U 
                                                       == (IData)(vlSelfRef.lia_top__DOT__cos__DOT__quadrant)) 
                                                      | (2U 
                                                         == (IData)(vlSelfRef.lia_top__DOT__cos__DOT__quadrant)))
                                                      ? (IData)(vlSelfRef.lia_top__DOT__cos__DOT__qaddr)
                                                      : 
                                                     (~ (IData)(vlSelfRef.lia_top__DOT__cos__DOT__qaddr))));
    vlSelfRef.lia_top__DOT__sin__DOT__lut_addr = (0xffU 
                                                  & (((0U 
                                                       == (IData)(vlSelfRef.lia_top__DOT__sin__DOT__quadrant)) 
                                                      | (2U 
                                                         == (IData)(vlSelfRef.lia_top__DOT__sin__DOT__quadrant)))
                                                      ? (IData)(vlSelfRef.lia_top__DOT__sin__DOT__qaddr)
                                                      : 
                                                     (~ (IData)(vlSelfRef.lia_top__DOT__sin__DOT__qaddr))));
}

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__1(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc16 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o;
}

VL_ATTR_COLD void Vtop___024root___stl_comb__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_comb__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*15:0*/ __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i = 0;
    CData/*7:0*/ __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i = 0;
    SData/*15:0*/ __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc = 0;
    CData/*0:0*/ __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback = 0;
    // Body
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_type = 1U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__seq = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__result_type = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__flags = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__freq_idx 
        = vlSelfRef.freq_idx;
    vlSelfRef.lia_top__DOT__packetizer__DOT__sweep_id = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__status = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__reserved = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__I_value 
        = vlSelfRef.lia_top__DOT__I_measurement;
    vlSelfRef.lia_top__DOT__packetizer__DOT__Q_value 
        = vlSelfRef.lia_top__DOT__Q_measurement;
    vlSelfRef.lia_top__DOT__packetizer__DOT__sample_count = 0U;
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U] 
        = (((IData)((((QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__I_value)) 
                      << 0x20U) | (QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__Q_value)))) 
            << 0x10U) | (IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__sample_count));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U] 
        = (((IData)((((QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__I_value)) 
                      << 0x20U) | (QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__Q_value)))) 
            >> 0x10U) | ((IData)(((((QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__I_value)) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__Q_value))) 
                                  >> 0x20U)) << 0x10U));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U] 
        = ((0xffff0000U & (((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__status) 
                            << 0x18U) | ((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__reserved) 
                                         << 0x10U))) 
           | ((IData)(((((QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__I_value)) 
                         << 0x20U) | (QData)((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__Q_value))) 
                       >> 0x20U)) >> 0x10U));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U] 
        = (IData)((((QData)((IData)(((((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__packet_type) 
                                       << 0x18U) | 
                                      ((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__seq) 
                                       << 0x10U)) | 
                                     (((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__result_type) 
                                       << 8U) | (IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__flags))))) 
                    << 0x10U) | (QData)((IData)((((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__freq_idx) 
                                                  << 8U) 
                                                 | (IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__sweep_id))))));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[4U] 
        = (0xffffU & (IData)(((((QData)((IData)(((((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__packet_type) 
                                                   << 0x18U) 
                                                  | ((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__seq) 
                                                     << 0x10U)) 
                                                 | (((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__result_type) 
                                                     << 8U) 
                                                    | (IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__flags))))) 
                                << 0x10U) | (QData)((IData)(
                                                            (((IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__freq_idx) 
                                                              << 8U) 
                                                             | (IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__sweep_id))))) 
                              >> 0x20U)));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[0U] 
        = ((vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U] 
            << 0x10U) | (IData)(vlSelfRef.lia_top__DOT__packetizer__DOT__crc16));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[1U] 
        = ((vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U] 
            >> 0x10U) | (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U] 
                         << 0x10U));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[2U] 
        = ((vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U] 
            >> 0x10U) | (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U] 
                         << 0x10U));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[3U] 
        = ((vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U] 
            >> 0x10U) | (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U] 
                         << 0x10U));
    vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[4U] 
        = ((vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U] 
            >> 0x10U) | (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[4U] 
                         << 0x10U));
    vlSelfRef.lia_top__DOT__packet_vector[0U] = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[0U];
    vlSelfRef.lia_top__DOT__packet_vector[1U] = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[1U];
    vlSelfRef.lia_top__DOT__packet_vector[2U] = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[2U];
    vlSelfRef.lia_top__DOT__packet_vector[3U] = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[3U];
    vlSelfRef.lia_top__DOT__packet_vector[4U] = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_vector_o[4U];
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i[0U] 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U];
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i[1U] 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U];
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i[2U] 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U];
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i[3U] 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U];
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i[4U] 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[4U];
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc = 0xffffU;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[4U] 
                    >> 8U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[4U]);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U] 
           >> 0x18U);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U] 
                    >> 0x10U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U] 
                    >> 8U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[3U]);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U] 
           >> 0x18U);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U] 
                    >> 0x10U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U] 
                    >> 8U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[2U]);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U] 
           >> 0x18U);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U] 
                    >> 0x10U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U] 
                    >> 8U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[1U]);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U] 
           >> 0x18U);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U] 
                    >> 0x10U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U] 
                    >> 8U));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.lia_top__DOT__packetizer__DOT__packet_data_vector[0U]);
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__crc;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc 
        = __Vfunc_lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_next_byte__0__Vfuncout;
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_i[0U] 
        = vlSelfRef.lia_top__DOT__packet_vector[0U];
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_i[1U] 
        = vlSelfRef.lia_top__DOT__packet_vector[1U];
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_i[2U] 
        = vlSelfRef.lia_top__DOT__packet_vector[2U];
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_i[3U] 
        = vlSelfRef.lia_top__DOT__packet_vector[3U];
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_i[4U] 
        = vlSelfRef.lia_top__DOT__packet_vector[4U];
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
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @([hybrid] lia_top.packetizer.crc_calculation.crc16_o)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge clk_i)\n");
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
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @([hybrid] lia_top.packetizer.crc_calculation.crc16_o)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge clk_i)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->freq_idx = VL_RAND_RESET_I(8);
    vlSelf->clk_i = VL_RAND_RESET_I(1);
    vlSelf->rst_i = VL_RAND_RESET_I(1);
    vlSelf->sample_i = VL_RAND_RESET_I(12);
    vlSelf->sample_valid_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__freq_idx = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__sample_i = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__sample_valid_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__cos_nco = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__sin_nco = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__I_measurement = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__Q_measurement = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__done = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(160, vlSelf->lia_top__DOT__packet_vector);
    vlSelf->lia_top__DOT__tx_en = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__ack = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__nack = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__tx_byte = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__wr_en = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__rd_en = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__empty = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__full = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__byte_valid = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__wait_ack = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__prb_done = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__pulsed_once = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__cos__DOT__i_clk = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__cos__DOT__en_cos = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__cos__DOT__nco_out = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->lia_top__DOT__cos__DOT__sine_lut[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->lia_top__DOT__cos__DOT__accumulator = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__cos__DOT__phase = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__cos__DOT__quadrant = VL_RAND_RESET_I(2);
    vlSelf->lia_top__DOT__cos__DOT__qaddr = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__cos__DOT__lut_addr = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__cos__DOT__mag = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__cos__DOT__negate = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__sin__DOT__i_clk = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__sin__DOT__en_cos = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__sin__DOT__nco_out = VL_RAND_RESET_I(16);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->lia_top__DOT__sin__DOT__sine_lut[__Vi0] = VL_RAND_RESET_I(16);
    }
    vlSelf->lia_top__DOT__sin__DOT__accumulator = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__sin__DOT__phase = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__sin__DOT__quadrant = VL_RAND_RESET_I(2);
    vlSelf->lia_top__DOT__sin__DOT__qaddr = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__sin__DOT__lut_addr = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__sin__DOT__mag = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__sin__DOT__negate = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__lia__DOT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__lia__DOT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__lia__DOT__channel_sample_valid_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__lia__DOT__sine_i = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__lia__DOT__cosine_i = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__lia__DOT__sample_i = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__lia__DOT__I_o = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__lia__DOT__Q_o = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__lia__DOT__done_o = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__lia__DOT__mixed_I = VL_RAND_RESET_I(29);
    vlSelf->lia_top__DOT__lia__DOT__mixed_Q = VL_RAND_RESET_I(29);
    vlSelf->lia_top__DOT__lia__DOT__accum_I = VL_RAND_RESET_Q(49);
    vlSelf->lia_top__DOT__lia__DOT__accum_Q = VL_RAND_RESET_Q(49);
    vlSelf->lia_top__DOT__lia__DOT__accum_I_next = VL_RAND_RESET_Q(49);
    vlSelf->lia_top__DOT__lia__DOT__accum_Q_next = VL_RAND_RESET_Q(49);
    vlSelf->lia_top__DOT__lia__DOT__counter = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__packetizer__DOT__measurement_channel_i = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__frequency_idx_i = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__measurement_num_i = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__I_measurement_i = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__packetizer__DOT__Q_measurement_i = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(160, vlSelf->lia_top__DOT__packetizer__DOT__packet_vector_o);
    VL_RAND_RESET_W(144, vlSelf->lia_top__DOT__packetizer__DOT__packet_data_vector);
    vlSelf->lia_top__DOT__packetizer__DOT__packet_type = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__seq = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__result_type = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__flags = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__freq_idx = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__sweep_id = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__status = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__reserved = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__packetizer__DOT__I_value = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__packetizer__DOT__Q_value = VL_RAND_RESET_I(32);
    vlSelf->lia_top__DOT__packetizer__DOT__sample_count = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__packetizer__DOT__crc16 = VL_RAND_RESET_I(16);
    VL_RAND_RESET_W(144, vlSelf->lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i);
    vlSelf->lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__packetizer__DOT__crc_calculation__DOT__CRC_POLYNOMIAL = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc = VL_RAND_RESET_I(16);
    vlSelf->lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx = 0;
    vlSelf->lia_top__DOT__replay_buffer__DOT__clk_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__rst_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__tx_en_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__ack_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__nack_i = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(160, vlSelf->lia_top__DOT__replay_buffer__DOT__packet_i);
    vlSelf->lia_top__DOT__replay_buffer__DOT__byte_o = VL_RAND_RESET_I(8);
    vlSelf->lia_top__DOT__replay_buffer__DOT__wr_en_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__rd_en_i = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__empty_o = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__full_o = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__byte_valid_o = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__wait_ack_o = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__done_o = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__full_w = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__empty_w = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__done_w = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__packet_last_byte_w = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__read_fire_w = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__write_fire_w = VL_RAND_RESET_I(1);
    vlSelf->lia_top__DOT__replay_buffer__DOT__byte_count_q = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__byte_count_d = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__read_ptr_q = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__read_ptr_d = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__write_ptr_q = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__write_ptr_d = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d = VL_RAND_RESET_I(12);
    vlSelf->lia_top__DOT__replay_buffer__DOT__packet_end_ptr_w = VL_RAND_RESET_I(12);
    for (int __Vi0 = 0; __Vi0 < 2540; ++__Vi0) {
        vlSelf->lia_top__DOT__replay_buffer__DOT__buffer[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->lia_top__DOT__replay_buffer__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->lia_top__DOT__replay_buffer__DOT__state_d = VL_RAND_RESET_I(2);
    vlSelf->lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o__0 = VL_RAND_RESET_I(16);
    vlSelf->__VstlDidInit = 0;
    vlSelf->__Vtrigprevexpr___TOP__lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o__1 = VL_RAND_RESET_I(16);
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = VL_RAND_RESET_I(1);
    vlSelf->__VactDidInit = 0;
}
