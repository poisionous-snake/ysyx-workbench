// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull___024root.h"

void VysyxSoCFull___024unit____Vdpiimwrap_flash_read_TOP____024unit(IData/*31:0*/ addr, IData/*31:0*/ &data);

VL_INLINE_OPT void VysyxSoCFull___024root___nba_sequent__TOP__3(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___nba_sequent__TOP__3\n"); );
    // Init
    IData/*31:0*/ __Vtask_flash_read__7__data;
    __Vtask_flash_read__7__data = 0;
    CData/*2:0*/ __Vdly__ysyxSoCFull__DOT__bitrev__DOT__cnt;
    __Vdly__ysyxSoCFull__DOT__bitrev__DOT__cnt = 0;
    // Body
    vlSelf->__Vdly__ysyxSoCFull__DOT__bitrev__DOT__out 
        = vlSelf->ysyxSoCFull__DOT__bitrev__DOT__out;
    __Vdly__ysyxSoCFull__DOT__bitrev__DOT__cnt = vlSelf->ysyxSoCFull__DOT__bitrev__DOT__cnt;
    vlSelf->__Vdly__ysyxSoCFull__DOT__bitrev__DOT__data 
        = vlSelf->ysyxSoCFull__DOT__bitrev__DOT__data;
    if (((1U == (IData)(vlSelf->ysyxSoCFull__DOT__flash__DOT__state)) 
         & (0x17U == (IData)(vlSelf->ysyxSoCFull__DOT__flash__DOT__counter)))) {
        if (VL_LIKELY((3U == (IData)(vlSelf->ysyxSoCFull__DOT__flash__DOT__cmd)))) {
            VysyxSoCFull___024unit____Vdpiimwrap_flash_read_TOP____024unit(
                                                                           ((0xfffffeU 
                                                                             & (vlSelf->ysyxSoCFull__DOT__flash__DOT__addr 
                                                                                << 1U)) 
                                                                            | (IData)(vlSelf->ysyxSoCFull__DOT___asic_spi_mosi)), __Vtask_flash_read__7__data);
            vlSelf->ysyxSoCFull__DOT__flash__DOT__rdata 
                = __Vtask_flash_read__7__data;
        } else {
            VL_FWRITEF(0x80000002U,"Assertion failed: Unsupport command `%xh`, only support `03h` read command\n",
                       8,vlSelf->ysyxSoCFull__DOT__flash__DOT__cmd);
            if (0x80000002U) { VL_FFLUSH_I(0x80000002U); }
            VL_WRITEF("[%0t] %%Error: flash.v:98: Assertion failed in %NysyxSoCFull.flash.flash_cmd_i\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            Verilated::runFlushCallbacks();
            VL_STOP_MT("/home/yzy/ysyx-workbench/ysyxSoC/perip/flash/flash.v", 98, "");
        }
    }
    if ((0x80U & (IData)(vlSelf->ysyxSoCFull__DOT___asic_spi_ss))) {
        vlSelf->__Vdly__ysyxSoCFull__DOT__bitrev__DOT__data = 0U;
        __Vdly__ysyxSoCFull__DOT__bitrev__DOT__cnt = 0U;
    } else {
        vlSelf->__Vdly__ysyxSoCFull__DOT__bitrev__DOT__data 
            = ((IData)(vlSelf->ysyxSoCFull__DOT__bitrev__DOT__out)
                ? (0x7fU & ((IData)(vlSelf->ysyxSoCFull__DOT__bitrev__DOT__data) 
                            >> 1U)) : ((0xfeU & ((IData)(vlSelf->ysyxSoCFull__DOT__bitrev__DOT__data) 
                                                 << 1U)) 
                                       | (IData)(vlSelf->ysyxSoCFull__DOT___asic_spi_mosi)));
        __Vdly__ysyxSoCFull__DOT__bitrev__DOT__cnt 
            = (7U & ((IData)(1U) + (IData)(vlSelf->ysyxSoCFull__DOT__bitrev__DOT__cnt)));
    }
    vlSelf->__Vdly__ysyxSoCFull__DOT__bitrev__DOT__out 
        = ((~ ((IData)(vlSelf->ysyxSoCFull__DOT___asic_spi_ss) 
               >> 7U)) & ((7U == (IData)(vlSelf->ysyxSoCFull__DOT__bitrev__DOT__cnt)) 
                          ^ (IData)(vlSelf->ysyxSoCFull__DOT__bitrev__DOT__out)));
    vlSelf->ysyxSoCFull__DOT__bitrev__DOT__cnt = __Vdly__ysyxSoCFull__DOT__bitrev__DOT__cnt;
}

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
