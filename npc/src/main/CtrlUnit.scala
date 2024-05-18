package CtrlUnit 
import chisel3._
import chisel3.util._
import ALU._

object SlimInst{
    def TYPE_S      = BitPat("b0100011")
    def TYPE_R      = BitPat("b0110011")
    def TYPE_B      = BitPat("b1100011")
    def TYPE_J      = BitPat("b1101111")
    def TYPE_I_ALU  = BitPat("b0010011")
    def TYPE_I_LOAD = BitPat("b0000011")
    def TYPE_I_E    = BitPat("b1110011")
}
class CtrlUnitIO extends Bundle{
    val Zero = Input(UInt(1.W))
    val op = Input(UInt(7.W))
    val funct3 = Input(UInt(3.W))
    val funct7 = Input(UInt(1.W))
    val PCSrc = Output(UInt(1.W))     // 
    val ResultSrc = Output(UInt(1.W)) // RedFile WriteData Mux signal 
    val MemWrite = Output(UInt(1.W))
    val ALUCtrl = Output(UInt(4.W))
    val ALUSrc = Output(UInt(1.W))
    val ImmSrc = Output(UInt(5.W))
    val RegWrite = Output(UInt(1.W))
}

class CtrlUnit extends Module{
    val io = IO(new CtrlUnitIO)
    //Internal signals
    val ALUOp = Wire(UInt(2.W)) // for ALU Decoder 
    val Branch = Wire(UInt(1.W))
    val Jump = Wire(UInt(1.W))
    //Main Decoder
    val decodersignals = ListLookup(
        // Input signal 
        io.op,
        // Default Output
        List(
            0.U(5.W),  // ImmSrc
            0.U(1.W),  // RegWrite
            0.U(1.W),   // MemWrite
            0.U(1.W),      //ALUSrc  0 -> no Imm , 1 -> Imm 
            0.U(1.W),          //Jump 
            0.U(1.W)           //Branch
        ),
        Array(
            SlimInst.TYPE_R->List (
                "b00000".U,
                "b1".U,
                "b0".U,
                "b0".U,
                "b0".U,         //Jump 
                "b0".U           //Branch
            ),
            SlimInst.TYPE_J->List(
                "b00010".U,
                "b1".U,
                "b0".U,
                "b1".U,
                "b0".U,          //Jump 
                "b0".U(1.W)           //Branch
            ),
            SlimInst.TYPE_B->List(
                "b00100".U,
                "b0".U,
                "b0".U,
                "b0".U,
                "b0".U,          //Jump 
                "b1".U          //Branch

            ),
            SlimInst.TYPE_I_ALU->List(
                "b10000".U,
                "b1".U,
                "b0".U,
                "b1".U,
                0.U,          //Jump 
                0.U        //Branch
            ),
            SlimInst.TYPE_I_LOAD->List(
                "b10000".U,
                "b1".U,
                "b0".U,
                "b0".U,
                0.U,          //Jump 
                0.U           //Branch
            ),
            SlimInst.TYPE_S-> List(
                "b01000".U,
                "b0".U,
                "b1".U,
                "b1".U,
                0.U,          //Jump 
                0.U           //Branch
            )
        )
    )
    val immSrc::regWrite::memWrite::aluSrc::jump::branch::Nil = decodersignals
    ALUOp := 0.U
    //ALU Decoder

    Jump := jump 
    Branch := branch
    io.PCSrc := (io.Zero & Branch) | Jump 
    io.ResultSrc := 0.U
    io.ALUCtrl := 0.U
    io.ALUSrc := aluSrc
    io.ImmSrc := immSrc
    io.MemWrite := memWrite
    io.RegWrite := regWrite
    
}

 
 
 
 
 
 