package Top
import chisel3._
import chisel3.util._

import DpicStub._
import EXU._
import WBU._
import IDU._
import LSU._
import IFU._

class Top extends Module{ 
    val io = IO(new Bundle{
       
    })
    val stub = Module(new DpicStub)
    val ifu = Module(new IFU)
    val idu = Module(new IDU)
    val exu = Module(new EXU)
    val lsu = Module(new LSU)
    val wbu = Module(new WBU)

    ifu.io.PCSrc <> exu.io.o_Branch
    ifu.io.dnpc <> exu.io.o_alu_result

    // idu.io.out.isEbreak <> exu.io.//直接拉到顶层使用dpic
    idu.io.out.ALUSrc1 <> exu.io.Src1
    idu.io.out.ALUSrc2 <> exu.io.Src2
    // idu.io.out.Ld_T <> exu.io.i_Ld_T        //dpic  +---脚跟交给EXU处理 
    // idu.io.out.St_T <> exu.io.i_St_T        //dpic  +
    idu.io.out.br_type <> exu.io.i_br_type  
    //  idu.io.out.MemW <> exu.io.    // Mem -> 还没想好
    idu.io.out.WB_Src <> wbu.io.WB_Src
    //idu.io.out.isIllegal    //dpic 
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
    ifu.io.dnpc <> exu.io.o_alu_result
    
    idu.io.out.MemW <> lsu.io.i_MemW
    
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


