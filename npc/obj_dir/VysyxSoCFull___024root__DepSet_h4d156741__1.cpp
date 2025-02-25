// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull___024root.h"

void VysyxSoCFull___024unit____Vdpiimwrap_psram_write_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ data);
void VysyxSoCFull___024unit____Vdpiimwrap_psram_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data);

VL_INLINE_OPT void VysyxSoCFull___024root___nba_sequent__TOP__4(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___nba_sequent__TOP__4\n"); );
    // Init
    IData/*31:0*/ __Vtask_psram_read__9__data;
    __Vtask_psram_read__9__data = 0;
    // Body
    if (((3U == (IData)(vlSelf->ysyxSoCFull__DOT__psram__DOT__state)) 
         & (IData)(vlSelf->ysyxSoCFull__DOT__psram__DOT__data_count))) {
        VysyxSoCFull___024unit____Vdpiimwrap_psram_write_TOP____024unit(
                                                                        ((0x80000000U 
                                                                          | (0xffffffU 
                                                                             & vlSelf->ysyxSoCFull__DOT__psram__DOT__addr)) 
                                                                         + 
                                                                         (3U 
                                                                          & ((IData)(vlSelf->ysyxSoCFull__DOT__psram__DOT__data_count) 
                                                                             >> 1U))), 
                                                                        ((0xf0U 
                                                                          & (vlSelf->ysyxSoCFull__DOT__psram__DOT__data_buffer 
                                                                             << 4U)) 
                                                                         | (IData)(vlSelf->ysyxSoCFull__DOT__asic__DOT__lpsram__DOT__mpsram__DOT__din)));
    }
    if (((4U == (IData)(vlSelf->ysyxSoCFull__DOT__psram__DOT__state)) 
         & (3U == (IData)(vlSelf->ysyxSoCFull__DOT__psram__DOT__data_count)))) {
        VysyxSoCFull___024unit____Vdpiimwrap_psram_read_TOP____024unit(
                                                                       (0x80000000U 
                                                                        | (0xffffffU 
                                                                           & vlSelf->ysyxSoCFull__DOT__psram__DOT__addr)), __Vtask_psram_read__9__data);
        vlSelf->ysyxSoCFull__DOT__psram__DOT___psram_rdata 
            = __Vtask_psram_read__9__data;
    } else {
        vlSelf->ysyxSoCFull__DOT__psram__DOT___psram_rdata = 0U;
    }
}
