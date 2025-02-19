// package core
// import chisel3._
// import chisel3.util._

// class EXU extends Module {
//   val io = IO(new Bundle {
//     val Src1 = Input(Bool())
//     val Src2 = Input(Bool())
//     val i_rd1 = Input(UInt(32.W)) // --+
//     val i_pc = Input(UInt(32.W)) // ---+----data1
//     val i_rd2 = Input(UInt(32.W)) // ------+
//     val i_ImmExt = Input(UInt(32.W)) // ---+----data2
//     val i_alu_op = Input(UInt(4.W))
//     val i_br_type = Input(UInt(3.W))
//     val o_Branch = Output(Bool())
//     val o_alu_result = Output(UInt(32.W))
//     val o_pc_taregt = Output(UInt(32.W))

//     val i_valid = Input(Bool()) // from idu
//     val o_valid = Output(Bool()) // to lsu
//     val i_ready = Input(Bool()) // from lsu
//     val o_ready = Output(Bool()) // to idu
//   })
//   val alu = Module(new ALU)
//   val pctarget = Module(new PCTarget)

//   val ready = RegInit(io.o_ready)
//   val valid = RegInit(io.i_valid)

//   /*-----Multi-cycle Processor-----*/
//   val alu_result = RegInit(0.U(32.W))
//   // alu_result := alu.io.result  --> at needed point
//   io.o_alu_result := alu_result

//   io.o_ready := ready
//   io.o_valid := valid
// //
//   ready := false.B
//   valid := false.B
//   val s_BeforeSK1 :: s_BetweenSK12 :: Nil = Enum(2)
//   val m_state = RegInit(s_BeforeSK1)
//   // next_sate -> combinational logic
//   val next_state = WireDefault(m_state)
//   m_state := MuxLookup(m_state, s_BeforeSK1)(
//     List(
//       s_BeforeSK1 -> Mux(io.i_valid & io.o_ready, s_BetweenSK12, s_BeforeSK1),
//       s_BetweenSK12 -> Mux(io.o_valid & io.i_ready, s_BeforeSK1, s_BetweenSK12)
//     )
//   )
//   when(m_state === s_BeforeSK1) {
//     io.o_valid := false.B
//     io.o_ready := true.B
//     /* 将时序逻辑元件的写/读使能全部置为0 */
//   }.elsewhen(m_state === s_BetweenSK12) {
//     io.o_ready := false.B
//     io.o_valid := true.B
//     when(io.i_ready) {
//       alu_result := alu.io.result
//     }
//     io.tmp_difftest := true.B
//     /*
//     先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
//     同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
//      */
//   }
//   // TODO EXU 完成计算
//   alu.io.data1 := Mux(io.Src1, io.i_pc, io.i_rd1)
//   alu.io.data2 := Mux(
//     io.Src2,
//     io.i_rd2,
//     io.i_ImmExt
//   ) // 把选择数据放在ALU外部来做，EXU内部来做 Decoupled
//   alu.io.alu_op := io.i_alu_op
//   alu.io.br_type := io.i_br_type
//   io.o_Branch := alu.io.Branch // diliver to  IFU as PC sel
//   /*-----Single-cycle Processor-----*/
//   // io.o_alu_result := alu.io.result
//   pctarget.io.i_pc := io.i_pc
//   pctarget.io.i_ImmExt := io.i_ImmExt
//   io.o_pc_taregt := pctarget.io.o_PCtarget
// }
package core
import chisel3._
import chisel3.util._

class EXU extends Module {
  val io = IO(new Bundle {
    val in = Flipped(DecoupledIO(new IDU2EXU))
    val out = Decoupled(new EXU2LSU)
    val dnpc = Output(UInt(32.W))
    val pcSel = Output(Bool())
  })
  val alu = Module(new ALU)
  val pctarget = Module(new PCTarget)
  val csr = Module(new CSR)
  
  // val s_idle :: s_fire :: Nil = Enum(2)
  // val state = RegInit(s_idle)
  // state := MuxLookup(state, s_idle)(
  //   List(
  //     s_idle -> Mux(io.in.fire, s_fire, s_idle),
  //     s_fire -> Mux(io.out.fire, s_idle, s_fire)
  //   )
  // )

  alu.io.data1 := Mux(io.in.bits.aluSrc1, io.in.bits.pc, io.in.bits.data1)
  alu.io.data2 := Mux(io.in.bits.aluSrc2, io.in.bits.data2, io.in.bits.immExt)
  alu.io.alu_op := io.in.bits.aluOp
  alu.io.br_type := io.in.bits.brOp
  val isBranch = alu.io.Branch
  io.out.bits.isBranch := isBranch 
  io.out.bits.aluRes := alu.io.result

  pctarget.io.i_pc := io.in.bits.pc
  pctarget.io.i_ImmExt := io.in.bits.immExt

  csr.io.wen := true.B // TODO
  csr.io.pc := io.in.bits.pc
  csr.io.isECALL := io.in.bits.isECALL
  csr.io.isMRET := io.in.bits.isMRET
  csr.io.CSR_rs := io.in.bits.csr
  csr.io.i_WriteData := io.in.bits.data1
  csr.io.CSR_op := io.in.bits.csrOp
  io.out.bits.dataCSR := csr.io.rdata

  val dnpcCSR = csr.io.o_CSR_dnpc
  val pcSel = isBranch | io.in.bits.isJump | io.in.bits.isECALL | io.in.bits.isMRET
  io.dnpc := MuxLookup(Cat(isBranch, io.in.bits.isJump, io.in.bits.isECALL | io.in.bits.isMRET), 0.U)(
      Seq(
        "b100".U -> pctarget.io.o_PCtarget,
        "b010".U -> alu.io.result,
        "b001".U -> dnpcCSR,
        "b011".U -> dnpcCSR,
        "b101".U -> dnpcCSR,
        "b111".U -> dnpcCSR
      )
    )
  io.pcSel := pcSel
  
  io.out.bits.data1 := io.in.bits.data1
  io.out.bits.data2 := io.in.bits.data2
  io.out.bits.needMem := io.in.bits.needMem
  io.out.bits.memW := io.in.bits.memW
  io.out.bits.stOp := io.in.bits.stOp
  io.out.bits.ldOp := io.in.bits.ldOp
  io.out.bits.wbSrc := io.in.bits.wbSrc
  io.out.bits.isECALL := io.in.bits.isECALL
  io.out.bits.isMRET := io.in.bits.isMRET
  io.out.bits.csr := io.in.bits.csr
  io.out.bits.csrOp := io.in.bits.csrOp
  io.out.bits.pc := io.in.bits.pc
  io.out.bits.regW := io.in.bits.regW

  io.in.ready := !io.in.valid || io.out.fire
  io.out.valid := io.in.valid
}
