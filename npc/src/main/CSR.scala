package CSR
import chisel3._
import chisel3.util._

class CSRIO extends Bundle{
    val isECALL = Input(Bool())
    val isMRET = Input(Bool())
    val CSR_rs = Input(UInt(12.W))
    val CSR_op = Input(Bool())
    val i_WriteData = Input(UInt(32.W))
    val o_RD = Output(UInt(32.W)) 
    val i_pc = Input(UInt(32.W))
    val o_CSR_dnpc = Output(UInt(32.W))
}

class CSR extends Module {
    val io = IO(new CSRIO)
    val mstatus = RegInit("h00001800".U(32.W)) //
    val mcause  = RegInit(0.U(32.W))
    val mtvec   = RegInit(0.U(32.W))
    val mepc    = RegInit(0.U(32.W))
    
    dontTouch(mstatus)
    dontTouch(mcause )
    dontTouch(mtvec  )
    dontTouch(mepc   )
    
    val csr_choosen = Wire(UInt(32.W))
    csr_choosen := MuxLookup(io.CSR_rs, "h0".U)(Seq(
        "h341".U -> mepc,
        "h342".U -> mcause,
        "h300".U -> mstatus,
        "h305".U -> mtvec 
    ))
    io.o_RD := csr_choosen
    // val tmp = RegInit(0.U(32.W))
    // tmp := csr_choosen | io.i_WriteData
    when(io.CSR_rs === "h341".U){
        mepc    := Mux(io.CSR_op, io.i_WriteData, csr_choosen | io.i_WriteData)
    }    
    when(io.CSR_rs === "h342".U){
        mcause  := Mux(io.CSR_op, io.i_WriteData, csr_choosen | io.i_WriteData)
    }    
    when(io.CSR_rs === "h300".U){
        mstatus := Mux(io.CSR_op, io.i_WriteData, csr_choosen | io.i_WriteData)
    }    
    when(io.CSR_rs === "h305".U){
        mtvec   := Mux(io.CSR_op, io.i_WriteData, csr_choosen | io.i_WriteData)
    }
    when(io.isECALL){
        mstatus := Cat(mstatus(31,13),"b11".U(2.W),mstatus(10,8),mstatus(3),mstatus(6,4),0.U(1.W),mstatus(2,0))
        // mstatus := tmp2
        mcause := "hb".U
        //store pc 
        mepc := io.i_pc
    }
    when(io.isMRET) {
        mstatus := Cat(mstatus(31,13),"b00".U(2.W),mstatus(10,8),1.U(1.W),mstatus(6,4),mstatus(7),mstatus(2,0))
        // mstatus(3) := bit7
        // mstatus(7) := 1.U
        // mstatus(12,11) := "b00".U
        // mstatus := tmp3
    }  
    io.o_CSR_dnpc := MuxLookup(Cat(io.isMRET, io.isECALL), 0.U)(Seq(
        "b10".U -> mepc ,
        "b01".U -> mtvec
    ))
}     
     