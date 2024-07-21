package CSR
import chisel3._
import chisel3.util._

class CSRIO extends Bundle{
    val CSR_rs = Input(UInt(12.W))
    val CSR_op = Input(Bool())
    val i_WriteData = Input(UInt(32.W))
    val o_RD = Output(UInt(32.W)) 
}

class CSR extends Module {
    val io = IO(new CSRIO)
    val mstatus = RegInit("h00001800".U) //
    val mcause  = RegInit(0.U)
    val mtvec   = RegInit(0.U)
    val mepc    = RegInit(0.U)
    
    val csr_choosen = Wire(UInt(32.W))
    csr_choosen := MuxLookup(io.CSR_rs, 0.U)(Seq(
        "h341".U -> mepc,
        "h342".U -> mcause,
        "h300".U -> mstatus,
        "h305".U -> mtvec 
    ))
    io.o_RD := csr_choosen
    val tmp = RegInit(0.U(32.W))
    tmp := csr_choosen | io.i_WriteData
    csr_choosen := Mux(io.CSR_op, io.i_WriteData, tmp)  
}     
     