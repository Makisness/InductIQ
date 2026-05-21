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
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VactContinue;
    VL_OUT16(crc16_o,15,0);
    SData/*15:0*/ iq_crc16_ccitt__DOT__crc16_o;
    SData/*15:0*/ iq_crc16_ccitt__DOT__CRC_POLYNOMIAL;
    SData/*15:0*/ iq_crc16_ccitt__DOT__crc_calc;
    VL_INW(packet_data_i,143,0,5);
    VlWide<5>/*143:0*/ iq_crc16_ccitt__DOT__packet_data_i;
    IData/*31:0*/ iq_crc16_ccitt__DOT__unnamedblk2__DOT__byte_idx;
    IData/*31:0*/ __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<0> __VactTriggered;
    VlTriggerVec<0> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr IData/*31:0*/ iq_crc16_ccitt__DOT__PACKET_DATA_LEN = 0x00000012U;
    static constexpr IData/*31:0*/ iq_crc16_ccitt__DOT__PACKET_DATA_W = 0x00000090U;
    static constexpr IData/*31:0*/ iq_crc16_ccitt__DOT__DATA_CRC_BITS = 0x000000a0U;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
