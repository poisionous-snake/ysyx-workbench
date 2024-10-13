package Arb
import chisel3._
import chisel3.util._

import AXI.Signal
class Arb extends Module {
  val io = IO(new Bundle {
    val ifu = Flipped(new Signal.AXI)
    val lsu = Flipped(new Signal.AXI)
    val out = new Signal.AXI
  })
  /*   00         01     10      */
  // val s_idle :: s_ifu :: s_lsu :: Nil = Enum(3)
  /*   00         01        10            11     */
  val s_idle :: s_ifu :: s_lsu_write :: s_lsu_read :: Nil = Enum(4)
  val state = RegInit(s_idle)
  state := MuxLookup(state, s_idle)(
    List(
      s_idle -> Mux(
        io.ifu.arvalid,
        s_ifu,
        Mux(io.lsu.awvalid & io.lsu.wvalid, s_lsu_write, Mux(io.lsu.arvalid, s_lsu_read, s_idle))
      ),
      s_ifu -> Mux(io.ifu.rvalid, s_idle, s_ifu),
      s_lsu_write -> Mux(
        io.lsu.bvalid & io.lsu.bready,
        s_idle,
        s_lsu_write
      ),
      s_lsu_read -> Mux(
        io.lsu.rvalid & io.lsu.rready,
        s_idle,
        s_lsu_read
      )
    )
  )
  /* Read transection */
  io.out.arid := 0.U
  io.out.arlen := 0.U
  io.out.arsize := 0.U 
  io.out.arburst := "b01".U 
  /* Write transection */
  io.out.awid := 0.U
  io.out.awlen := 0.U
  io.out.awsize := 0.U 
  io.out.awburst := "b01".U 
  io.out.wlast := true.B

  val arvalid = RegInit(io.ifu.arvalid)
  val araddr = RegInit(io.ifu.araddr)
  val rready = RegInit(io.ifu.rready)
  val awvalid = RegInit(io.ifu.awvalid)
  val awaddr = RegInit(io.ifu.awaddr)
  val wvalid = RegInit(io.ifu.wvalid)
  val wdata = RegInit(io.ifu.wdata)
  val wstrb = RegInit(io.ifu.wstrb)
  val bready = RegInit(io.ifu.bready)
  val arready = RegInit(io.out.arready)
  val rvalid = RegInit(io.out.rvalid)
  val rdata = RegInit(io.out.rdata)
  val awready = RegInit(io.out.awready)
  val wready = RegInit(io.out.wready)
  val bvalid = RegInit(io.out.bvalid)
  /* Full AXI */
  val rresp = RegInit(io.out.rresp)
  val rlast = RegInit(io.out.rlast)
  val rid = RegInit(io.out.rid)
  val bresp = RegInit(io.out.bresp)
  val bid = RegInit(io.out.bid)

  io.ifu.arready := arready
  io.ifu.rvalid := rvalid
  io.ifu.rdata := rdata
  io.ifu.awready := awready
  io.ifu.wready := wready
  io.ifu.bvalid := bvalid
  io.ifu.rresp := rresp
  io.ifu.rlast := true.B
  io.ifu.rid := rid
  io.ifu.bresp := bresp
  io.ifu.bid := bid

  io.lsu.arready := arready // full initialization
  io.lsu.rvalid := rvalid
  io.lsu.rdata := rdata
  io.lsu.awready := awready
  io.lsu.wready := wready
  io.lsu.bvalid := bvalid
  io.lsu.rresp := rresp
  io.lsu.rlast := true.B
  io.lsu.rid := rid
  io.lsu.bresp := bresp
  io.lsu.bid := bid
  // 写通道全部分配给lsu
  //   output          input
  io.out.awvalid := io.lsu.awvalid
  io.lsu.awready := io.out.awready
  io.out.wvalid := io.lsu.wvalid
  io.lsu.wready := io.out.wready

  io.out.awaddr := io.lsu.awaddr
  io.out.wdata := io.lsu.wdata
  io.out.wstrb := io.lsu.wstrb

  io.lsu.bvalid := io.out.bvalid
  io.out.bready := io.lsu.bready

  io.lsu.bresp := io.out.bresp

  // 读通道视状态机决定

  when(state === s_ifu) {
    io.out.arvalid := io.ifu.arvalid
    io.out.araddr := io.ifu.araddr
    io.out.arsize := "b010".U // io.ifu.arsize /*TODO*/  // the length of a instruction is always 32 4-byte  // 区分transfer 和 transection
    io.out.rready := io.ifu.rready
    io.out.bready := io.ifu.bready

    io.ifu.arready := io.out.arready
    io.ifu.rvalid := io.out.rvalid
    io.ifu.awready := io.out.awready
    io.ifu.wready := io.out.wready
    io.ifu.bvalid := io.out.bvalid
    io.ifu.arready := io.out.arready
    io.ifu.rvalid := io.out.rvalid
  }.elsewhen((state === s_lsu_read) || (state === s_lsu_write)) {
    io.out.arvalid := io.lsu.arvalid
    io.out.araddr := io.lsu.araddr
    io.out.arsize := io.lsu.arsize /*TODO*/
    io.out.rready := io.lsu.rready
    io.out.bready := io.lsu.bready
    io.out.rready := io.lsu.rready
    io.out.bready := io.lsu.bready

    io.lsu.arready := io.out.arready
    io.lsu.rvalid := io.out.rvalid
    io.lsu.awready := io.out.awready
    io.lsu.wready := io.out.wready
    io.lsu.bvalid := io.out.bvalid
    io.lsu.arready := io.out.arready
    io.lsu.rvalid := io.out.rvalid
  }.otherwise {
    io.out.rready := rready
    io.ifu.arready := false.B
    io.ifu.rvalid := false.B
    io.lsu.arready  := false.B 
    io.lsu.rvalid := false.B
    io.lsu.awready := false.B 
    io.lsu.wready := false.B
  }
  /* duplicate single input to multiple outputs */
  io.lsu.rdata := io.out.rdata
  io.lsu.rresp := io.out.rresp
  io.ifu.rdata := io.out.rdata
  io.ifu.rresp := io.out.rresp
  io.out.araddr := Mux((state === s_lsu_write)|| (state === s_lsu_read)|| io.lsu.arvalid, io.lsu.araddr, io.ifu.araddr)
  io.out.arvalid := io.ifu.arvalid | io.lsu.arvalid  // io.ifu.arvalid -> s_ifu io.lsu.arvalid -> s_lsu out的arvalid都应该置为1 
  // when(io.lsu.arvalid )
}
