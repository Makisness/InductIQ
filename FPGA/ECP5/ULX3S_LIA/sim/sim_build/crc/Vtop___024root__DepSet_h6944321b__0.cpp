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
    SData/*15:0*/ __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout = 0;
    SData/*15:0*/ __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i = 0;
    CData/*7:0*/ __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i = 0;
    SData/*15:0*/ __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc = 0;
    CData/*0:0*/ __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback = 0;
    // Body
    vlSelfRef.iq_crc16_ccitt__DOT__packet_data_i[0U] 
        = vlSelfRef.packet_data_i[0U];
    vlSelfRef.iq_crc16_ccitt__DOT__packet_data_i[1U] 
        = vlSelfRef.packet_data_i[1U];
    vlSelfRef.iq_crc16_ccitt__DOT__packet_data_i[2U] 
        = vlSelfRef.packet_data_i[2U];
    vlSelfRef.iq_crc16_ccitt__DOT__packet_data_i[3U] 
        = vlSelfRef.packet_data_i[3U];
    vlSelfRef.iq_crc16_ccitt__DOT__packet_data_i[4U] 
        = vlSelfRef.packet_data_i[4U];
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = 0xffffU;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[4U] >> 8U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.packet_data_i[4U]);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.packet_data_i[3U] >> 0x18U);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[3U] >> 0x10U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[3U] >> 8U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.packet_data_i[3U]);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.packet_data_i[2U] >> 0x18U);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[2U] >> 0x10U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[2U] >> 8U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.packet_data_i[2U]);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.packet_data_i[1U] >> 0x18U);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[1U] >> 0x10U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[1U] >> 8U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.packet_data_i[1U]);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (vlSelfRef.packet_data_i[0U] >> 0x18U);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[0U] >> 0x10U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & (vlSelfRef.packet_data_i[0U] >> 8U));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i 
        = (0xffU & vlSelfRef.packet_data_i[0U]);
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i 
        = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc_i;
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (IData)((((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                    >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                                >> 7U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 6U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 5U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 4U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 3U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 2U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i) 
                              >> 1U)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback 
        = (1U & (((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                  >> 0xfU) ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__byte_i)));
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
        = (0xfffeU & ((IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc) 
                      << 1U));
    if (__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__feedback) {
        __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc 
            = (0x1021U ^ (IData)(__Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc));
    }
    __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout 
        = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__crc;
    vlSelfRef.iq_crc16_ccitt__DOT__crc_calc = __Vfunc_iq_crc16_ccitt__DOT__crc16_next_byte__0__Vfuncout;
    vlSelfRef.iq_crc16_ccitt__DOT__crc16_o = vlSelfRef.iq_crc16_ccitt__DOT__crc_calc;
    vlSelfRef.crc16_o = vlSelfRef.iq_crc16_ccitt__DOT__crc16_o;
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

void Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtop___024root___eval_triggers__act(Vtop___024root* vlSelf);

bool Vtop___024root___eval_phase__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_phase__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<0> __VpreTriggered;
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
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/iq_crc16_ccitt.sv", 2, "", "Input combinational region did not converge.");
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
            VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/iq_crc16_ccitt.sv", 2, "", "NBA region did not converge.");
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
                VL_FATAL_MT("/Users/nickleinberger/Desktop/Nick_Leinberger/The_Knowledge_Of_The_Universe/Projects/Portfolio/Mixed_Signal/InductIQ/FPGA/ECP5/ULX3S_LIA/Packetizer/iq_crc16_ccitt.sv", 2, "", "Active region did not converge.");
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
    if (VL_UNLIKELY(((vlSelfRef.packet_data_i[4U] & 0xffff0000U)))) {
        Verilated::overWidthError("packet_data_i");}
}
#endif  // VL_DEBUG
