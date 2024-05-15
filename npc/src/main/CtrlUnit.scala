package CtrlUnit 
import chisel3._
import chisel3.util._
class CtrlUnitIO extends Bundle{
    val Zero = Input(UInt(1.W))
    val op = Input(UInt(7.W))
    val funct3 = Input(UInt(3.W))
    val funct7 = Input(UInt(1.W))
    val PCSrc = Output(UInt(1.W))
    val ResultSrc = Output(UInt(1.W))
    val MemWrite = Output(UInt(1.W))
    val ALUCtrl = Output(UInt(3.W))
    val ALUSrc = Output(UInt(1.W))
    val ImmSrc = Output(UInt(5.W))
    val RegWirte = Output(UInt(1.W))
}

 
 
 
 
 
 