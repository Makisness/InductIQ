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

void Vtop___024root___act_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtop___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtop___024root___act_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___act_sequent__TOP__0\n"); );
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
    vlSelfRef.lia_top__DOT__packetizer__DOT__crc16 
        = vlSelfRef.lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o;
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

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtop___024root___nba_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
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
    IData/*31:0*/ __Vdly__lia_top__DOT__lia__DOT__counter;
    __Vdly__lia_top__DOT__lia__DOT__counter = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v0;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v0 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v0;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v0 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v0;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v0 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v1;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v1 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v1;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v1 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v1;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v1 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v2;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v2 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v2;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v2 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v2;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v2 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v3;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v3 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v3;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v3 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v3;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v3 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v4;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v4 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v4;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v4 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v4;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v4 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v5;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v5 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v5;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v5 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v5;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v5 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v6;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v6 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v6;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v6 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v6;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v6 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v7;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v7 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v7;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v7 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v7;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v7 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v8;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v8 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v8;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v8 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v8;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v8 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v9;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v9 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v9;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v9 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v9;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v9 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v10;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v10 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v10;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v10 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v10;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v10 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v11;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v11 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v11;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v11 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v11;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v11 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v12;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v12 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v12;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v12 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v12;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v12 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v13;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v13 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v13;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v13 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v13;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v13 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v14;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v14 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v14;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v14 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v14;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v14 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v15;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v15 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v15;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v15 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v15;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v15 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v16;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v16 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v16;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v16 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v16;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v16 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v17;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v17 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v17;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v17 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v17;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v17 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v18;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v18 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v18;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v18 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v18;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v18 = 0;
    CData/*7:0*/ __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v19;
    __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v19 = 0;
    SData/*11:0*/ __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v19;
    __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v19 = 0;
    CData/*0:0*/ __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v19;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v19 = 0;
    // Body
    __Vdly__lia_top__DOT__lia__DOT__counter = vlSelfRef.lia_top__DOT__lia__DOT__counter;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v0 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v1 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v2 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v3 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v4 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v5 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v6 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v7 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v8 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v9 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v10 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v11 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v12 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v13 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v14 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v15 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v16 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v17 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v18 = 0U;
    __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v19 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst_i)))) {
        if (vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_fire_w) {
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 1U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 2U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 3U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 4U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 5U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 6U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 7U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 8U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 9U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0xaU;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0xbU;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0xcU;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0xdU;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0xeU;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0xfU;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0x10U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0x11U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0x12U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0x13U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i = 0x14U;
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.lia_top__DOT__packet_vector[4U] 
                   >> 0x18U);
            if ((0x9ebU >= (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v0 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v0 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q;
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v0 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[4U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v1 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v1 
                    = (0xfffU & ((IData)(1U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v1 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[4U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(2U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v2 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v2 
                    = (0xfffU & ((IData)(2U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v2 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.lia_top__DOT__packet_vector[4U]);
            if ((0x9ebU >= (0xfffU & ((IData)(3U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v3 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v3 
                    = (0xfffU & ((IData)(3U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v3 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.lia_top__DOT__packet_vector[3U] 
                   >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(4U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v4 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v4 
                    = (0xfffU & ((IData)(4U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v4 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[3U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(5U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v5 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v5 
                    = (0xfffU & ((IData)(5U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v5 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[3U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(6U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v6 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v6 
                    = (0xfffU & ((IData)(6U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v6 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.lia_top__DOT__packet_vector[3U]);
            if ((0x9ebU >= (0xfffU & ((IData)(7U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v7 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v7 
                    = (0xfffU & ((IData)(7U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v7 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.lia_top__DOT__packet_vector[2U] 
                   >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(8U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v8 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v8 
                    = (0xfffU & ((IData)(8U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v8 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[2U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(9U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v9 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v9 
                    = (0xfffU & ((IData)(9U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v9 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[2U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(0xaU) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v10 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v10 
                    = (0xfffU & ((IData)(0xaU) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v10 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.lia_top__DOT__packet_vector[2U]);
            if ((0x9ebU >= (0xfffU & ((IData)(0xbU) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v11 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v11 
                    = (0xfffU & ((IData)(0xbU) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v11 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.lia_top__DOT__packet_vector[1U] 
                   >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(0xcU) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v12 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v12 
                    = (0xfffU & ((IData)(0xcU) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v12 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[1U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(0xdU) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v13 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v13 
                    = (0xfffU & ((IData)(0xdU) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v13 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[1U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(0xeU) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v14 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v14 
                    = (0xfffU & ((IData)(0xeU) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v14 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.lia_top__DOT__packet_vector[1U]);
            if ((0x9ebU >= (0xfffU & ((IData)(0xfU) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v15 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v15 
                    = (0xfffU & ((IData)(0xfU) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v15 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (vlSelfRef.lia_top__DOT__packet_vector[0U] 
                   >> 0x18U);
            if ((0x9ebU >= (0xfffU & ((IData)(0x10U) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v16 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v16 
                    = (0xfffU & ((IData)(0x10U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v16 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[0U] 
                            >> 0x10U));
            if ((0x9ebU >= (0xfffU & ((IData)(0x11U) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v17 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v17 
                    = (0xfffU & ((IData)(0x11U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v17 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & (vlSelfRef.lia_top__DOT__packet_vector[0U] 
                            >> 8U));
            if ((0x9ebU >= (0xfffU & ((IData)(0x12U) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v18 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v18 
                    = (0xfffU & ((IData)(0x12U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v18 = 1U;
            }
            vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0 
                = (0xffU & vlSelfRef.lia_top__DOT__packet_vector[0U]);
            if ((0x9ebU >= (0xfffU & ((IData)(0x13U) 
                                      + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q))))) {
                __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v19 
                    = vlSelfRef.lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
                __VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v19 
                    = (0xfffU & ((IData)(0x13U) + (IData)(vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q)));
                __VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v19 = 1U;
            }
        }
    }
    if (vlSelfRef.sample_valid_i) {
        vlSelfRef.lia_top__DOT__lia__DOT__accum_I = 
            (0x1ffffffffffffULL & (vlSelfRef.lia_top__DOT__lia__DOT__accum_I 
                                   + VL_EXTENDS_QI(49,29, vlSelfRef.lia_top__DOT__lia__DOT__mixed_I)));
        vlSelfRef.lia_top__DOT__lia__DOT__accum_Q = 
            (0x1ffffffffffffULL & (vlSelfRef.lia_top__DOT__lia__DOT__accum_Q 
                                   + VL_EXTENDS_QI(49,29, vlSelfRef.lia_top__DOT__lia__DOT__mixed_Q)));
        __Vdly__lia_top__DOT__lia__DOT__counter = ((IData)(1U) 
                                                   + vlSelfRef.lia_top__DOT__lia__DOT__counter);
        if ((0x7fffU == vlSelfRef.lia_top__DOT__lia__DOT__counter)) {
            __Vdly__lia_top__DOT__lia__DOT__counter = 0U;
            vlSelfRef.lia_top__DOT__lia__DOT__I_o = (IData)(
                                                            (0x1ffffffffffffULL 
                                                             & VL_SHIFTRS_QQI(49,49,32, vlSelfRef.lia_top__DOT__lia__DOT__accum_I_next, 0xfU)));
            vlSelfRef.lia_top__DOT__lia__DOT__Q_o = (IData)(
                                                            (0x1ffffffffffffULL 
                                                             & VL_SHIFTRS_QQI(49,49,32, vlSelfRef.lia_top__DOT__lia__DOT__accum_Q_next, 0xfU)));
            vlSelfRef.lia_top__DOT__lia__DOT__done_o = 1U;
        }
    }
    vlSelfRef.lia_top__DOT__cos__DOT__accumulator = 
        ((IData)(0x10624dU) + vlSelfRef.lia_top__DOT__cos__DOT__accumulator);
    vlSelfRef.lia_top__DOT__sin__DOT__accumulator = 
        ((IData)(0x10624dU) + vlSelfRef.lia_top__DOT__sin__DOT__accumulator);
    vlSelfRef.lia_top__DOT__cos__DOT__mag = (0xffffU 
                                             & ((IData)(vlSelfRef.lia_top__DOT__cos__DOT__negate)
                                                 ? 
                                                (- 
                                                 vlSelfRef.lia_top__DOT__cos__DOT__sine_lut
                                                 [vlSelfRef.lia_top__DOT__cos__DOT__lut_addr])
                                                 : 
                                                vlSelfRef.lia_top__DOT__cos__DOT__sine_lut
                                                [vlSelfRef.lia_top__DOT__cos__DOT__lut_addr]));
    vlSelfRef.lia_top__DOT__sin__DOT__mag = (0xffffU 
                                             & ((IData)(vlSelfRef.lia_top__DOT__sin__DOT__negate)
                                                 ? 
                                                (- 
                                                 vlSelfRef.lia_top__DOT__sin__DOT__sine_lut
                                                 [vlSelfRef.lia_top__DOT__sin__DOT__lut_addr])
                                                 : 
                                                vlSelfRef.lia_top__DOT__sin__DOT__sine_lut
                                                [vlSelfRef.lia_top__DOT__sin__DOT__lut_addr]));
    vlSelfRef.lia_top__DOT__wr_en = 0U;
    if (((IData)(vlSelfRef.lia_top__DOT__done) & (~ (IData)(vlSelfRef.lia_top__DOT__pulsed_once)))) {
        vlSelfRef.lia_top__DOT__wr_en = 1U;
        vlSelfRef.lia_top__DOT__pulsed_once = 1U;
    }
    if (vlSelfRef.rst_i) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q = 0U;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q = 0U;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q = 0U;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q = 0U;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q = 0U;
    } else {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q 
            = vlSelfRef.lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_q 
            = vlSelfRef.lia_top__DOT__replay_buffer__DOT__state_d;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_q 
            = vlSelfRef.lia_top__DOT__replay_buffer__DOT__read_ptr_d;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_q 
            = vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_count_d;
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_q 
            = vlSelfRef.lia_top__DOT__replay_buffer__DOT__write_ptr_d;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v0) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v0] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v0;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v1) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v1] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v1;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v2) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v2] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v2;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v3) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v3] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v3;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v4) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v4] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v4;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v5) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v5] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v5;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v6) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v6] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v6;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v7) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v7] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v7;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v8) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v8] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v8;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v9) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v9] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v9;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v10) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v10] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v10;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v11) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v11] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v11;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v12) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v12] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v12;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v13) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v13] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v13;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v14) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v14] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v14;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v15) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v15] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v15;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v16) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v16] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v16;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v17) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v17] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v17;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v18) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v18] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v18;
    }
    if (__VdlySet__lia_top__DOT__replay_buffer__DOT__buffer__v19) {
        vlSelfRef.lia_top__DOT__replay_buffer__DOT__buffer[__VdlyDim0__lia_top__DOT__replay_buffer__DOT__buffer__v19] 
            = __VdlyVal__lia_top__DOT__replay_buffer__DOT__buffer__v19;
    }
    vlSelfRef.lia_top__DOT__lia__DOT__counter = __Vdly__lia_top__DOT__lia__DOT__counter;
    vlSelfRef.lia_top__DOT__cos__DOT__phase = ((IData)(0x40000000U) 
                                               + vlSelfRef.lia_top__DOT__cos__DOT__accumulator);
    vlSelfRef.lia_top__DOT__sin__DOT__phase = vlSelfRef.lia_top__DOT__sin__DOT__accumulator;
    vlSelfRef.lia_top__DOT__cos__DOT__nco_out = vlSelfRef.lia_top__DOT__cos__DOT__mag;
    vlSelfRef.lia_top__DOT__cos_nco = vlSelfRef.lia_top__DOT__cos__DOT__mag;
    vlSelfRef.lia_top__DOT__lia__DOT__mixed_I = (0x1fffffffU 
                                                 & VL_MULS_III(29, 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,12, (IData)(vlSelfRef.sample_i))), 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,16, (IData)(vlSelfRef.lia_top__DOT__cos__DOT__mag)))));
    vlSelfRef.lia_top__DOT__sin__DOT__nco_out = vlSelfRef.lia_top__DOT__sin__DOT__mag;
    vlSelfRef.lia_top__DOT__sin_nco = vlSelfRef.lia_top__DOT__sin__DOT__mag;
    vlSelfRef.lia_top__DOT__lia__DOT__mixed_Q = (0x1fffffffU 
                                                 & VL_MULS_III(29, 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,12, (IData)(vlSelfRef.sample_i))), 
                                                               (0x1fffffffU 
                                                                & VL_EXTENDS_II(29,16, 
                                                                                (0xffffU 
                                                                                & (- (IData)(vlSelfRef.lia_top__DOT__sin__DOT__mag)))))));
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__wr_en_i 
        = vlSelfRef.lia_top__DOT__wr_en;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_valid_o = 0U;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__wait_ack_o = 0U;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__done_o = 0U;
    vlSelfRef.lia_top__DOT__replay_buffer__DOT__byte_o = 0U;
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
    vlSelfRef.lia_top__DOT__done = vlSelfRef.lia_top__DOT__lia__DOT__done_o;
    vlSelfRef.lia_top__DOT__I_measurement = vlSelfRef.lia_top__DOT__lia__DOT__I_o;
    vlSelfRef.lia_top__DOT__Q_measurement = vlSelfRef.lia_top__DOT__lia__DOT__Q_o;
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
    vlSelfRef.lia_top__DOT__lia__DOT__cosine_i = vlSelfRef.lia_top__DOT__cos_nco;
    vlSelfRef.lia_top__DOT__lia__DOT__accum_I_next 
        = (0x1ffffffffffffULL & (vlSelfRef.lia_top__DOT__lia__DOT__accum_I 
                                 + VL_EXTENDS_QI(49,29, vlSelfRef.lia_top__DOT__lia__DOT__mixed_I)));
    vlSelfRef.lia_top__DOT__lia__DOT__sine_i = vlSelfRef.lia_top__DOT__sin_nco;
    vlSelfRef.lia_top__DOT__lia__DOT__accum_Q_next 
        = (0x1ffffffffffffULL & (vlSelfRef.lia_top__DOT__lia__DOT__accum_Q 
                                 + VL_EXTENDS_QI(49,29, vlSelfRef.lia_top__DOT__lia__DOT__mixed_Q)));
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
    vlSelfRef.lia_top__DOT__empty = vlSelfRef.lia_top__DOT__replay_buffer__DOT__empty_o;
    vlSelfRef.lia_top__DOT__full = vlSelfRef.lia_top__DOT__replay_buffer__DOT__full_o;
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

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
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
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Lock_in_Amplifier/lia_top.sv", 1, "", "Input combinational region did not converge.");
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
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Lock_in_Amplifier/lia_top.sv", 1, "", "NBA region did not converge.");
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
                VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Lock_in_Amplifier/lia_top.sv", 1, "", "Active region did not converge.");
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
    if (VL_UNLIKELY(((vlSelfRef.sample_i & 0xf000U)))) {
        Verilated::overWidthError("sample_i");}
    if (VL_UNLIKELY(((vlSelfRef.sample_valid_i & 0xfeU)))) {
        Verilated::overWidthError("sample_valid_i");}
}
#endif  // VL_DEBUG
