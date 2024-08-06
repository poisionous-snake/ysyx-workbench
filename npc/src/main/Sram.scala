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
  val s_wait_valid :: sr_prepare_data :: sr_wait_ready :: sw_prepare_data :: sw_wait_ready :: Nil = Enum(5)
  val state = RegInit(s_wait_valid)
  val next_state = WireDefault(state)
  next_state := MuxLookup(state, s_wait_valid)(
    List(
      s_wait_valid -> Mux(
        io.axi.arvalid | io.axi.awvalid,
        Mux(io.axi.arvalid, sr_prepare_data, sw_prepare_data),
        s_wait_valid
      ),
      /*-----write-----*/ 
      sw_prepare_data-> Mux(
        ((io.axi.awvalid & io.axi.awready) & (io.axi.wvalid & io.axi.wready)),
        sw_wait_ready,
        sw_prepare_data
      ),
      sw_wait_ready -> Mux(
        (io.axi.bvalid & io.axi.bready),
        s_wait_valid,
        sw_wait_ready
      ),
      /*-----read-----*/ 
      sr_prepare_data -> Mux(
        (io.axi.arvalid & io.axi.arready),
        sr_wait_ready,
        sr_prepare_data
      ),
      sr_wait_ready -> Mux(
        (io.axi.rready & io.axi.rvalid),
        s_wait_valid,
        sr_wait_ready
      )
    )
  )
  //state := next_state 
  when(next_state === s_wait_valid) {
    //
  }.elsewhen(next_state === sw_prepare_data) {
    io.axi.arready := true.B
  }.elsewhen(next_state === sw_wait_ready) {
    io.axi.bvalid := true.B
  }.elsewhen(next_state === sr_prepare_data){
    io.axi.awready := true.B
    io.axi.wready := true.B
  }.elsewhen(next_state === sr_wait_ready){
    io.axi.rvalid := true.B
  }
  state := next_state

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
