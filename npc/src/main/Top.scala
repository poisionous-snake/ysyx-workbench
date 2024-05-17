package Top
import PC._
import chisel3._
import chisel3.util._
import CtrlUnit._ 
import ALU._
import RegFile._
import Extend._
import Decoder._
class Top extends Module{ 
    val io = IO(new Bundle{
        val Inst = Input(UInt(32.W))
        val WriteData = Input(UInt(32.W))
        }
    )
    val Decoder = Module(new Decoder())
    val Extend = Module(new Extend()) 
    val CtrlUnit = Module(new CtrlUnit())
    val RegFile = Module(new RegFile())
    //val PC = Module(new PC())
    val ALU = Module(new ALU())
    io.Inst <> Decoder.io.Inst
    Decoder.io.op <> CtrlUnit.io.op
    Decoder.io.funct3   <> CtrlUnit.io.funct3
    Decoder.io.funct7 <> CtrlUnit.io.funct7
    Decoder.io.rs1  <> RegFile.io.rs1
    Decoder.io.rs2  <> RegFile.io.rs2
    Decoder.io.rd   <> RegFile.io.rd 
    Decoder.io.imm  <> Extend.io.Imm
    CtrlUnit.io.ImmSrc <> Extend.io.ImmSrc
    CtrlUnit.io.RegWrite <> RegFile.io.rdwen
    RegFile.io.OutData1 <> ALU.io.data2
    RegFile.io.OutData2 <> ALU.io.data1
    ALU.io.Zero <> CtrlUnit.io.Zero
    ALU.io.op_code <> CtrlUnit.io.ALUCtrl
    io.WriteData <> RegFile.io.WriteData

    
}


