// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VInstMem.h for the primary calling header

#include "verilated.h"

#include "VInstMem__Syms.h"
#include "VInstMem___024root.h"

void VInstMem___024root___ctor_var_reset(VInstMem___024root* vlSelf);

VInstMem___024root::VInstMem___024root(VInstMem__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VInstMem___024root___ctor_var_reset(this);
}

void VInstMem___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VInstMem___024root::~VInstMem___024root() {
}
