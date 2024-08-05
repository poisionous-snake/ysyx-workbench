package Sram
import chisel3._
import chisel3.util._

import Fetch._
import AXI.Signal
import os.stat
import os.read
import os.write

class SRAM extends Module {
  val io = IO(new Bundle {
    val axi = Flipped(new Signal.AXI)
  })

  /* Wrapped as DPI-C */
  val data_fetch = Module(new Fetch)
  val rdata = RegInit(0.U(32.W))
  data_fetch.io.pc := io.axi.araddr
  rdata := data_fetch.io.inst

  io.axi.arready := false.B
  io.axi.rvalid := false.B
  io.axi.awready := false.B
  io.axi.wready := false.B
  io.axi.bvalid := false.B

  val s_idle :: s_wait_ready :: s_wait_valid :: Nil = Enum(3)
  val state = RegInit(s_idle)

  state := MuxLookup(state, s_idle)(
    List(
      s_idle -> Mux(io.axi.arvalid | io.axi.awvalid, s_wait_ready, s_idle),
      s_wait_ready -> Mux(
        (io.axi.arvalid & io.axi.arready) | ((io.axi.awvalid & io.axi.awready) & (io.axi.wvalid & io.axi.wready)),
        s_wait_valid,
        s_wait_ready
      ),
      s_wait_valid -> Mux(io.axi.rready & io, axi.rvalid, s_idle, s_wait_valid)
    )
  )

  when(state === s_idle) {}
    .elsewhen(state === s_wait_ready) {}
    .elsewhen(state === s_wait_ready) {}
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

  io.axi.rdata := rdata

}
