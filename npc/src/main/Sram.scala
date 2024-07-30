package Sram
import chisel3._
import chisel3.util._

import Fetch._
import AXI.Signal
import os.stat
import os.read
import os.write
// import AXI.State

class SRAM extends Module {
  val io = IO(new Bundle {
    val axi = Flipped(new Signal.AXI)
  })

  /* Wrapped as DPI-C */
  val data_fetch = Module(new Fetch)
  val rdata = RegInit(0.U(32.W))
  data_fetch.io.pc := io.axi.araddr
  rdata := data_fetch.io.inst

  /*  */
  io.axi.arready := false.B
  io.axi.rvalid := false.B

  io.axi.awready := false.B
  io.axi.wready := false.B
  io.axi.bvalid := false.B

  val w_state = RegInit(0.U(4.W))
  val w_idle :: aw_handshake :: write_delay :: write_ready :: Nil = Enum(4)
  w_state := MuxLookup(w_state, w_idle)(
    List(
      w_idle -> Mux(io.axi.awvalid & io.axi.wvalid, aw_handshake, w_idle),
      aw_handshake -> write_delay,
      write_delay -> write_ready,
      write_ready -> Mux(io.axi.bvalid & io.axi.bready, w_idle, write_ready)
    )
  )

  when(w_state === w_idle) {}
    .elsewhen(w_state === aw_handshake) {
      io.axi.awready := true.B
      io.axi.wready := true.B 
    }
    .elsewhen(w_state === write_ready) {
      io.axi.bvalid := true.B
    }
    .elsewhen(w_state === write_delay) {
      /* do nothing  write for data */
    }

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

  val state = RegInit(0.U(4.W))
  val idle :: ar_handshake :: read_delay :: read_ready :: Nil = Enum(4)
  state := MuxLookup(state, idle)(
    List(
      idle -> Mux(io.axi.arvalid, ar_handshake, idle),
      ar_handshake -> read_delay,
      read_delay -> read_ready,
      read_ready -> Mux(io.axi.rvalid & io.axi.rready, idle, read_ready)
    )
  )

  when(state === idle) {}
    .elsewhen(state === ar_handshake) {
      io.axi.arready := true.B
    }
    .elsewhen(state === read_ready) {
      io.axi.rvalid := true.B
    }
    .elsewhen(state === read_delay) {
      /* do nothing  write for data */
    }

  io.axi.rdata := rdata

}
