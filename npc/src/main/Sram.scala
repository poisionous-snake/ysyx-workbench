package Sram
import chisel3._
import chisel3.util._

import Fetch._
import AXI.Signal
import os.stat
// import AXI.State

class SRAM extends Module {
  val io = IO(new Bundle {
    val axi = Flipped(new Signal.AXI)
  })

  /* Wrapped as DPI-C */
  val inst_fetch = Module(new Fetch)
  val rdata = RegInit(0.U(32.W))
  inst_fetch.io.pc := io.axi.araddr
  rdata := inst_fetch.io.inst

  /*  */
  io.axi.arready := false.B
  io.axi.rvalid := false.B 

  io.axi.awready := false.B 
  io.axi.wready := false.B 
  io.axi.bvalid := false.B
  /* val  */

  val w_idle :: w_start :: w_bready :: w_end :: Nil = Enum(4)
  val w_state = RegInit(0.U(4.W))
  /*
  VALID mustnot be dependent of READY

  Read transaction dependencies
  - the master must not wait for slave to assert ARREADY before asserting ARVALID
  - the slave can wait for ARVALID to be asserted before it asserts ARREADY
  - the slave can assert ARREADY before ARVALID is asserted
  - the slave must wait for both ARVALID and ARREDAY to be asserted before it asserts AVALID to  indicat that valid data is avaible
  - the slave must not wait the master to assert READY before asserting AVALID
  - the master can wait for RVALID to be asserted before it asserts RREADY
  - the master can assert RREADY before RVALID is asserted

  idle -> AWVALID  high

  Write transaction dependencies
  - the master must
   */
  w_state := MuxLookup(state, w_idle)(
    List(
      w_idle -> Mux(io.axi.awvalid & io.axi.wvalid, w_start, w_idle),
      w_start -> Mux(io.axi.bready, w_start, w_end),
      w_end -> w_idle
    )
  )

  val state = RegInit(0.U(4.W))
  val idle :: wait_ready :: Nil = Enum(2)
  // v
  // val
  state := MuxLookup(state, idle)(
    List(
      idle -> Mux(io.axi.arvalid, wait_ready, idle),
      wait_ready -> Mux(io.axi.rready, idle, wait_ready)
    )
  )

  when(state === idle) {
    /* Read */
    io.axi.arready := true.B
    io.axi.rvalid := false.B
    /* Write */
    io.axi.awready := false.B
    io.axi.wready := false.B
    io.axi.bvalid := false.B

    io.axi.awready := false.B
    io.axi.wready := false.B
  }.elsewhen(state === wait_ready) {
    /* Read */
    io.axi.arready := false.B
    io.axi.rvalid := true.B
    /* Write */
    io.axi.awready := false.B
    io.axi.wready := false.B
    io.axi.bvalid := false.B

    io.axi.rdata := rdata
    io.axi.awready := false.B
    io.axi.wready := false.B
  }.otherwise {
    io.axi.arready := false.B
    io.axi.rvalid := false.B
    io.axi.bvalid := false.B
    io.axi.rdata := 0.U
    io.axi.awready := false.B
    io.axi.wready := false.B
  }
  io.axi.rdata := rdata

}
