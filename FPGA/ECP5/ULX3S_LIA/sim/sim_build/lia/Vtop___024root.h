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
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk_i,0,0);
        VL_IN8(freq_idx,7,0);
        VL_IN8(rst_i,0,0);
        VL_IN8(sample_valid_i,0,0);
        CData/*7:0*/ lia_top__DOT__freq_idx;
        CData/*0:0*/ lia_top__DOT__clk_i;
        CData/*0:0*/ lia_top__DOT__rst_i;
        CData/*0:0*/ lia_top__DOT__sample_valid_i;
        CData/*0:0*/ lia_top__DOT__done;
        CData/*0:0*/ lia_top__DOT__tx_en;
        CData/*0:0*/ lia_top__DOT__ack;
        CData/*0:0*/ lia_top__DOT__nack;
        CData/*7:0*/ lia_top__DOT__tx_byte;
        CData/*0:0*/ lia_top__DOT__wr_en;
        CData/*0:0*/ lia_top__DOT__rd_en;
        CData/*0:0*/ lia_top__DOT__empty;
        CData/*0:0*/ lia_top__DOT__full;
        CData/*0:0*/ lia_top__DOT__byte_valid;
        CData/*0:0*/ lia_top__DOT__wait_ack;
        CData/*0:0*/ lia_top__DOT__prb_done;
        CData/*0:0*/ lia_top__DOT__pulsed_once;
        CData/*0:0*/ lia_top__DOT__cos__DOT__i_clk;
        CData/*0:0*/ lia_top__DOT__cos__DOT__en_cos;
        CData/*1:0*/ lia_top__DOT__cos__DOT__quadrant;
        CData/*7:0*/ lia_top__DOT__cos__DOT__qaddr;
        CData/*7:0*/ lia_top__DOT__cos__DOT__lut_addr;
        CData/*0:0*/ lia_top__DOT__cos__DOT__negate;
        CData/*0:0*/ lia_top__DOT__sin__DOT__i_clk;
        CData/*0:0*/ lia_top__DOT__sin__DOT__en_cos;
        CData/*1:0*/ lia_top__DOT__sin__DOT__quadrant;
        CData/*7:0*/ lia_top__DOT__sin__DOT__qaddr;
        CData/*7:0*/ lia_top__DOT__sin__DOT__lut_addr;
        CData/*0:0*/ lia_top__DOT__sin__DOT__negate;
        CData/*0:0*/ lia_top__DOT__lia__DOT__clk_i;
        CData/*0:0*/ lia_top__DOT__lia__DOT__rst_i;
        CData/*0:0*/ lia_top__DOT__lia__DOT__channel_sample_valid_i;
        CData/*0:0*/ lia_top__DOT__lia__DOT__done_o;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__measurement_channel_i;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__frequency_idx_i;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__measurement_num_i;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__packet_type;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__seq;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__result_type;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__flags;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__freq_idx;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__sweep_id;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__status;
        CData/*7:0*/ lia_top__DOT__packetizer__DOT__reserved;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__clk_i;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__rst_i;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__tx_en_i;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__ack_i;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__nack_i;
        CData/*7:0*/ lia_top__DOT__replay_buffer__DOT__byte_o;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__wr_en_i;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__rd_en_i;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__empty_o;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__full_o;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__byte_valid_o;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__wait_ack_o;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__done_o;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__full_w;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__empty_w;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__done_w;
    };
    struct {
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__packet_last_byte_w;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__read_fire_w;
        CData/*0:0*/ lia_top__DOT__replay_buffer__DOT__write_fire_w;
        CData/*1:0*/ lia_top__DOT__replay_buffer__DOT__state_q;
        CData/*1:0*/ lia_top__DOT__replay_buffer__DOT__state_d;
        CData/*7:0*/ lia_top__DOT__replay_buffer__DOT____Vlvbound_h2bfe3f6a__0;
        CData/*0:0*/ __VstlDidInit;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk_i__0;
        CData/*0:0*/ __VactDidInit;
        CData/*0:0*/ __VactContinue;
        VL_IN16(sample_i,11,0);
        SData/*11:0*/ lia_top__DOT__sample_i;
        SData/*15:0*/ lia_top__DOT__cos_nco;
        SData/*15:0*/ lia_top__DOT__sin_nco;
        SData/*15:0*/ lia_top__DOT__cos__DOT__nco_out;
        SData/*15:0*/ lia_top__DOT__cos__DOT__mag;
        SData/*15:0*/ lia_top__DOT__sin__DOT__nco_out;
        SData/*15:0*/ lia_top__DOT__sin__DOT__mag;
        SData/*15:0*/ lia_top__DOT__lia__DOT__sine_i;
        SData/*15:0*/ lia_top__DOT__lia__DOT__cosine_i;
        SData/*11:0*/ lia_top__DOT__lia__DOT__sample_i;
        SData/*15:0*/ lia_top__DOT__packetizer__DOT__sample_count;
        SData/*15:0*/ lia_top__DOT__packetizer__DOT__crc16;
        SData/*15:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o;
        SData/*15:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__CRC_POLYNOMIAL;
        SData/*15:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc_calc;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__byte_count_q;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__byte_count_d;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__read_ptr_q;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__read_ptr_d;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__write_ptr_q;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__write_ptr_d;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__packet_start_ptr_q;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__packet_start_ptr_d;
        SData/*11:0*/ lia_top__DOT__replay_buffer__DOT__packet_end_ptr_w;
        SData/*15:0*/ __Vtrigprevexpr___TOP__lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o__0;
        SData/*15:0*/ __Vtrigprevexpr___TOP__lia_top__DOT__packetizer__DOT__crc_calculation__DOT__crc16_o__1;
        IData/*31:0*/ lia_top__DOT__I_measurement;
        IData/*31:0*/ lia_top__DOT__Q_measurement;
        VlWide<5>/*159:0*/ lia_top__DOT__packet_vector;
        IData/*31:0*/ lia_top__DOT__cos__DOT__accumulator;
        IData/*31:0*/ lia_top__DOT__cos__DOT__phase;
        IData/*31:0*/ lia_top__DOT__sin__DOT__accumulator;
        IData/*31:0*/ lia_top__DOT__sin__DOT__phase;
        IData/*31:0*/ lia_top__DOT__lia__DOT__I_o;
        IData/*31:0*/ lia_top__DOT__lia__DOT__Q_o;
        IData/*28:0*/ lia_top__DOT__lia__DOT__mixed_I;
        IData/*28:0*/ lia_top__DOT__lia__DOT__mixed_Q;
        IData/*31:0*/ lia_top__DOT__lia__DOT__counter;
        IData/*31:0*/ lia_top__DOT__packetizer__DOT__I_measurement_i;
        IData/*31:0*/ lia_top__DOT__packetizer__DOT__Q_measurement_i;
        VlWide<5>/*159:0*/ lia_top__DOT__packetizer__DOT__packet_vector_o;
        VlWide<5>/*143:0*/ lia_top__DOT__packetizer__DOT__packet_data_vector;
        IData/*31:0*/ lia_top__DOT__packetizer__DOT__I_value;
        IData/*31:0*/ lia_top__DOT__packetizer__DOT__Q_value;
        VlWide<5>/*143:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__packet_data_i;
        IData/*31:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__unnamedblk2__DOT__byte_idx;
        VlWide<5>/*159:0*/ lia_top__DOT__replay_buffer__DOT__packet_i;
        IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__unnamedblk1__DOT__i;
        IData/*31:0*/ __VactIterCount;
        QData/*48:0*/ lia_top__DOT__lia__DOT__accum_I;
        QData/*48:0*/ lia_top__DOT__lia__DOT__accum_Q;
    };
    struct {
        QData/*48:0*/ lia_top__DOT__lia__DOT__accum_I_next;
        QData/*48:0*/ lia_top__DOT__lia__DOT__accum_Q_next;
        VlUnpacked<SData/*15:0*/, 256> lia_top__DOT__cos__DOT__sine_lut;
        VlUnpacked<SData/*15:0*/, 256> lia_top__DOT__sin__DOT__sine_lut;
        VlUnpacked<CData/*7:0*/, 2540> lia_top__DOT__replay_buffer__DOT__buffer;
    };
    VlTriggerVec<2> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtop__Syms* const vlSymsp;

    // PARAMETERS
    static constexpr IData/*31:0*/ lia_top__DOT__cos__DOT__FREQUENCY = 0x01312d00U;
    static constexpr IData/*31:0*/ lia_top__DOT__cos__DOT__CLK_RATE = 0x04c4b400U;
    static constexpr IData/*31:0*/ lia_top__DOT__cos__DOT__DELTA_THETA = 0x0010624dU;
    static constexpr IData/*31:0*/ lia_top__DOT__sin__DOT__FREQUENCY = 0x01312d00U;
    static constexpr IData/*31:0*/ lia_top__DOT__sin__DOT__CLK_RATE = 0x04c4b400U;
    static constexpr IData/*31:0*/ lia_top__DOT__sin__DOT__DELTA_THETA = 0x0010624dU;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__CLK_RATE = 0x04c4b400U;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__AVG_SHIFT = 0x0000000fU;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__TOTAL_CHANNEL_SAMPLES = 0x00008000U;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__SAMPLE_W = 0x0000000cU;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__REF_W = 0x00000010U;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__PRODUCT_W = 0x0000001cU;
    static constexpr IData/*31:0*/ lia_top__DOT__lia__DOT__ACCUM_W = 0x00000030U;
    static constexpr IData/*31:0*/ lia_top__DOT__packetizer__DOT__PACKET_LEN = 0x00000014U;
    static constexpr IData/*31:0*/ lia_top__DOT__packetizer__DOT__PACKET_W = 0x000000a0U;
    static constexpr IData/*31:0*/ lia_top__DOT__packetizer__DOT__PACKET_DATA_W = 0x00000090U;
    static constexpr IData/*31:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__PACKET_DATA_LEN = 0x00000012U;
    static constexpr IData/*31:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__PACKET_DATA_W = 0x00000090U;
    static constexpr IData/*31:0*/ lia_top__DOT__packetizer__DOT__crc_calculation__DOT__DATA_CRC_BITS = 0x000000a0U;
    static constexpr IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__PACKET_D = 0x0000007fU;
    static constexpr IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__PACKET_LEN = 0x00000014U;
    static constexpr IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__PACKET_W = 0x000000a0U;
    static constexpr IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__BUFF_D = 0x000009ecU;
    static constexpr IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__ADDR_W = 0x0000000cU;
    static constexpr IData/*31:0*/ lia_top__DOT__replay_buffer__DOT__COUNT_W = 0x0000000cU;
    static constexpr QData/*63:0*/ lia_top__DOT__cos__DOT__PHASE_SCALE = 0x0000000100000000ULL;
    static constexpr QData/*63:0*/ lia_top__DOT__cos__DOT__DELTA_THETA_64 = 0x000000000010624dULL;
    static constexpr QData/*63:0*/ lia_top__DOT__sin__DOT__PHASE_SCALE = 0x0000000100000000ULL;
    static constexpr QData/*63:0*/ lia_top__DOT__sin__DOT__DELTA_THETA_64 = 0x000000000010624dULL;

    // CONSTRUCTORS
    Vtop___024root(Vtop__Syms* symsp, const char* v__name);
    ~Vtop___024root();
    VL_UNCOPYABLE(Vtop___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
