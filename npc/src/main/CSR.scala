package CSR
import chisel3._
import chisel3.util._

class CSRIO extends Bundle{
    val CSR_rs = Input(UInt(12.W))
    val CSR_op = Input(Bool())
    val i_WriteData = Iutput(UInt(32.W))
    val o_RD = Output(UInt(32.W)) 
}

class CSR extends Module {
    val io = IO(new CSRIO)
    val mstatus = RegInit("0x1800".U)
    val mcause  = RegInit(0.U)
    val mtvec   = RegInit(0.U)
    val mepc    = RegInit(0.U)
    
    val csr_choosen = Wire(UInt(32.W))
    csr_choosen := MuxLookup(io.CSR_rs, 0.U)(Seq(
        "0x341".U -> csr.io.o_mepc,
        "0x342".U -> csr.io.o_mcause,
        "0x300".U -> csr.io.o_mstatus,
        "0x305".U -> csr.io.o_mtvec 
    ))
    io.o_RD := csr_choosen
    csr_choosen := Mux(io.CSR_op, io.i_WriteData, csr_choosen | io.i_WriteData)  
}     
     