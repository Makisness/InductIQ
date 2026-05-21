// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"
#include "Vtop.h"
#include "Vtop___024root.h"

// FUNCTIONS
Vtop__Syms::~Vtop__Syms()
{

    // Tear down scope hierarchy
    __Vhier.remove(0, &__Vscope_iq_crc16_ccitt);
    __Vhier.remove(&__Vscope_iq_crc16_ccitt, &__Vscope_iq_crc16_ccitt__unnamedblk2);

}

Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(57);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_TOP.configure(this, name(), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_iq_crc16_ccitt.configure(this, name(), "iq_crc16_ccitt", "iq_crc16_ccitt", "iq_crc16_ccitt", -9, VerilatedScope::SCOPE_MODULE);
    __Vscope_iq_crc16_ccitt__unnamedblk2.configure(this, name(), "iq_crc16_ccitt.unnamedblk2", "unnamedblk2", "<null>", -9, VerilatedScope::SCOPE_OTHER);

    // Set up scope hierarchy
    __Vhier.add(0, &__Vscope_iq_crc16_ccitt);
    __Vhier.add(&__Vscope_iq_crc16_ccitt, &__Vscope_iq_crc16_ccitt__unnamedblk2);

    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_TOP.varInsert(__Vfinal,"crc16_o", &(TOP.crc16_o), false, VLVT_UINT16,VLVD_OUT|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_TOP.varInsert(__Vfinal,"packet_data_i", &(TOP.packet_data_i), false, VLVT_WDATA,VLVD_IN|VLVF_PUB_RW,0,1 ,143,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"CRC_POLYNOMIAL", &(TOP.iq_crc16_ccitt__DOT__CRC_POLYNOMIAL), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"DATA_CRC_BITS", const_cast<void*>(static_cast<const void*>(&(TOP.iq_crc16_ccitt__DOT__DATA_CRC_BITS))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"PACKET_DATA_LEN", const_cast<void*>(static_cast<const void*>(&(TOP.iq_crc16_ccitt__DOT__PACKET_DATA_LEN))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW,0,1 ,31,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"PACKET_DATA_W", const_cast<void*>(static_cast<const void*>(&(TOP.iq_crc16_ccitt__DOT__PACKET_DATA_W))), true, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"crc16_o", &(TOP.iq_crc16_ccitt__DOT__crc16_o), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"crc_calc", &(TOP.iq_crc16_ccitt__DOT__crc_calc), false, VLVT_UINT16,VLVD_NODIR|VLVF_PUB_RW,0,1 ,15,0);
        __Vscope_iq_crc16_ccitt.varInsert(__Vfinal,"packet_data_i", &(TOP.iq_crc16_ccitt__DOT__packet_data_i), false, VLVT_WDATA,VLVD_NODIR|VLVF_PUB_RW,0,1 ,143,0);
        __Vscope_iq_crc16_ccitt__unnamedblk2.varInsert(__Vfinal,"byte_idx", &(TOP.iq_crc16_ccitt__DOT__unnamedblk2__DOT__byte_idx), false, VLVT_UINT32,VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY,0,1 ,31,0);
    }
}
