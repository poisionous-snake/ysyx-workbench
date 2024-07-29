package IFU
import chisel3._
import chisel3.util._

import DpicStub._
import AXI.Signal
import PC._
import Fetch._
import Sram._

class IFU extends Module {
  val io = IO(new Bundle {
    val PCSrc_B = Input(Bool())
    val PCSrc_J = Input(Bool())
    val dnpc_B = Input(UInt(32.W))
    val dnpc_J = Input(UInt(32.W))
    val dnpc_CSR = Input(UInt(32.W))
    val isECALL = Input(Bool())
    val isMRET = Input(Bool())
    val out = Output(UInt(32.W)) // pc
    val o_inst = Output(UInt(32.W)) // inst
    val axi = new Signal.AXI
  })
  /*
    借助DPI-C 实现  将out都拉到顶层模块
   */
  val pc = Module(new PC)

  val dnpc =
    MuxLookup(Cat(io.PCSrc_B, io.PCSrc_J, io.isECALL | io.isMRET), 0.U)(
      Seq(
        "b100".U -> io.dnpc_B,
        "b010".U -> io.dnpc_J,
        "b001".U -> io.dnpc_CSR,
        "b011".U -> io.dnpc_CSR,
        "b101".U -> io.dnpc_CSR,
        "b111".U -> io.dnpc_CSR
      )
    )
  pc.io.stall := true.B // end
  pc.io.PCSrc := io.PCSrc_J | io.PCSrc_B | io.isECALL | io.isMRET
  pc.io.dnpc := dnpc
  io.out := pc.io.pc

  val idle :: read_start :: read_valid :: read_ready :: read_finish :: read_end :: Nil =
    Enum(6)
  // io.axi.arvalid := false.B
  // io.axi.araddr := 0.U
  // io.axi.rready := false.B
  io.axi.awvalid := false.B
  io.axi.awaddr := 0.U
  io.axi.wdata := 0.U
  io.axi.wstrb := 0.U
  io.axi.bready := false.B
  io.axi.wvalid := false.B

  // val rdata = RegInit(0.U(32.W))
  // val araddr = RgeInit(0.U(32.W))
  val state = RegInit(0.U(4.W))

  // araddr := io.addr
  state := MuxLookup(state, idle)(
    List(
      idle /*-> read_start,
      /* read */
      read_start */ -> read_valid,
      read_valid -> Mux(io.axi.arready, read_ready, read_valid),
      read_ready -> Mux(io.axi.rvalid, read_finish, read_ready),
      read_finish -> read_end,
      read_end  -> idle
    )
  )

  /* if rst */
  val awvalid = RegInit(0.U(1.W))
  val wvalid = RegInit(0.U(1.W))
  val arvalid = RegInit(0.U(1.W))

  val rready = RegInit(0.U(1.W))
  val bready = RegInit(0.U(1.W))

  val awaddr = RegInit(0.U(32.W))
  val araddr = RegInit(0.U(32.W))

  val wdata = RegInit(0.U(32.W))
  val rdata = RegInit(0.U(32.W))

  /* full initialize*/
  /* you cant order a circuit to  */
  io.axi.awvalid := false.B
  io.axi.wvalid := false.B
  io.axi.arvalid := false.B
  io.axi.rready := false.B
  io.axi.bready := false.B

  when(state === idle) {}

    /* read */
    // .elsewhen(state === read_start) {
    //   araddr := pc.io.pc
    //   io.axi.arvalid := true.B
    //   io.axi.rready := false.B
    // }
    //把pc 传给 MEM 后， pc 都不能 变
    .elsewhen(state === read_valid) {
      araddr := pc.io.pc
      pc.io.stall := true.B  // PC 暂停
      io.axi.arvalid := true.B
      io.axi.rready := false.B
    }
    .elsewhen(state === read_ready) {
      pc.io.stall := true.B // PC 暂停
      io.axi.arvalid := false.B
      io.axi.rready := true.B
    }
    .elsewhen(state === read_finish) {
      rdata := io.axi.rdata
      io.axi.awvalid := true.B
      io.axi.rready := true.B
      /*  */
      pc.io.stall := true.B // 把 pc 
    }
    .elsewhen(state === read_end) {
                 pc.io.stall := false.B       // 等一拍到上升沿后 rdata 才会变， 这是时候传出 rdata的值才有效 而非 全0 ， 如果不用 寄存器 暂时存储 rdata的值， 就会出现 没有完全初始化的现象
    }
    .otherwise {
      io.axi.awvalid := false.B
      io.axi.wvalid := false.B
      io.axi.arvalid := false.B
      io.axi.rready := false.B
      io.axi.bready := false.B
      pc.io.stall := true.B 
    }
  // io.axi.arvalid := arvalid
  io.axi.araddr := araddr
  // io.axi.rready := rready
  // io.axi.awvalid := awvalid
  io.axi.awaddr := awaddr
  // io.axi.wvalid := wvalid
  io.axi.wdata := wdata
  io.axi.wstrb := "b1111".U
  // io.axi.bready := bready

  /*  */
  io.o_inst := rdata
}
