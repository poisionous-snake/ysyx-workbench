// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AsyncQueueSource.h"
#include "VysyxSoCFull__Syms.h"

void VysyxSoCFull_AsyncQueueSource___ctor_var_reset(VysyxSoCFull_AsyncQueueSource* vlSelf);

VysyxSoCFull_AsyncQueueSource::VysyxSoCFull_AsyncQueueSource(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_AsyncQueueSource___ctor_var_reset(this);
}

void VysyxSoCFull_AsyncQueueSource::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_AsyncQueueSource::~VysyxSoCFull_AsyncQueueSource() {
}
