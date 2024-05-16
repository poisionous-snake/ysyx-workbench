package Top
import PC._
import chisel3._
import chisel3.util._
import CtrlUnit._ 
inport ALU._
import RegFile._
import Extend._
import Decoder._
class Top extends Module{ 
    val io = IO(new Bundle{
        val Inst = Input(UInt(32.W))
        }
    )
    val Decoder = Module(new Decoder())
    val Extend = Module(new Extend()) 
    val CtrlUnit = Module(new CtrlUnit())
    val RegFile = Module(new RegFile())
    val ALU = Module(new ALU())
    io.Inst <> Decoder.io.Inst
    Decoder.io.op <> CtrlUnit.io.op
    Decoder.io.funct3   <> CtrlUnit.io.funct3
    Decoder.io.funct7 <> CtrlUnit.io.funct7
    Decoder.io.rs1  <> ALU.io.rs1
    Decoder.io.rs2  <> ALU.io.rs2
    Decoder.io.rd   <> ALU.io.rd 
    Decoder.io.imm  <> Extend.io.Imm
    CtrlUnit.io.ImmSrc <> Extend.io.ImmSrc
    CtrlUnit.io.RegWrite <> RedFile.io.rdwen


    
}


