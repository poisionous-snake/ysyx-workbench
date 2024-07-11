package Top
import chisel3._
import chisel3.util._
import chisel3.util.experimental.loadMemoryFromFileInline
import DataMem._
import PC._
import ysyx_23060217_MEM._
import ysyx_23060217_EXU._
import ysyx_23060217_WBU._
import ysyx_23060217_IDU._
import ysyx_23060217_IFU._
import CtrlUnit._ 
import ALU._
import RegFile._
import Extend._
import Decoder._
import PCTarget._
class Top extends Module{ 
    // val io = IO(new Bundle{
    //     val halt = Output(Bool())
    //     }
    // )
    // val Decoder = Module(new Decoder())
    // val Extend = Module(new Extend()) 
    // val CtrlUnit = Module(new CtrlUnit())
    // val RegFile = Module(new RegFile())
    // val PC = Module(new PC())
    // val ALU = Module(new ALU())
    // val PCTarget = Module(new PCTarget())
    // val DataMem = Module(new DataMem())
    // val InstMem = Mem(1024/4, UInt(32.W))
    // loadMemoryFromFileInline(InstMem, "prog.hex")
    // val Inst = InstMem(PC.io.pc(30,2))

    // //Ebreak
    // val isEbreak = Inst.asUInt === "x00100073".U
    // RegFile.io.rs1 := Mux(isEbreak, 10.U(5.W), Decoder.io.rs1)
    // RegFile.io.rs2 := Mux(isEbreak, 11.U(5.W), Decoder.io.rs2)
    // Decoder.io.Inst := Inst
    // Decoder.io.op <> CtrlUnit.io.op
    // Decoder.io.funct3   <> CtrlUnit.io.funct3
    // Decoder.io.funct7 <> CtrlUnit.io.funct7
    // //Decoder.io.rs1  <> RegFile.io.rs1
    // //Decoder.io.rs2  <> RegFile.io.rs2
    // Decoder.io.rd   <> RegFile.io.rd 
    // Decoder.io.imm  <> Extend.io.Imm
    // CtrlUnit.io.ImmSrc <> Extend.io.ImmSrc
    // CtrlUnit.io.RegWrite <> RegFile.io.rdwen
    // CtrlUnit.io.ALUSrc <> ALU.io.ALUSrc 
    // CtrlUnit.io.PCSrc <> PC.io.PCSrc
    // CtrlUnit.io.ALUCtrl <> ALU.io.op_code
    // RegFile.io.OutData1 <> ALU.io.data2_R
    // RegFile.io.OutData2 <> ALU.io.data1
    // Extend.io.ImmExt <> ALU.io.data2_I
    // ALU.io.Zero <> CtrlUnit.io.Zero
    // ALU.io.op_code <> CtrlUnit.io.ALUCtrl
    // when(CtrlUnit.io.ResultSrc === "b00".U){
    //     RegFile.io.WriteData := ALU.io.result 
    // }.elsewhen(CtrlUnit.io.ResultSrc === "b01".U){
    //     RegFile.io.WriteData := DataMem.io.ReadData
    // }.otherwise{
    //     RegFile.io.WriteData := PCTarget.io.dnpc
    // }
    // DataMem.io.addr <> ALU.io.result
    // DataMem.io.WD <> RegFile.io.OutData2
    // DataMem.io.MemWrite <> CtrlUnit.io.MemWrite
    // PCTarget.io.ImmExt <> Extend.io.ImmExt
    // PC.io.pc <> PCTarget.io.pc
    // PC.io.dnpc <> PCTarget.io.dnpc 
    // //io.halt := isEbreak && (RegFile.io.OutData1 === 1.U)   
    // io.halt := isEbreak
    val ifu = Module(new ysyx_23060217_IFU)
    val idu = Module(new ysyx_23060217_IDU)
    val exu = Module(new ysyx_23060217_EXU)
    val mem = Module(new ysyx_23060217_MEM)
    val wbu = Module(new ysyx_23060217_WBU)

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


