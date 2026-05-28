// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"
#include "Vtop__Syms.h"
#include "Vtop___024root.h"

// Parameter definitions for Vtop___024root
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__cos__DOT__FREQUENCY;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__cos__DOT__CLK_RATE;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__cos__DOT__DELTA_THETA;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__sin__DOT__FREQUENCY;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__sin__DOT__CLK_RATE;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__sin__DOT__DELTA_THETA;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__CLK_RATE;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__AVG_SHIFT;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__TOTAL_CHANNEL_SAMPLES;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__SAMPLE_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__REF_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__PRODUCT_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__lia__DOT__ACCUM_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__packetizer__DOT__PACKET_LEN;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__packetizer__DOT__PACKET_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__packetizer__DOT__PACKET_DATA_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__packetizer__DOT__crc_calculation__DOT__PACKET_DATA_LEN;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__packetizer__DOT__crc_calculation__DOT__PACKET_DATA_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__packetizer__DOT__crc_calculation__DOT__DATA_CRC_BITS;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__replay_buffer__DOT__PACKET_D;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__replay_buffer__DOT__PACKET_LEN;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__replay_buffer__DOT__PACKET_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__replay_buffer__DOT__BUFF_D;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__replay_buffer__DOT__ADDR_W;
constexpr IData/*31:0*/ Vtop___024root::lia_top__DOT__replay_buffer__DOT__COUNT_W;
constexpr QData/*63:0*/ Vtop___024root::lia_top__DOT__cos__DOT__PHASE_SCALE;
constexpr QData/*63:0*/ Vtop___024root::lia_top__DOT__cos__DOT__DELTA_THETA_64;
constexpr QData/*63:0*/ Vtop___024root::lia_top__DOT__sin__DOT__PHASE_SCALE;
constexpr QData/*63:0*/ Vtop___024root::lia_top__DOT__sin__DOT__DELTA_THETA_64;


void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf);

Vtop___024root::Vtop___024root(Vtop__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtop___024root___ctor_var_reset(this);
}

void Vtop___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtop___024root::~Vtop___024root() {
}
