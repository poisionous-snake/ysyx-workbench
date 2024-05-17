// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VInstMem.h for the primary calling header

#include "verilated.h"

#include "VInstMem___024root.h"

VL_ATTR_COLD void VInstMem___024root___eval_static(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___eval_static\n"); );
}

VL_ATTR_COLD void VInstMem___024root___eval_initial__TOP(VInstMem___024root* vlSelf);

VL_ATTR_COLD void VInstMem___024root___eval_initial(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___eval_initial\n"); );
    // Body
    VInstMem___024root___eval_initial__TOP(vlSelf);
}

VL_ATTR_COLD void VInstMem___024root___eval_initial__TOP(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<6>/*191:0*/ __Vtemp_heaa8a4aa__0;
    // Body
    __Vtemp_heaa8a4aa__0[0U] = 0x2e62696eU;
    __Vtemp_heaa8a4aa__0[1U] = 0x6e656d75U;
    __Vtemp_heaa8a4aa__0[2U] = 0x7633322dU;
    __Vtemp_heaa8a4aa__0[3U] = 0x72697363U;
    __Vtemp_heaa8a4aa__0[4U] = 0x6d6d792dU;
    __Vtemp_heaa8a4aa__0[5U] = 0x6475U;
    VL_READMEM_N(true, 32, 256, 0, VL_CVT_PACK_STR_NW(6, __Vtemp_heaa8a4aa__0)
                 ,  &(vlSelf->InstMem__DOT__M_ext__DOT__Memory)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void VInstMem___024root___eval_final(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___eval_final\n"); );
}

VL_ATTR_COLD void VInstMem___024root___eval_triggers__stl(VInstMem___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VInstMem___024root___dump_triggers__stl(VInstMem___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VInstMem___024root___eval_stl(VInstMem___024root* vlSelf);

VL_ATTR_COLD void VInstMem___024root___eval_settle(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___eval_settle\n"); );
    // Init
    CData/*0:0*/ __VstlContinue;
    // Body
    vlSelf->__VstlIterCount = 0U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        __VstlContinue = 0U;
        VInstMem___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            __VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VInstMem___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/InstMem.sv", 78, "", "Settle region did not converge.");
            }
            vlSelf->__VstlIterCount = ((IData)(1U) 
                                       + vlSelf->__VstlIterCount);
            VInstMem___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VInstMem___024root___dump_triggers__stl(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

void VInstMem___024root___ico_sequent__TOP__0(VInstMem___024root* vlSelf);

VL_ATTR_COLD void VInstMem___024root___eval_stl(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___eval_stl\n"); );
    // Body
    if (vlSelf->__VstlTriggered.at(0U)) {
        VInstMem___024root___ico_sequent__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VInstMem___024root___dump_triggers__ico(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VicoTriggered.at(0U)) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VInstMem___024root___dump_triggers__act(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VInstMem___024root___dump_triggers__nba(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VInstMem___024root___ctor_var_reset(VInstMem___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VInstMem__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VInstMem___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->io_PC = VL_RAND_RESET_I(32);
    vlSelf->io_Inst = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->InstMem__DOT__M_ext__DOT__Memory[__Vi0] = VL_RAND_RESET_I(32);
    }
}
