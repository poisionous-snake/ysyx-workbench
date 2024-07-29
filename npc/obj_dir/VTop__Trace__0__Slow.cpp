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
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("Top ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("dmem ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+82,"io_axi_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2,"io_axi_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+83,"io_axi_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+3,"io_axi_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+82,"io_axi_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+4,"io_axi_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+5,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+2,"io_axi_arready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+3,"io_axi_rvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("inst_fetch ");
    tracep->declBus(c+83,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1,"inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("exu ");
    tracep->declBit(c+7,"io_Src1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_Src2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+9,"io_i_rd1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_i_pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"io_i_rd2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+12,"io_i_ImmExt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+13,"io_i_alu_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+14,"io_i_br_type",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+15,"io_o_Branch",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+16,"io_o_alu_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+17,"io_o_pc_taregt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->pushNamePrefix("alu ");
    tracep->declBus(c+18,"io_data1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+19,"io_data2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+14,"io_br_type",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+13,"io_alu_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+15,"io_Branch",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+16,"io_result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+16,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declQuad(c+20,"newValue_7_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 62,0);
    tracep->declBit(c+15,"casez_tmp_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("pctarget ");
    tracep->declBus(c+10,"io_i_pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+12,"io_i_ImmExt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+17,"io_o_PCtarget",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("idu ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+22,"io_i_inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+23,"io_i_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+7,"io_out_ALUSrc1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+8,"io_out_ALUSrc2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+24,"io_out_Ld_T",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+25,"io_out_St_T",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+14,"io_out_br_type",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+26,"io_out_MemW",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+27,"io_out_WB_Src",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+13,"io_out_ALUCtrl",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+28,"io_out_pc_sel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+29,"io_out_CSR_op",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+30,"io_out_CSR_mret",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+31,"io_out_CSR_ecall",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+32,"io_out_o_LSU_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+12,"io_o_ImmExt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+9,"io_RD1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"io_RD2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+33,"io_CSR_rs",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBus(c+34,"output_invInputs",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->pushNamePrefix("ebreak ");
    tracep->declBit(c+35,"isEbreak",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("extend ");
    tracep->declBus(c+36,"io_ImmSrc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+37,"io_Imm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 24,0);
    tracep->declBus(c+12,"io_ImmExt",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("regs ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+38,"io_rs1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+39,"io_rs2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+40,"io_rd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+23,"io_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+9,"io_OutData1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"io_OutData2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+41,"io_rdwen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+42,"regOfVec_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+43,"regOfVec_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+44,"regOfVec_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+45,"regOfVec_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+46,"regOfVec_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+47,"regOfVec_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+48,"regOfVec_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+49,"regOfVec_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+50,"regOfVec_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+51,"regOfVec_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+52,"regOfVec_10",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+53,"regOfVec_11",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+54,"regOfVec_12",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+55,"regOfVec_13",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,"regOfVec_14",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+57,"regOfVec_15",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+58,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+59,"casez_tmp_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("ifu ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+15,"io_PCSrc_B",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+28,"io_PCSrc_J",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+17,"io_dnpc_B",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+16,"io_dnpc_J",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+60,"io_dnpc_CSR",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+31,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+30,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+10,"io_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+22,"io_o_inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+61,"io_axi_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+62,"io_axi_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+63,"io_axi_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+64,"io_axi_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+65,"io_axi_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+66,"io_axi_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+65,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("pc ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+65,"io_stall",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+67,"io_dnpc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_pc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+68,"io_PCSrc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+10,"pcReg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("imem ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+61,"io_axi_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+62,"io_axi_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+63,"io_axi_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+64,"io_axi_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+65,"io_axi_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+66,"io_axi_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+69,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+70,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+62,"io_axi_arready_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+64,"io_axi_rvalid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("inst_fetch ");
    tracep->declBus(c+63,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+71,"inst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lsu ");
    tracep->declBus(c+24,"io_LD_t",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+25,"io_St_T",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+16,"io_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"io_i_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+26,"io_i_MemW",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+72,"io_o_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+32,"io_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+72,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->pushNamePrefix("dpic ");
    tracep->declBit(c+32,"valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+16,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+11,"wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+73,"wmask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+74,"r_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+26,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+74,"rdata",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("wbu ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+31,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+30,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"io_i_CSR_src",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+29,"io_i_CSR_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+9,"io_i_CSR_WD",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+27,"io_WB_Src",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+16,"io_WB_ALU",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_WB_snpc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+72,"io_WB_ReadData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+23,"io_WB_o_Result",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+60,"io_o_CSR_dnpc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+23,"casez_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->pushNamePrefix("csr ");
    tracep->declBit(c+80,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+81,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+31,"io_isECALL",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+30,"io_isMRET",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+33,"io_CSR_rs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+29,"io_CSR_op",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+9,"io_i_WriteData",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+75,"io_o_RD",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+10,"io_i_pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+60,"io_o_CSR_dnpc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+76,"mstatus",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+77,"mcause",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+78,"mtvec",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+79,"mepc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,"csr_choosen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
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
    bufp->fullIData(oldp+1,(vlSelf->Top__DOT__dmem__DOT___inst_fetch_inst),32);
    bufp->fullBit(oldp+2,((0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state))));
    bufp->fullBit(oldp+3,(((0U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                           & (1U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))));
    bufp->fullIData(oldp+4,((((1U != (IData)(vlSelf->Top__DOT__dmem__DOT__state)) 
                              | (0U == (IData)(vlSelf->Top__DOT__dmem__DOT__state)))
                              ? 0U : vlSelf->Top__DOT__dmem__DOT__rdata)),32);
    bufp->fullIData(oldp+5,(vlSelf->Top__DOT__dmem__DOT__rdata),32);
    bufp->fullCData(oldp+6,(vlSelf->Top__DOT__dmem__DOT__state),4);
    bufp->fullBit(oldp+7,((((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                               & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b0e5436__0) 
                                  & (IData)(((0x1aU 
                                              == (0x1aU 
                                                  & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                             & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)))))) 
                           | (0x7fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_21)))));
    bufp->fullBit(oldp+8,(((0xffffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_12)) 
                           | ((0x3fffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_13)) 
                              | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_15)) 
                                 | ((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_44)) 
                                    | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                       & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                          & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                             & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                 >> 1U) 
                                                & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                   & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0) 
                                                      & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_hb0892c4e__0)))))))))))));
    bufp->fullIData(oldp+9,(vlSelf->Top__DOT___idu_io_RD1),32);
    bufp->fullIData(oldp+10,(vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg),32);
    bufp->fullIData(oldp+11,(vlSelf->Top__DOT___idu_io_RD2),32);
    bufp->fullIData(oldp+12,(vlSelf->Top__DOT___idu_io_o_ImmExt),32);
    bufp->fullCData(oldp+13,(vlSelf->Top__DOT___idu_io_out_ALUCtrl),4);
    bufp->fullCData(oldp+14,(vlSelf->Top__DOT___idu_io_out_br_type),3);
    bufp->fullBit(oldp+15,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0));
    bufp->fullIData(oldp+16,(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp),32);
    bufp->fullIData(oldp+17,((vlSelf->Top__DOT___idu_io_o_ImmExt 
                              + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)),32);
    bufp->fullIData(oldp+18,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1),32);
    bufp->fullIData(oldp+19,(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2),32);
    bufp->fullQData(oldp+20,((0x7fffffffffffffffULL 
                              & ((QData)((IData)(vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data1)) 
                                 << (0x1fU & vlSelf->Top__DOT__exu__DOT____Vcellinp__alu__io_data2)))),63);
    bufp->fullIData(oldp+22,(((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                               ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                   ? 0U : vlSelf->Top__DOT__imem__DOT__rdata)
                               : 0U)),32);
    bufp->fullIData(oldp+23,(vlSelf->Top__DOT__wbu__DOT__casez_tmp),32);
    bufp->fullCData(oldp+24,(vlSelf->Top__DOT___idu_io_out_Ld_T),3);
    bufp->fullCData(oldp+25,(vlSelf->Top__DOT___idu_io_out_St_T),2);
    bufp->fullBit(oldp+26,((0U != (IData)(vlSelf->Top__DOT__idu__DOT___output_orMatrixOutputs_T_19))));
    bufp->fullCData(oldp+27,(vlSelf->Top__DOT___idu_io_out_WB_Src),2);
    bufp->fullBit(oldp+28,(vlSelf->Top__DOT___idu_io_out_pc_sel));
    bufp->fullBit(oldp+29,((0x3ffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_33))));
    bufp->fullBit(oldp+30,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_58)));
    bufp->fullBit(oldp+31,((0xffffffffU == vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_24)));
    bufp->fullBit(oldp+32,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
                            | ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                               & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                  & (IData)(((7U == 
                                              (7U & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                             & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h39ced28c__0) 
                                                | (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h3d5139f8__0)))))))));
    bufp->fullSData(oldp+33,(vlSelf->Top__DOT___idu_io_CSR_rs),12);
    bufp->fullIData(oldp+34,(vlSelf->Top__DOT__idu__DOT__output_invInputs),30);
    bufp->fullBit(oldp+35,(((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                            & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                               & (IData)(((((((((0x7bffe3U 
                                                 == 
                                                 (0x7bffe3U 
                                                  & vlSelf->Top__DOT__idu__DOT__output_invInputs)) 
                                                & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0)) 
                                               & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b039684__0)) 
                                              & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b1fc553__0)) 
                                             & (IData)(vlSelf->Top__DOT__ifu__DOT__state)) 
                                            & (~ (IData)(vlSelf->__VdfgTmp_ha8a88e5c__0))) 
                                           & (vlSelf->Top__DOT__imem__DOT__rdata 
                                              >> 0x14U)) 
                                          & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h19057e4a__0)))))));
    bufp->fullCData(oldp+36,((((IData)((0x3fU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T_7))) 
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
                                           | (IData)(vlSelf->__VdfgTmp_he79a2dd2__0)))))),5);
    bufp->fullIData(oldp+37,(((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                               ? ((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                                   ? 0U : (vlSelf->Top__DOT__imem__DOT__rdata 
                                           >> 7U)) : 0U)),25);
    bufp->fullCData(oldp+38,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1),5);
    bufp->fullCData(oldp+39,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2),5);
    bufp->fullCData(oldp+40,(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rd),5);
    bufp->fullBit(oldp+41,(((0xffU == (IData)(vlSelf->Top__DOT__idu__DOT___output_andMatrixOutputs_T)) 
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
                                                    | (((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b71f49c__0) 
                                                        & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b752501__0) 
                                                           & (vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                              & ((vlSelf->Top__DOT__idu__DOT__output_invInputs 
                                                                  >> 1U) 
                                                                 & ((IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_h4b07e7b9__0) 
                                                                    & (IData)(vlSelf->Top__DOT__idu__DOT____VdfgTmp_he22b0fa2__0)))))) 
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
    bufp->fullIData(oldp+42,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_0),32);
    bufp->fullIData(oldp+43,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_1),32);
    bufp->fullIData(oldp+44,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_2),32);
    bufp->fullIData(oldp+45,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_3),32);
    bufp->fullIData(oldp+46,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_4),32);
    bufp->fullIData(oldp+47,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_5),32);
    bufp->fullIData(oldp+48,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_6),32);
    bufp->fullIData(oldp+49,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_7),32);
    bufp->fullIData(oldp+50,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_8),32);
    bufp->fullIData(oldp+51,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_9),32);
    bufp->fullIData(oldp+52,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_10),32);
    bufp->fullIData(oldp+53,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_11),32);
    bufp->fullIData(oldp+54,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_12),32);
    bufp->fullIData(oldp+55,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_13),32);
    bufp->fullIData(oldp+56,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_14),32);
    bufp->fullIData(oldp+57,(vlSelf->Top__DOT__idu__DOT__regs__DOT__regOfVec_15),32);
    bufp->fullIData(oldp+58,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs1))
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
    bufp->fullIData(oldp+59,(((8U & (IData)(vlSelf->Top__DOT__idu__DOT____Vcellinp__regs__io_rs2))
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
    bufp->fullIData(oldp+60,(((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                               ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                               : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                   ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                   : 0U))),32);
    bufp->fullBit(oldp+61,((1U & (~ (IData)(vlSelf->Top__DOT__ifu__DOT__state)))));
    bufp->fullBit(oldp+62,((0U == (IData)(vlSelf->Top__DOT__imem__DOT__state))));
    bufp->fullIData(oldp+63,(((IData)(vlSelf->Top__DOT__ifu__DOT__state)
                               ? 0U : vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)),32);
    bufp->fullBit(oldp+64,(vlSelf->Top__DOT__imem__DOT__io_axi_rvalid_0));
    bufp->fullBit(oldp+65,(vlSelf->Top__DOT__ifu__DOT__state));
    bufp->fullIData(oldp+66,(((IData)(vlSelf->__VdfgTmp_ha8a88e5c__0)
                               ? 0U : vlSelf->Top__DOT__imem__DOT__rdata)),32);
    bufp->fullIData(oldp+67,((((7U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                               | ((5U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                  | ((3U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)) 
                                     | (1U == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1)))))
                               ? ((1U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                   ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec
                                   : ((2U == (IData)(vlSelf->Top__DOT__wbu__DOT__csr__DOT___io_o_CSR_dnpc_T))
                                       ? vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc
                                       : 0U)) : ((2U 
                                                  == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                                  ? vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp
                                                  : 
                                                 ((4U 
                                                   == (IData)(vlSelf->Top__DOT__ifu__DOT___dnpc_T_1))
                                                   ? 
                                                  (vlSelf->Top__DOT___idu_io_o_ImmExt 
                                                   + vlSelf->Top__DOT__ifu__DOT__pc__DOT__pcReg)
                                                   : 0U)))),32);
    bufp->fullBit(oldp+68,(((IData)(vlSelf->Top__DOT___idu_io_out_pc_sel) 
                            | ((IData)(vlSelf->Top__DOT__exu__DOT__alu__DOT__casez_tmp_0) 
                               | (IData)(vlSelf->Top__DOT__ifu__DOT____VdfgTmp_he484fc68__0)))));
    bufp->fullIData(oldp+69,(vlSelf->Top__DOT__imem__DOT__rdata),32);
    bufp->fullCData(oldp+70,(vlSelf->Top__DOT__imem__DOT__state),4);
    bufp->fullIData(oldp+71,(vlSelf->Top__DOT__imem__DOT___inst_fetch_inst),32);
    bufp->fullIData(oldp+72,(((4U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                               ? ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                   ? 0U : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                            ? 0U : 
                                           (0xffU & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                               : ((2U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                   ? ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                       ? (0xffffU & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                          >> 7U)))) 
                                           << 8U) | 
                                          (0xffU & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))
                                   : ((1U & (IData)(vlSelf->Top__DOT___idu_io_out_Ld_T))
                                       ? (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata))
                                       : vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata)))),32);
    bufp->fullCData(oldp+73,(((2U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T))
                               ? 1U : (((1U == (IData)(vlSelf->Top__DOT___idu_io_out_St_T)) 
                                        | (0U != (IData)(vlSelf->Top__DOT___idu_io_out_St_T)))
                                        ? 3U : 0xfU))),8);
    bufp->fullIData(oldp+74,(vlSelf->Top__DOT__lsu__DOT__dpic__DOT__rdata),32);
    bufp->fullIData(oldp+75,(vlSelf->Top__DOT__wbu__DOT___csr_io_o_RD),32);
    bufp->fullIData(oldp+76,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mstatus),32);
    bufp->fullIData(oldp+77,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mcause),32);
    bufp->fullIData(oldp+78,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mtvec),32);
    bufp->fullIData(oldp+79,(vlSelf->Top__DOT__wbu__DOT__csr__DOT__mepc),32);
    bufp->fullBit(oldp+80,(vlSelf->clock));
    bufp->fullBit(oldp+81,(vlSelf->reset));
    bufp->fullBit(oldp+82,(0U));
    bufp->fullIData(oldp+83,(0U),32);
}
