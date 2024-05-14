// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VDecoder.h for the primary calling header

#include "verilated.h"

#include "VDecoder___024root.h"

VL_INLINE_OPT void VDecoder___024root___ico_sequent__TOP__0(VDecoder___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root___ico_sequent__TOP__0\n"); );
    // Init
    CData/*0:0*/ Decoder__DOT___decodersignals_T_7;
    Decoder__DOT___decodersignals_T_7 = 0;
    // Body
    Decoder__DOT___decodersignals_T_7 = (0x33U == (
                                                   (0x1fc00U 
                                                    & (vlSelf->io_Inst 
                                                       >> 0xfU)) 
                                                   | ((0x380U 
                                                       & (vlSelf->io_Inst 
                                                          >> 5U)) 
                                                      | (0x7fU 
                                                         & vlSelf->io_Inst))));
    if (Decoder__DOT___decodersignals_T_7) {
        vlSelf->io_rd = (0x1fU & (vlSelf->io_Inst >> 7U));
        vlSelf->io_rs1 = (0x1fU & (vlSelf->io_Inst 
                                   >> 0xfU));
        vlSelf->io_rs2 = (0x1fU & (vlSelf->io_Inst 
                                   >> 0x14U));
        vlSelf->io_imm = (vlSelf->io_Inst >> 7U);
        vlSelf->io_opcode = (0x7fU & vlSelf->io_Inst);
    } else {
        vlSelf->io_rd = 0U;
        vlSelf->io_rs1 = 0U;
        vlSelf->io_rs2 = 0U;
        vlSelf->io_imm = 0U;
        vlSelf->io_opcode = 0U;
    }
    vlSelf->io_op = vlSelf->io_opcode;
}

void VDecoder___024root___eval_ico(VDecoder___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        VDecoder___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void VDecoder___024root___eval_act(VDecoder___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root___eval_act\n"); );
}

void VDecoder___024root___eval_nba(VDecoder___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root___eval_nba\n"); );
}

void VDecoder___024root___eval_triggers__ico(VDecoder___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VDecoder___024root___dump_triggers__ico(VDecoder___024root* vlSelf);
#endif  // VL_DEBUG
void VDecoder___024root___eval_triggers__act(VDecoder___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VDecoder___024root___dump_triggers__act(VDecoder___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VDecoder___024root___dump_triggers__nba(VDecoder___024root* vlSelf);
#endif  // VL_DEBUG

void VDecoder___024root___eval(VDecoder___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root___eval\n"); );
    // Init
    CData/*0:0*/ __VicoContinue;
    VlTriggerVec<0> __VpreTriggered;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    vlSelf->__VicoIterCount = 0U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        __VicoContinue = 0U;
        VDecoder___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            __VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                VDecoder___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Decoder.sv", 2, "", "Input combinational region did not converge.");
            }
            vlSelf->__VicoIterCount = ((IData)(1U) 
                                       + vlSelf->__VicoIterCount);
            VDecoder___024root___eval_ico(vlSelf);
        }
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        __VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            VDecoder___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VDecoder___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Decoder.sv", 2, "", "Active region did not converge.");
                }
                vlSelf->__VactIterCount = ((IData)(1U) 
                                           + vlSelf->__VactIterCount);
                __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VDecoder___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            __VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
                VDecoder___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("/home/yzy/ysyx-workbench/npc/build/Decoder.sv", 2, "", "NBA region did not converge.");
            }
            __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
            VDecoder___024root___eval_nba(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
void VDecoder___024root___eval_debug_assertions(VDecoder___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDecoder__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDecoder___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clock & 0xfeU))) {
        Verilated::overWidthError("clock");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
}
#endif  // VL_DEBUG
