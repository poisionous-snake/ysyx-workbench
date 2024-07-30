// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "VTop__Syms.h"


VL_ATTR_COLD void VTop___024root__trace_init_sub__TOP__0(VTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("dmem ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+72,"io_axi_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"io_axi_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2,"io_axi_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+3,"io_axi_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+72,"io_axi_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+4,"io_axi_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+4,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+3,"io_axi_rvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("inst_fetch ");
    tracep->declBus(c+2,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+6,"inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("exu ");
    tracep->declBit(c+7,"io_Src1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_Src2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+9,"io_i_rd1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_i_rd2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"io_i_ImmExt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+12,"io_i_alu_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+13,"io_o_alu_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+14,"io_data1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+15,"io_data2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+12,"io_alu_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+13,"io_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+13,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declQuad(c+16,"newValue_7_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 62,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+18,"io_i_inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+19,"io_i_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+7,"io_out_ALUSrc1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_out_ALUSrc2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+20,"io_out_MemW",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+21,"io_out_WB_Src",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+12,"io_out_ALUCtrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+22,"io_out_CSR_op",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+23,"io_out_CSR_mret",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"io_out_CSR_ecall",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+25,"io_out_o_LSU_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+11,"io_o_ImmExt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+9,"io_RD1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_RD2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+26,"io_CSR_rs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBus(c+27,"output_invInputs",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->pushNamePrefix("ebreak ");
    tracep->declBit(c+28,"isEbreak",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("extend ");
    tracep->declBus(c+29,"io_ImmSrc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+30,"io_Imm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 24,0);
    tracep->declBus(c+11,"io_ImmExt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("regs ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+31,"io_rs1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+32,"io_rs2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+33,"io_rd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+19,"io_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+9,"io_OutData1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_OutData2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+34,"io_rdwen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+35,"regOfVec_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,"regOfVec_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,"regOfVec_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,"regOfVec_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+39,"regOfVec_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+40,"regOfVec_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+41,"regOfVec_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+42,"regOfVec_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,"regOfVec_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,"regOfVec_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,"regOfVec_10",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,"regOfVec_11",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,"regOfVec_12",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,"regOfVec_13",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,"regOfVec_14",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,"regOfVec_15",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,"casez_tmp_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("ifu ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+18,"io_o_inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+53,"io_axi_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+54,"io_axi_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+55,"io_axi_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+56,"io_axi_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+57,"io_axi_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+58,"io_axi_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+59,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+55,"araddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+18,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+53,"io_axi_arvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("imem ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+53,"io_axi_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+54,"io_axi_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+55,"io_axi_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+56,"io_axi_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+57,"io_axi_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+58,"io_axi_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+58,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+60,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+56,"io_axi_rvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("inst_fetch ");
    tracep->declBus(c+55,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+61,"inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lsu ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+13,"io_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+20,"io_i_MemW",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+62,"io_o_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+25,"io_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1,"io_axi_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2,"io_axi_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+3,"io_axi_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+4,"io_axi_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+63,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+64,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2,"araddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+62,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("wbu ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+23,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+26,"io_i_CSR_src",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+22,"io_i_CSR_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+9,"io_i_CSR_WD",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+21,"io_WB_Src",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+13,"io_WB_ALU",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+62,"io_WB_ReadData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+19,"io_WB_o_Result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+19,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->pushNamePrefix("csr ");
    tracep->declBit(c+70,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+71,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+24,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+23,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+26,"io_CSR_rs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+22,"io_CSR_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+9,"io_i_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+65,"io_o_RD",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+66,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,"mcause",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+69,"mepc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,"csr_choosen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(3);
}

VL_ATTR_COLD void VTop___024root__trace_init_top(VTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_init_top\n"); );
    // Body
    VTop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void VTop___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VTop___024root__trace_chg_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VTop___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/);

VL_ATTR_COLD void VTop___024root__trace_register(VTop___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VTop___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VTop___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VTop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VTop___024root__trace_full_sub_0(VTop___024root* vlSelf, VerilatedFst::Buffer* bufp);

VL_ATTR_COLD void VTop___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_full_top_0\n"); );
    // Init
    VTop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VTop___024root*>(voidSelf);
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VTop___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VTop___024root__trace_full_sub_0(VTop___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VTop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VTop___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullBit(oldp+1,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                           & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
    bufp->fullIData(oldp+2,(vlSelf->Top__DOT__lsu__DOT__araddr),32);
    bufp->fullBit(oldp+3,(((~ ((0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                               | (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))) 
                           & (3U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
    bufp->fullIData(oldp+4,(vlSelf->Top__DOT__dmem__DOT__rdata),32);
    bufp->fullCData(oldp+5,(vlSelf->Top__DOT__dmem__DOT__state),4);
    bufp->fullIData(oldp+6,(vlSelf->Top__DOT__dmem__DOT___inst_fetch_inst),32);
    bufp->fullBit(oldp+7,((1U & ((IData)((0x17U == 
                                          (0x7fU & vlSelf->Top__DOT__ifu__DOT__rdata))) 
                                 | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))))));
    bufp->fullBit(oldp+8,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                           | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                              | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                 | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                                    | (IData)(((0x33U 
                                                == 
                                                (0x3fU 
                                                 & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))));
    bufp->fullIData(oldp+9,(vlSelf->Top__DOT___idu_io_RD1),32);
    bufp->fullIData(oldp+10,(((0U == ((0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_14))
                                       ? 0U : (0xfU 
                                               & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                  >> 0x14U))))
                               ? 0U : ((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                        ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                            ? ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                            : ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                                        : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                            ? ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                            : ((2U 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                ? (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                                : (
                                                   (1U 
                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                                    ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                                    : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0)))))),32);
    bufp->fullIData(oldp+11,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
    bufp->fullCData(oldp+12,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
    bufp->fullIData(oldp+13,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
    bufp->fullIData(oldp+14,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
    bufp->fullIData(oldp+15,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
    bufp->fullQData(oldp+16,((0x7fffffffffffffffULL 
                              & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                 << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
    bufp->fullIData(oldp+18,(vlSelf->Top__DOT__ifu__DOT__rdata),32);
    bufp->fullIData(oldp+19,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
    bufp->fullBit(oldp+20,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
    bufp->fullCData(oldp+21,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
    bufp->fullBit(oldp+22,((0x3ffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))));
    bufp->fullBit(oldp+23,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)));
    bufp->fullBit(oldp+24,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)));
    bufp->fullBit(oldp+25,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | (IData)(((3U == (0x1fU 
                                               & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                       & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                          | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))));
    bufp->fullSData(oldp+26,(vlSelf->Top__DOT___idu_io_CSR_rs),12);
    bufp->fullIData(oldp+27,((0x3fffffffU & (~ (vlSelf->Top__DOT__ifu__DOT__rdata 
                                                >> 2U)))),30);
    bufp->fullBit(oldp+28,(vlSelf->Top__DOT__idu__DOT____Vcellinp__ebreak__isEbreak));
    bufp->fullCData(oldp+29,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))) 
                               << 4U) | (((IData)((0x7fU 
                                                   == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21))) 
                                          << 3U) | 
                                         ((((0xffU 
                                             == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                            | (0xffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44))) 
                                           << 2U) | 
                                          (((IData)(
                                                    (0U 
                                                     != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))) 
                                            << 1U) 
                                           | (IData)(vlSelf->__VdfgTmp_he69d2776__0)))))),5);
    bufp->fullIData(oldp+30,((vlSelf->Top__DOT__ifu__DOT__rdata 
                              >> 7U)),25);
    bufp->fullCData(oldp+31,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1),5);
    bufp->fullCData(oldp+32,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2),5);
    bufp->fullCData(oldp+33,((0x1fU & (vlSelf->Top__DOT__ifu__DOT__rdata 
                                       >> 7U))),5);
    bufp->fullBit(oldp+34,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_1)) 
                               | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_3)) 
                                  | ((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7)) 
                                     | ((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                                        | ((0x3fffU 
                                            == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                                           | ((0x3ffU 
                                               == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_20)) 
                                              | ((0x7fU 
                                                  == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)) 
                                                 | ((0xffffffffU 
                                                     == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24) 
                                                    | ((IData)(
                                                               ((0x13U 
                                                                 == 
                                                                 (0x1fU 
                                                                  & vlSelf->Top__DOT__ifu__DOT__rdata)) 
                                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0))) 
                                                       | ((0x3ffU 
                                                           == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33)) 
                                                          | ((0xffU 
                                                              == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_34)) 
                                                             | ((0x3ffU 
                                                                 == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_37)) 
                                                                | ((0x7fffU 
                                                                    == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_47)) 
                                                                   | (0xffffffffU 
                                                                      == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)))))))))))))))));
    bufp->fullIData(oldp+35,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
    bufp->fullIData(oldp+36,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
    bufp->fullIData(oldp+37,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
    bufp->fullIData(oldp+38,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
    bufp->fullIData(oldp+39,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
    bufp->fullIData(oldp+40,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
    bufp->fullIData(oldp+41,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
    bufp->fullIData(oldp+42,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
    bufp->fullIData(oldp+43,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
    bufp->fullIData(oldp+44,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
    bufp->fullIData(oldp+45,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
    bufp->fullIData(oldp+46,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
    bufp->fullIData(oldp+47,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
    bufp->fullIData(oldp+48,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
    bufp->fullIData(oldp+49,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
    bufp->fullIData(oldp+50,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
    bufp->fullIData(oldp+51,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                               ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                               : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))),32);
    bufp->fullIData(oldp+52,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                               ? ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8)))
                               : ((4U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                   ? ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4))
                                   : ((2U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                       ? ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2)
                                       : ((1U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
                                           ? vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1
                                           : vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0))))),32);
    bufp->fullBit(oldp+53,(vlSelf->Top__DOT__ifu__DOT__io_axi_arvalid_0));
    bufp->fullBit(oldp+54,(((0U != (IData)(vlSelf->Top__DOT__imem__DOT__state)) 
                            & (1U == (IData)(vlSelf->Top__DOT__imem__DOT__state)))));
    bufp->fullIData(oldp+55,(vlSelf->Top__DOT__ifu__DOT__araddr),32);
    bufp->fullBit(oldp+56,(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0));
    bufp->fullBit(oldp+57,(((~ (IData)(vlSelf->Top__DOT__ifu__DOT___GEN_0)) 
                            & (2U == (IData)(vlSelf->Top__DOT__ifu__DOT__state)))));
    bufp->fullIData(oldp+58,(vlSelf->Top__DOT__imem__DOT__rdata),32);
    bufp->fullCData(oldp+59,(vlSelf->Top__DOT__ifu__DOT__state),4);
    bufp->fullCData(oldp+60,(vlSelf->Top__DOT__imem__DOT__state),4);
    bufp->fullIData(oldp+61,(vlSelf->Top__DOT__imem__DOT___inst_fetch_inst),32);
    bufp->fullIData(oldp+62,(vlSelf->Top__DOT__lsu__DOT__rdata),32);
    bufp->fullCData(oldp+63,(vlSelf->Top__DOT__lsu__DOT__state),4);
    bufp->fullCData(oldp+64,(vlSelf->Top__DOT__lsu__DOT__casez_tmp),4);
    bufp->fullIData(oldp+65,(vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD),32);
    bufp->fullIData(oldp+66,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
    bufp->fullIData(oldp+67,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
    bufp->fullIData(oldp+68,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
    bufp->fullIData(oldp+69,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    bufp->fullBit(oldp+70,(vlSelf->clock));
    bufp->fullBit(oldp+71,(vlSelf->reset));
    bufp->fullBit(oldp+72,(0U));
}
