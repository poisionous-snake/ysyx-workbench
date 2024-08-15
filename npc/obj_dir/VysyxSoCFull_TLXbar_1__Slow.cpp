// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_TLXbar_1.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_TLXbar_1___ctor_var_reset(VysyxSoCFull_TLXbar_1* vlSelf);

VysyxSoCFull_TLXbar_1::VysyxSoCFull_TLXbar_1(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_TLXbar_1___ctor_var_reset(this);
}

void VysyxSoCFull_TLXbar_1::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_TLXbar_1::~VysyxSoCFull_TLXbar_1() {
}
