package IFU
import chisel3._
import chisel3.util._

import DpicStub._
import PC._
import Fetch._
import SRAM._
// import InstMem._
import SRAM._

class IFU extends  Module{
    val io = IO(new Bundle{
        val PCSrc_B = Input(Bool())
        val PCSrc_J = Input(Bool())
        val dnpc_B = Input(UInt(32.W))
        val dnpc_J = Input(UInt(32.W))
        val dnpc_CSR = Input(UInt(32.W))
        val isECALL = Input(Bool())
        val isMRET = Input(Bool())
        val out  = Output(UInt(32.W))   
        val o_inst = Output(UInt(32.W))
    })
    /* 
    借助DPI-C 实现  将out都拉到顶层模块
     */
    val pc = Module (new PC)

    val dnpc = MuxLookup(Cat(io.PCSrc_B, io.PCSrc_J,io.isECALL|io.isMRET),0.U)(Seq(
        "b100".U->io.dnpc_B,
        "b010".U->io.dnpc_J,
        "b001".U->io.dnpc_CSR,
        "b011".U->io.dnpc_CSR,
        "b101".U->io.dnpc_CSR,
        "b111".U->io.dnpc_CSR
    )) 
    pc.io.PCSrc := io.PCSrc_J | io.PCSrc_B | io.isECALL | io.isMRET
    pc.io.dnpc  := dnpc
    io.out := pc.io.pc
    /* DPI-C */
    // val fetch = Module(new Fetch)
    // fetch.io.pc := pc.io.pc
    // io.o_inst := fetch.io.inst   
    
    /* 将IFU访问的存储器改造成SRAM */
    val sram_fetch = Module(new SRAM)
    sram_fetch.io.pc := pc.io.pc
    io.o_inst := sram_fetch.io.inst

    /* Performance test */
    // val imem = Module(new InstMem)

    // imem.io.pc := pc.io.pc 
    // io.o_inst := imem.io.inst   
} 






















