package core

import chisel3._
import chisel3.util._

class IFU2IDU extends Bundle {
    val inst = Output(UInt(32.W))
    val pc = Input(UInt(32.W))
}

class IDU2EXU extends Bundle {
    //EXU
    val data1 = Output(UInt(32.W))
    val data2 = Output(UInt(32.W))
    val immExt = Output(UInt(32.W))
    val aluSrc1 = Output(Bool())
    val aluSrc2 = Output(Bool())
    val aluOp = Output(UInt(4.W))
    val pc = Output(UInt(32.W))
    val brOp = Output(UInt(3.W))
    //LSU
    val needMem = Output(Bool())
    val memW = Output(Bool())
    val ldOp = Output(UInt(3.W))
    val stOp = Output(UInt(2.W))
    //WBU
    val wbSrc = Output(UInt(2.W))
    val csr = Output(UInt(12.W))
    val isECALL = Output(Bool())
    val isMRET = Output(Bool())
    val csrOp = Output(Bool())
    // ??? 
    val regW = Output(Bool())
    val isJump = Output(Bool())
    val isFENCE_I = Output(Bool())
    val rs1 = Output(UInt(5.W))
    val rs2 = Output(UInt(5.W))
    val rd = Output(UInt(5.W))
}

class EXU2LSU extends Bundle {
    //LSU
    val data1 = Output(UInt(32.W))
    val data2 = Output(UInt(32.W))
    val aluRes = Output(UInt(32.W))
    val isBranch = Output(Bool())
    val pcTarget = Output(UInt(32.W))
    val needMem = Output(Bool())
    val memW = Output(Bool())
    val stOp = Output(UInt(2.W))
    val ldOp = Output(UInt(3.W))
    //WBU
    val pc = Output(UInt(32.W))
    val wbSrc = Output(UInt(2.W))
    val csr = Output(UInt(12.W))
    val isECALL = Output(Bool())
    val isMRET = Output(Bool())
    val csrOp = Output(Bool())
    val regW = Output(Bool())
}

class LSU2WBU extends Bundle {
    val data1 = Output(UInt(32.W))
    val wbSrc = Output(UInt(2.W))
    val rdata = Output(UInt(32.W))
    val pc = Output(UInt(32.W))
    val pcTarget = Output(UInt(32.W))
    val aluRes = Output(UInt(32.W))
    val csr = Output(UInt(12.W))
    val isECALL = Output(Bool())
    val isMRET = Output(Bool())
    val csrOp = Output(Bool()) 
    val regW = Output(Bool())
}

class WBU2 extends Bundle {
    // IDU
    val wbRes = Output(UInt(32.W))
    val regW = Output(Bool())
    // IFU
    val dnpc = Output(UInt(32.W))
    val pcSel = Output(Bool())
    // val isFENCE_I = Output(Bool())
}