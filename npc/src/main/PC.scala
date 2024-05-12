package PC
import chisel3._
import chisel3.util._
//class PCIO extends Bundle{
 //   val dnpc = Input(UInt(32.W))
  //  val pc = Output(UInt(32.W))
  //  val npc = Output(UInt(32.W))
//}

//class PC extends Module{
 //   val io = IO(new PCIO) 
 //   val pcReg = RegInit(0x80000000L.U(32.W))
 //   val snpc = pcReg + 4.U
 //   io.npc := snpc 
 //   pcReg := io.npc 
  //  io.pc := pcReg 
//}

import chisel3._
import chisel3.util.MuxCase
import chisel3.util.MuxLookup

class PC(conf: CoreConfig) extends Module {

  val io = IO(new Bundle {
    val dnpc  = Input(UInt(conf.xlen.W))
    val taken = Input(Bool()) // taken dnpc or not
    val pc    = Output(UInt(conf.xlen.W))
    val npc   = Output(UInt(conf.xlen.W))
    val stall = Input(UInt(5.W))
  })

  val init = conf.ypcStart.U(conf.xlen.W)
  val snpc = io.pc + 4.U

  io.npc := Mux(io.taken, io.dnpc, snpc)

  val pcReg = RegInit(init)
  when(!io.stall(0)) {
    pcReg := io.npc
  } // otherwise just stop

  io.pc := pcReg
}
