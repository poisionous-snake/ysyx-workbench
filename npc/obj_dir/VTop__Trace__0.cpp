// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VTop__Syms.h"


void VTop___024root__trace_chg_sub_0(VTop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VTop___024root__trace_chg_top_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_chg_top_0\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    VTop___024root__trace_chg_sub_0((&vlSymsp->TOP), bufp);
}

void VTop___024root__trace_chg_sub_0(VTop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_chg_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,((0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)),7);
        bufp->chgBit(oldp+1,(((~ ((0x33U == (0x7fU 
                                             & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                  | (0x6fU == (0x7fU 
                                               & vlSelf->Top__DOT___InstMem_ext_R0_data)))) 
                              & (0x63U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data)))));
        bufp->chgCData(oldp+2,(((0x33U == (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                 ? 0U : ((0x6fU == 
                                          (0x7fU & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                          ? 2U : ((0x63U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->Top__DOT___InstMem_ext_R0_data))
                                                   ? 4U
                                                   : 
                                                  (((0x13U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                    | (3U 
                                                       == 
                                                       (0x7fU 
                                                        & vlSelf->Top__DOT___InstMem_ext_R0_data)))
                                                    ? 0x10U
                                                    : 
                                                   ((0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->Top__DOT___InstMem_ext_R0_data)) 
                                                    << 3U)))))),5);
        bufp->chgIData(oldp+3,(vlSelf->Top__DOT___InstMem_ext_R0_data),32);
        bufp->chgIData(oldp+4,((vlSelf->Top__DOT___InstMem_ext_R0_data 
                                >> 7U)),25);
        bufp->chgIData(oldp+5,(vlSelf->Top__DOT___Extend_io_ImmExt),32);
        bufp->chgCData(oldp+6,((0xffU & (vlSelf->Top__DOT__PC__DOT__pcReg 
                                         >> 2U))),8);
        bufp->chgIData(oldp+7,((vlSelf->Top__DOT___Extend_io_ImmExt 
                                + vlSelf->Top__DOT__PC__DOT__pcReg)),32);
        bufp->chgIData(oldp+8,(vlSelf->Top__DOT__PC__DOT__pcReg),32);
    }
    bufp->chgBit(oldp+9,(vlSelf->clock));
    bufp->chgBit(oldp+10,(vlSelf->reset));
    bufp->chgIData(oldp+11,(vlSelf->io_WriteData),32);
    bufp->chgBit(oldp+12,(vlSelf->io_halt));
}

void VTop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_cleanup\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
