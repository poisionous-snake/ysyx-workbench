package CtrlUnit 
import chisel3._
import chisel3.util._

object SlimInst{
    def TYPE_S      = BitPat("b0100011")
    def TYPE_R      = BitPat("b0110011")
    def TYPE_B      = BitPat("b1100011")
    def TYPE_J      = BitPat("b1101111")
    def TYPE_I_ALU  = BitPat("b0010011")
    def TYPE_I_LOAD = BitPat("b0000011")
}
class CtrlUnitIO extends Bundle{
    val Zero = Input(UInt(1.W))
    val op = Input(UInt(7.W))
    val funct3 = Input(UInt(3.W))
    val funct7 = Input(UInt(1.W))
    val PCSrc = Output(UInt(1.W))
    val ResultSrc = Output(UInt(1.W)) //RedFile WriteData Mux signal 
    val MemWrite = Output(UInt(1.W))
    val ALUCtrl = Output(UInt(3.W))
    val ALUSrc = Output(UInt(1.W))
    val ImmSrc = Output(UInt(5.W))
    val RegWirte = Output(UInt(1.W))
}

class CtrlUnit extends Module{
    val io = IO(new CtrlUnitIO)
    //Internal signals
    val ALUOp = UInt(2.W) // for ALU Decoder 
    val Branch = UInt(1.W)
    val Jump = UInt(1.W)
    //Main Decoder
    val decodersignals = ListLookup(
        // Input signal 
        io.op
        // Default Output
        List(
            0.U(5.W)

        ),
        Array(
            SlimInst.TYPE_R->List (
                UInt("b00000")
            ),
            SlimInst.TYPE_J->List(
                UInt("b00010")
            ),
            SlimInst.TYPE_B->list(
                UInt("b00100")

            ),
            SlimInst.TYPE_I_ALU->Inst(
                UInt("b10000")
            ),
            SlimInst.TYPE_I_LOAD->Inst(
                UInt("b10000")

            )
        )
    )
    val ImmSrc::Nil = decodersignals
 
    //ALU Decoder


    io.PCSrc := (io.Zero & Branch) | Jump 
    val io.PCSrc := 0.U
    val io.ResultSrc := 0.U
    val io.MemResult := 0.U
    val io.ALUCtrl := 0.U
    val io.ALUSrc := 0.U
    val io.ImmSrc := ImmSrc
    val io.RegWrite := 0.U
    
}

 
 
 
 
 
 