package Top
import chisel3._
import chisel3.util._

import DpicStub._
import EXU._
import WBU._
import IDU._
import LSU._
import IFU._

import Sram._

class Top extends Module{ 
    val io = IO(new Bundle{
       
    })
    val stub = Module(new DpicStub)
    val ifu = Module(new IFU)
    val idu = Module(new IDU)
    val exu = Module(new EXU)
    val lsu = Module(new LSU)
    val wbu = Module(new WBU)

    val imem = Module(new SRAM)
    val dmem = Module(new SRAM)

    ifu.io.PCSrc_B <> exu.io.o_Branch //Branch 有条件跳转
    ifu.io.PCSrc_J <> idu.io.out.pc_sel //Jal Jalr 无条件跳转
    ifu.io.dnpc_B <> exu.io.o_pc_taregt
    ifu.io.dnpc_J <> exu.io.o_alu_result

    idu.io.out.ALUSrc1 <> exu.io.Src1
    idu.io.out.ALUSrc2 <> exu.io.Src2
 
    idu.io.out.br_type <> exu.io.i_br_type  
    idu.io.out.WB_Src <> wbu.io.WB_Src
    idu.io.out.ALUCtrl <> exu.io.i_alu_op
    idu.io.o_ImmExt <> exu.io.i_ImmExt

    idu.io.out.Ld_T <> lsu.io.LD_t
    idu.io.out.St_T <> lsu.io.St_T

    idu.io.RD1 <> exu.io.i_rd1
    idu.io.RD2 <> exu.io.i_rd2
    idu.io.i_inst <> ifu.io.o_inst
    idu.io.i_WriteData <> wbu.io.WB_o_Result 
    idu.io.RD2 <> lsu.io.i_data 
    exu.io.i_pc <> ifu.io.out
    exu.io.o_alu_result <> wbu.io.WB_ALU
    idu.io.out.WB_Src <> wbu.io.WB_Src
    lsu.io.addr <> exu.io.o_alu_result
    lsu.io.o_rdata <> wbu.io.WB_ReadData 
    ifu.io.out  <> wbu.io.WB_snpc //need to be added by 4  
    
    idu.io.out.MemW <> lsu.io.i_MemW
    
    idu.io.CSR_rs <> wbu.io.i_CSR_src
    idu.io.out.CSR_op <> wbu.io.i_CSR_op
    wbu.io.i_CSR_WD <> idu.io.RD1

    idu.io.out.CSR_ecall <> wbu.io.isECALL
    idu.io.out.CSR_mret  <> wbu.io.isMRET
    idu.io.out.CSR_ecall <> ifu.io.isECALL
    idu.io.out.CSR_mret  <> ifu.io.isMRET
    idu.io.out.o_LSU_valid <> lsu.io.valid
    ifu.io.dnpc_CSR <> wbu.io.o_CSR_dnpc

    /* multi-cycle signals */
    // ifu.io.i_end <> ifu.io.i_end
    ifu.io.axi <> imem.io.axi

    lsu.io.axi <> dmem.io.axi
    // StageConnect(ifu.io.out, idu.io.in)
    // StageConnect(idu.io.out, exu.io.in)
    // StageConnect(exu.io.out, wbu.io.in)
}

object StageConnect {
  def apply[T <: Data](left: DecoupledIO[T], right: DecoupledIO[T]) = {
    val arch = "single"
    // 为展示抽象的思想, 此处代码省略了若干细节
    if      (arch == "single")   { right.bits := left.bits }
    else if (arch == "multi")    { right <> left }
    else if (arch == "pipeline") { right <> RegEnable(left, left.fire) }
    else if (arch == "ooo")      { right <> Queue(left, 16) }
  }
}


