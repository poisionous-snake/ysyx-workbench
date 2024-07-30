package LSU //load store unit
import chisel3._
import chisel3.util._

import AXI.Signal

class V_LSU extends BlackBox with HasBlackBoxPath {
  val io = IO(new Bundle {
    val valid = Input(Bool())
    val addr = Input(UInt(32.W))
    val wdata = Input(UInt(32.W))
    val wmask = Input(UInt(8.W))
    val r_data = Output(UInt(32.W))
    val wen = Input(Bool())
  })
  addPath("./src/main/resources/lsu-dpic.sv")
}

class LSU extends Module {
  val io = IO(new Bundle {
    val LD_t = Input(UInt(3.W)) // 用来给读出的数据作立即数扩展
    val St_T = Input(UInt(2.W)) // wmask
    val addr = Input(UInt(32.W)) // 读/写地址
    val i_data = Input(UInt(32.W)) // 写数据
    val i_MemW = Input(Bool()) // 写使能 only Store
    val o_rdata = Output(UInt(32.W))
    val valid = Input(Bool()) // both Load  & store from IDU
    val axi = new Signal.AXI
  })
  val wmask = Wire(UInt(8.W))
  wmask := MuxLookup(io.St_T, "h3".U)(
    Seq(
      0.U -> 0x0f.U(8.W),
      1.U -> 0x03.U(8.W),
      2.U -> 0x01.U(8.W)
    )
  )

  val idle :: write_start :: write_valid :: write_ready :: write_bready :: write_end :: read_start :: read_valid :: read_ready :: read_finish :: read_end :: Nil =
    Enum(11)

  val state = RegInit(0.U(4.W))

  state := MuxLookup(state, idle)(
    List(
      idle -> Mux(io.valid, Mux(io.i_MemW, write_start, read_start), idle),
      /* write */
      write_start -> Mux(
        io.axi.awready & io.axi.wready,
        write_valid,
        write_start
      ),
      write_valid -> Mux(
        io.axi.bvalid & io.axi.bready,
        idle,
        write_valid
      ),
      /* read  */
      read_start -> Mux(
        io.axi.arvalid & io.axi.arready,
        read_valid,
        read_start
      ),
      read_valid -> Mux(
        io.axi.rready & io.axi.rvalid, 
        idle, 
        read_valid
      )
    )
  )

  val awaddr = RegInit(0.U(32.W))
  val araddr = RegInit(0.U(32.W))

  val wdata = RegInit(0.U(32.W))
  val rdata = RegInit(0.U(32.W))

  val wstrb = RegInit(0.U(4.W))
  /* Initialization */
  io.axi.awvalid := false.B
  io.axi.wvalid := false.B
  io.axi.arvalid := false.B
  io.axi.rready := false.B
  io.axi.bready := false.B

  when(state === idle) {}
    /* write */
    .elsewhen(state === write_start) {
      awaddr := io.addr
      wdata := io.i_data
      io.axi.awvalid := true.B
      io.axi.wvalid := true.B
    }
    .elsewhen(state === write_ready) {
      io.axi.bready := true.B
    }
    .elsewhen(state === write_valid) {
      io.axi.bready := true.B
    }
    /* read */
    .elsewhen(state === read_start) {
      araddr := io.addr
      io.axi.arvalid := true.B
    }
    .elsewhen(state === read_valid) {
      io.axi.arvalid := true.B
    }
    .elsewhen(state === read_ready) {}
    .elsewhen(state === read_finish) {
      rdata := io.axi.rdata
      io.axi.rready := true.B
    }
    .elsewhen(state === read_end) {}
  io.o_rdata := MuxLookup(io.LD_t, "h0".U)(
    Seq(
      "b000".U -> rdata,
      "b001".U -> Cat(
        Fill(16, rdata(15)),
        rdata(15, 0)
      ), // 读出的数据没做立即数扩展
      "b010".U -> Cat(Fill(24, rdata(7)), rdata(7, 0)),
      "b011".U -> Cat(Fill(16, 0.U), rdata(15, 0)),
      "b100".U -> Cat(Fill(24, 0.U), rdata(7, 0))
    )
  )
  io.axi.araddr := araddr
  io.axi.awaddr := awaddr
  io.axi.wdata := wdata
  io.axi.wstrb := wstrb
}
