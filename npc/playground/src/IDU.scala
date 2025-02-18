// package core
// import chisel3._
// import chisel3.util._
// import chisel3.util.BitPat
// import chisel3.util.experimental.decode._

// import Inst._
// import RegFile._
// import Extend._
// import Ebreak._
// import java.util.ResourceBundle

// class ID2EX extends Bundle {
//   val ALUSrc1 = Bool()
//   val ALUSrc2 = Bool()
//   val Ld_T = UInt(3.W)
//   val St_T = UInt(2.W)
//   val br_type = UInt(3.W)
//   val MemW = Bool()
//   val WB_Src = UInt(2.W)
//   // val isIllegal = Bool()
//   val ALUCtrl = UInt(4.W)
//   val pc_sel = Bool()
//   val CSR_op = Bool()
//   val CSR_mret = Bool()
//   val CSR_ecall = Bool()
//   val o_LSU_valid = Bool()
// }

// class IDU extends Module {
//   val io = IO(new Bundle {
//     val i_inst = Input(UInt(32.W))
//     val i_WriteData = Input(UInt(32.W))
//     val out = Output(new ID2EX)
//     val isFENCE_I = Output(Bool())
//     val o_ImmExt = Output(UInt(32.W)) //
//     val RD1 = Output(UInt(32.W)) //
//     val RD2 = Output(UInt(32.W)) //
//     val CSR_rs = Output(UInt(12.W)) //
//     val i_valid = Input(Bool()) // from ifu
//     val o_valid = Output(Bool()) // to exu
//     val i_ready = Input(Bool()) // from exu
//     val o_ready = Output(Bool()) // to ifu
//     val multi_rdwen = Input(Bool()) // 多周期RegFile使能，需要与译码出的rewen相与
//   })
//   val regs = Module(new RegFile)
//   val extend = Module(new Extend)
//   val ebreak = Module(new Ebreak)

//   val ready = RegInit(io.o_ready)
//   val valid = RegInit(io.i_valid)

//   /*----------Multi-cycle Processor Stage----------*/
//   val RD1 = RegInit(0.U(32.W))
//   val RD2 = RegInit(0.U(32.W))
//   io.RD1 := RD1
//   io.RD2 := RD2

//   io.o_ready := ready
//   io.o_valid := valid
//   ready := false.B
//   valid := false.B
//   val s_BeforeSK1 :: s_BetweenSK12 :: Nil = Enum(2)
//   val m_state = RegInit(s_BeforeSK1)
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
//     /* 将时序逻辑元件的写/读使能全部置为0
//        保证本模块的状态不会变
//      */
//   }.elsewhen(m_state === s_BetweenSK12) {
//     io.o_ready := false.B
//     // io.o_valid := true.B /* TODO */
//     RD1 := regs.io.OutData1
//     RD2 := regs.io.OutData2
//     io.o_valid := true.B

//     /*
//     先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
//     同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
//      */
//   }

//   /*
//     br_type -> ltu 000
//                lt 001
//                eq 010
//                geu 011
//                ge 100
//                ne 101
//                nop 111
//    */
//   /*
//     ld_type -> Word  000//无需扩展,但需要标记
//                 Half   001
//                 Byte   010
//                 Half Unsigned 011
//                 Byte Unsigned  100
//    */
//   /*
//     st_type -> Word  00
//                 Half  01
//                 Byte  10
//    */
//   /*
//     WB_src -> alu   00
//               snpc   01
//               CSR     10
//               read_data -> 11
//    */
//   /*
//     RS -> 0 -> |运算
//     RW -> 1
//    */
//   val table = TruthTable( //  PC->1 RS1->0| RS2->1 IMM->0
//     Map( // Ecall+CSR_op ALUSrc1                                        RegWrite  1->write, 0->Don't Write
//       // Mret-+ | | Ebreak+ | +-ALUSrc2                                UJBSI  |
//       // valid+| | | LUI J | | |  Ld_T St_T br_type WB_Src MemW ALUCtrl ImmSrc |isIllagal
//       Inst.LUI -> BitPat(
//         "b00 0 ?   1 0 0 0 0   ???  ??   111     00     ?    0000   10000  1 1 "
//       ),
//       Inst.AUIPC -> BitPat(
//         "b00 0 ?   0 0 0 1 0   ???  ??   111     00     ?    0000   10000  1 1 "
//       ),
//       Inst.JAL -> BitPat(
//         "b00 0 ?   0 1 0 1 0   ???  ??   111     01     ?    0000   01000  1 1 "
//       ),
//       Inst.JALR -> BitPat(
//         "b00 0 ?   0 1 0 0 0   ???  ??   111     01     ?    0000   00001  1 1 "
//       ),
//       Inst.BEQ -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   010     00     ?    0001   00100  0 1 "
//       ),
//       Inst.BNE -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   101     00     ?    0001   00100  0 1 "
//       ),
//       Inst.BLT -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   001     00     ?    0010   00100  0 1 "
//       ),
//       Inst.BGE -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   100     00     ?    0010   00100  0 1 "
//       ),
//       Inst.BLTU -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   000     00     ?    0011   00100  0 1 "
//       ),
//       Inst.BGEU -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   011     00     ?    0011   00100  0 1 "
//       ),
//       Inst.LB -> BitPat(
//         "b10 0 ?   0 0 0 0 0   010  ??   111     11     0    0000   00001  1 1 "
//       ),
//       Inst.LH -> BitPat(
//         "b10 0 ?   0 0 0 0 0   001  ??   111     11     0    0000   00001  1 1 "
//       ),
//       Inst.LW -> BitPat(
//         "b10 0 ?   0 0 0 0 0   000  ??   111     11     0    0000   00001  1 1 "
//       ),
//       Inst.LBU -> BitPat(
//         "b10 0 ?   0 0 0 0 0   100  ??   111     11     0    0000   00001  1 1 "
//       ),
//       Inst.LHU -> BitPat(
//         "b10 0 ?   0 0 0 0 0   011  ??   111     11     0    0000   00001  1 1 "
//       ),
//       Inst.SB -> BitPat(
//         "b10 0 ?   0 0 0 0 0   ???  10   111     00     1    0000   00010  0 1 "
//       ),
//       Inst.SH -> BitPat(
//         "b10 0 ?   0 0 0 0 0   ???  01   111     00     1    0000   00010  0 1 "
//       ),
//       Inst.SW -> BitPat(
//         "b10 0 ?   0 0 0 0 0   ???  00   111     00     1    0000   00010  0 1 "
//       ),
//       Inst.ADDI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0000   00001  1 1 "
//       ),
//       Inst.SLTI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0010   00001  1 1 "
//       ),
//       Inst.SLTIU -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0011   00001  1 1 "
//       ),
//       Inst.XORI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0110   00001  1 1 "
//       ),
//       Inst.ORI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0101   00001  1 1 "
//       ),
//       Inst.ANDI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0100   00001  1 1 "
//       ),
//       Inst.SLLI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0111   00001  1 1 "
//       ),
//       Inst.SRLI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    1000   00001  1 1 "
//       ),
//       Inst.SRAI -> BitPat(
//         "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    1001   00001  1 1 "
//       ),
//       Inst.ADD -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0000   ?????  1 1 "
//       ),
//       Inst.SUB -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0001   ?????  1 1 "
//       ),
//       Inst.SLL -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0111   ?????  1 1 "
//       ),
//       Inst.SLT -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0010   ?????  1 1 "
//       ),
//       Inst.SLTU -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0011   ?????  1 1 "
//       ),
//       Inst.XOR -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0110   ?????  1 1 "
//       ),
//       Inst.SRL -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    1000   ?????  1 1 "
//       ),
//       Inst.SRA -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    1001   ?????  1 1 "
//       ),
//       Inst.OR -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0101   ?????  1 1 "
//       ),
//       Inst.AND -> BitPat(
//         "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0100   ?????  1 1 "
//       ),
//       Inst.ECALL -> BitPat(
//         "b00 1 ?   0 0 0 ? ?   ???  ??   111     00     ?    ????   00001  0 1 "
//       ),
//       Inst.MRET -> BitPat(
//         "b01 0 ?   0 0 0 ? ?   ???  ??   111     00     ?    ????   ?????  0 1 "
//       ),
//       Inst.CSRRW -> BitPat(
//         "b00 0 1   0 0 0 ? ?   ???  ??   111     10     ?    ????   00001  1 1 "
//       ),
//       Inst.CSRRS -> BitPat(
//         "b00 0 0   0 0 0 ? ?   ???  ??   111     10     ?    ????   00001  1 1 "
//       ),
//       Inst.EBREAK -> BitPat(
//         "b00 0 ?   0 0 1 ? ?   ???  ??   111     00     ?    ????   ?????  0 1 "
//       )
//     ), // default
//     BitPat(
//       "b00 0 ? 0 0 0 ? ?   ???  ??   111     00     ?    ????   ?????  0 0"
//     )
//   )

//   regs.io.rs1 := io.i_inst(19, 15)
//   regs.io.rs2 := io.i_inst(24, 20)
//   regs.io.rd := io.i_inst(11, 7)
//   val output = Wire(UInt(31.W))

//   output := decoder(io.i_inst, table)
//   val isECALL = Wire(Bool())
//   val isMRET = Wire(Bool())
//   val isLUI = Wire(Bool())
//   io.out.o_LSU_valid := output(30)
//   isMRET := output(29)
//   isECALL := output(28)
//   io.out.CSR_op := output(27)
//   isLUI := output(26).asBool
//   io.out.pc_sel := output(25).asBool
//   // io.out.isEbreak  := output( 24 ).asBool  //1  -> top
//   io.out.ALUSrc1 := output(23).asBool // 1 一些需要asBool掉 -> EXU
//   io.out.ALUSrc2 := output(22).asBool // 1 -> EXU
//   io.out.Ld_T := output(21, 19) // 3 -> EXU 访存
//   io.out.St_T := output(18, 17) // 2 -> EXU 访存-----------+Mask
//   io.out.br_type := output(16, 14) // 3  -> EXU.alu          |
//   io.out.WB_Src := output(13, 12) // 2  -> WB Unit DPI-C    +---
//   io.out.MemW := output(11).asBool // 1  -> -----------------+
//   io.out.ALUCtrl := output(10, 7) // 4  -> EXU.alu
//   // io.out.ImmSrc    := output(  6 ,  2 )    // 5  -> EXU.immExt  -> in IDU
//   // io.out.RegWrite  := output(  1 ).asBool  // 1  -> IDU.RegW
//   // io.out.isIllegal := output(0).asBool // 1  -> Top

//   regs.io.rs1 := Mux(isLUI, 0.U, io.i_inst(19, 15))
//   regs.io.rs2 := Mux(isLUI, 0.U, io.i_inst(24, 20))

//   // PCSrc -> inALU
//   /* 调用DPI-C 机制 */ // 将isEbrak和isIllegal直接接到顶层模块
//   regs.io.rdwen := output(1) & io.multi_rdwen
//   regs.io.WriteData := io.i_WriteData // Expexted from WBU
//   extend.io.ImmSrc := output(6, 2)
//   extend.io.Imm := io.i_inst(31, 7)

//   io.o_ImmExt := extend.io.ImmExt
//   /*-----Single-cycle Processor Stage-----*/
//   // io.RD1 := regs.io.OutData1
//   // io.RD2 := regs.io.OutData2

//   io.RD1 := RD1
//   io.RD2 := RD2

//   io.CSR_rs := Mux(isMRET, "h300".U, io.i_inst(31, 20)) //csr
//   io.out.CSR_ecall := isECALL
//   io.out.CSR_mret := isMRET

//   io.isFENCE_I := io.i_inst === "h0000100f".U

//   /* DPI-C Ebreak */
//   ebreak.io.isEbreak := output(24).asBool

//   // decoder trace
//   val tracer = Module(new DecoderTracer)
//   tracer.io.clock := clock
//   tracer.io.valid := io.i_valid & output(0)
//   tracer.io.MemR := output(30) & ~output(11) // o_LSU_valid & ~MemW
//   tracer.io.MemW := output(11) // MemW
//   tracer.io.calculate := ~(isECALL | isMRET | (output(
//     13,
//     12
//   ) === "b10".U).asUInt) & ~(output(30) | output(25)) & (output(
//     16,
//     14
//   ) === "b111".U) & ~output(24)
//   tracer.io.csr := isECALL | isMRET | (output(
//     13,
//     12
//   ) === "b10".U).asUInt // currenly okay: csrrw csrrs
//   tracer.io.J := output(25) // pc_sel
//   tracer.io.B := output(16, 14) =/= "b111".U // br_type
// }

// class DecoderTracer extends BlackBox with HasBlackBoxResource {
//   val io = IO(new Bundle {
//     val MemR = Input(UInt(1.W))
//     val MemW = Input(UInt(1.W))
//     val J = Input(UInt(1.W))
//     val B = Input(UInt(1.W))
//     val calculate = Input(UInt(1.W))
//     val csr = Input(UInt(1.W))
//     val valid = Input(UInt(1.W))
//     val clock = Input(Clock())
//   })
//   addResource("/decoder-trace.sv")
// }

package core
import chisel3._
import chisel3.util._
import chisel3.util.experimental.decode._

class ID2EX extends Bundle {
  val ALUSrc1 = Bool()
  val ALUSrc2 = Bool()
  val Ld_T = UInt(3.W)
  val St_T = UInt(2.W)
  val br_type = UInt(3.W)
  val MemW = Bool()
  val WB_Src = UInt(2.W)
  // val isIllegal = Bool()
  val ALUCtrl = UInt(4.W)
  val pc_sel = Bool()
  val CSR_op = Bool()
  val CSR_mret = Bool()
  val CSR_ecall = Bool()
  val o_LSU_valid = Bool()
}

class IDU extends Module {
  val io = IO(new Bundle {
    val i_inst = Input(UInt(32.W))
    val i_WriteData = Input(UInt(32.W))
    val out = Output(new ID2EX)
    val isFENCE_I = Output(Bool())
    val o_ImmExt = Output(UInt(32.W)) //
    val RD1 = Output(UInt(32.W)) //
    val RD2 = Output(UInt(32.W)) //
    val CSR_rs = Output(UInt(12.W)) //
    val i_valid = Input(Bool()) // from ifu
    val o_valid = Output(Bool()) // to exu
    val i_ready = Input(Bool()) // from exu
    val o_ready = Output(Bool()) // to ifu
    val multi_rdwen = Input(Bool()) // 多周期RegFile使能，需要与译码出的rewen相与
  })
  val regs = Module(new RegFile)
  val extend = Module(new Extend)
  val ebreak = Module(new Ebreak)

  val ready = RegInit(io.o_ready)
  val valid = RegInit(io.i_valid)

  /*----------Multi-cycle Processor Stage----------*/
  val RD1 = RegInit(0.U(32.W))
  val RD2 = RegInit(0.U(32.W))
  io.RD1 := RD1
  io.RD2 := RD2

  io.o_ready := ready
  io.o_valid := valid
  ready := false.B
  valid := false.B
  val s_BeforeSK1 :: s_BetweenSK12 :: Nil = Enum(2)
  val m_state = RegInit(s_BeforeSK1)
  val next_state = WireDefault(m_state)
  m_state := MuxLookup(m_state, s_BeforeSK1)(
    List(
      s_BeforeSK1 -> Mux(io.i_valid & io.o_ready, s_BetweenSK12, s_BeforeSK1),
      s_BetweenSK12 -> Mux(io.o_valid & io.i_ready, s_BeforeSK1, s_BetweenSK12)
    )
  )
  when(m_state === s_BeforeSK1) {
    io.o_valid := false.B
    io.o_ready := true.B
    /* 将时序逻辑元件的写/读使能全部置为0
       保证本模块的状态不会变
     */
  }.elsewhen(m_state === s_BetweenSK12) {
    io.o_ready := false.B
    // io.o_valid := true.B /* TODO */
    RD1 := regs.io.OutData1
    RD2 := regs.io.OutData2
    io.o_valid := true.B

    /*
    先完成本模块需要的事务，完成之后将o_valid拉高 (reg)valid = 1
    同时使用寄存器储存本模块的输出(将寄存器的写使能置0(置1的条件是out.SK == 1))
     */
  }

  /*
    br_type -> ltu 000
               lt 001
               eq 010
               geu 011
               ge 100
               ne 101
               nop 111
   */
  /*
    ld_type -> Word  000//无需扩展,但需要标记
                Half   001
                Byte   010
                Half Unsigned 011
                Byte Unsigned  100
   */
  /*
    st_type -> Word  00
                Half  01
                Byte  10
   */
  /*
    WB_src -> alu   00
              snpc   01
              CSR     10
              read_data -> 11
   */
  /*
    RS -> 0 -> |运算
    RW -> 1
   */
  val table = TruthTable( //  PC->1 RS1->0| RS2->1 IMM->0
    Map( // Ecall+CSR_op ALUSrc1                                        RegWrite  1->write, 0->Don't Write
      // Mret-+ | | Ebreak+ | +-ALUSrc2                                UJBSI  |
      // valid+| | | LUI J | | |  Ld_T St_T br_type WB_Src MemW ALUCtrl ImmSrc |isIllagal
      Inst.LUI -> BitPat(
        "b00 0 ?   1 0 0 0 0   ???  ??   111     00     ?    0000   10000  1 1 "
      ),
      Inst.AUIPC -> BitPat(
        "b00 0 ?   0 0 0 1 0   ???  ??   111     00     ?    0000   10000  1 1 "
      ),
      Inst.JAL -> BitPat(
        "b00 0 ?   0 1 0 1 0   ???  ??   111     01     ?    0000   01000  1 1 "
      ),
      Inst.JALR -> BitPat(
        "b00 0 ?   0 1 0 0 0   ???  ??   111     01     ?    0000   00001  1 1 "
      ),
      Inst.BEQ -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   010     00     ?    0001   00100  0 1 "
      ),
      Inst.BNE -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   101     00     ?    0001   00100  0 1 "
      ),
      Inst.BLT -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   001     00     ?    0010   00100  0 1 "
      ),
      Inst.BGE -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   100     00     ?    0010   00100  0 1 "
      ),
      Inst.BLTU -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   000     00     ?    0011   00100  0 1 "
      ),
      Inst.BGEU -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   011     00     ?    0011   00100  0 1 "
      ),
      Inst.LB -> BitPat(
        "b10 0 ?   0 0 0 0 0   010  ??   111     11     0    0000   00001  1 1 "
      ),
      Inst.LH -> BitPat(
        "b10 0 ?   0 0 0 0 0   001  ??   111     11     0    0000   00001  1 1 "
      ),
      Inst.LW -> BitPat(
        "b10 0 ?   0 0 0 0 0   000  ??   111     11     0    0000   00001  1 1 "
      ),
      Inst.LBU -> BitPat(
        "b10 0 ?   0 0 0 0 0   100  ??   111     11     0    0000   00001  1 1 "
      ),
      Inst.LHU -> BitPat(
        "b10 0 ?   0 0 0 0 0   011  ??   111     11     0    0000   00001  1 1 "
      ),
      Inst.SB -> BitPat(
        "b10 0 ?   0 0 0 0 0   ???  10   111     00     1    0000   00010  0 1 "
      ),
      Inst.SH -> BitPat(
        "b10 0 ?   0 0 0 0 0   ???  01   111     00     1    0000   00010  0 1 "
      ),
      Inst.SW -> BitPat(
        "b10 0 ?   0 0 0 0 0   ???  00   111     00     1    0000   00010  0 1 "
      ),
      Inst.ADDI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0000   00001  1 1 "
      ),
      Inst.SLTI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0010   00001  1 1 "
      ),
      Inst.SLTIU -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0011   00001  1 1 "
      ),
      Inst.XORI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0110   00001  1 1 "
      ),
      Inst.ORI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0101   00001  1 1 "
      ),
      Inst.ANDI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0100   00001  1 1 "
      ),
      Inst.SLLI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    0111   00001  1 1 "
      ),
      Inst.SRLI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    1000   00001  1 1 "
      ),
      Inst.SRAI -> BitPat(
        "b00 0 ?   0 0 0 0 0   ???  ??   111     00     ?    1001   00001  1 1 "
      ),
      Inst.ADD -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0000   ?????  1 1 "
      ),
      Inst.SUB -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0001   ?????  1 1 "
      ),
      Inst.SLL -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0111   ?????  1 1 "
      ),
      Inst.SLT -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0010   ?????  1 1 "
      ),
      Inst.SLTU -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0011   ?????  1 1 "
      ),
      Inst.XOR -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0110   ?????  1 1 "
      ),
      Inst.SRL -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    1000   ?????  1 1 "
      ),
      Inst.SRA -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    1001   ?????  1 1 "
      ),
      Inst.OR -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0101   ?????  1 1 "
      ),
      Inst.AND -> BitPat(
        "b00 0 ?   0 0 0 0 1   ???  ??   111     00     ?    0100   ?????  1 1 "
      ),
      Inst.ECALL -> BitPat(
        "b00 1 ?   0 0 0 ? ?   ???  ??   111     00     ?    ????   00001  0 1 "
      ),
      Inst.MRET -> BitPat(
        "b01 0 ?   0 0 0 ? ?   ???  ??   111     00     ?    ????   ?????  0 1 "
      ),
      Inst.CSRRW -> BitPat(
        "b00 0 1   0 0 0 ? ?   ???  ??   111     10     ?    ????   00001  1 1 "
      ),
      Inst.CSRRS -> BitPat(
        "b00 0 0   0 0 0 ? ?   ???  ??   111     10     ?    ????   00001  1 1 "
      ),
      Inst.EBREAK -> BitPat(
        "b00 0 ?   0 0 1 ? ?   ???  ??   111     00     ?    ????   ?????  0 1 "
      )
    ), // default
    BitPat(
      "b00 0 ? 0 0 0 ? ?   ???  ??   111     00     ?    ????   ?????  0 0"
    )
  )

  regs.io.rs1 := io.i_inst(19, 15)
  regs.io.rs2 := io.i_inst(24, 20)
  regs.io.rd := io.i_inst(11, 7)
  val output = Wire(UInt(31.W))

  output := decoder(io.i_inst, table)
  val isECALL = Wire(Bool())
  val isMRET = Wire(Bool())
  val isLUI = Wire(Bool())
  io.out.o_LSU_valid := output(30)
  isMRET := output(29)
  isECALL := output(28)
  io.out.CSR_op := output(27)
  isLUI := output(26).asBool
  io.out.pc_sel := output(25).asBool
  // io.out.isEbreak  := output( 24 ).asBool  //1  -> top
  io.out.ALUSrc1 := output(23).asBool // 1 一些需要asBool掉 -> EXU
  io.out.ALUSrc2 := output(22).asBool // 1 -> EXU
  io.out.Ld_T := output(21, 19) // 3 -> EXU 访存
  io.out.St_T := output(18, 17) // 2 -> EXU 访存-----------+Mask
  io.out.br_type := output(16, 14) // 3  -> EXU.alu          |
  io.out.WB_Src := output(13, 12) // 2  -> WB Unit DPI-C    +---
  io.out.MemW := output(11).asBool // 1  -> -----------------+
  io.out.ALUCtrl := output(10, 7) // 4  -> EXU.alu
  // io.out.ImmSrc    := output(  6 ,  2 )    // 5  -> EXU.immExt  -> in IDU
  // io.out.RegWrite  := output(  1 ).asBool  // 1  -> IDU.RegW
  // io.out.isIllegal := output(0).asBool // 1  -> Top

  regs.io.rs1 := Mux(isLUI, 0.U, io.i_inst(19, 15))
  regs.io.rs2 := Mux(isLUI, 0.U, io.i_inst(24, 20))

  // PCSrc -> inALU
  /* 调用DPI-C 机制 */ // 将isEbrak和isIllegal直接接到顶层模块
  regs.io.rdwen := output(1) & io.multi_rdwen
  regs.io.WriteData := io.i_WriteData // Expexted from WBU
  extend.io.ImmSrc := output(6, 2)
  extend.io.Imm := io.i_inst(31, 7)

  io.o_ImmExt := extend.io.ImmExt
  /*-----Single-cycle Processor Stage-----*/
  // io.RD1 := regs.io.OutData1
  // io.RD2 := regs.io.OutData2

  io.RD1 := RD1
  io.RD2 := RD2

  io.CSR_rs := Mux(isMRET, "h300".U, io.i_inst(31, 20)) //csr
  io.out.CSR_ecall := isECALL
  io.out.CSR_mret := isMRET

  io.isFENCE_I := io.i_inst === "h0000100f".U

  /* DPI-C Ebreak */
  ebreak.io.isEbreak := output(24).asBool

  // decoder trace
  val tracer = Module(new DecoderTracer)
  tracer.io.clock := clock
  tracer.io.valid := io.i_valid & output(0)
  tracer.io.MemR := output(30) & ~output(11) // o_LSU_valid & ~MemW
  tracer.io.MemW := output(11) // MemW
  tracer.io.calculate := ~(isECALL | isMRET | (output(
    13,
    12
  ) === "b10".U).asUInt) & ~(output(30) | output(25)) & (output(
    16,
    14
  ) === "b111".U) & ~output(24)
  tracer.io.csr := isECALL | isMRET | (output(
    13,
    12
  ) === "b10".U).asUInt // currenly okay: csrrw csrrs
  tracer.io.J := output(25) // pc_sel
  tracer.io.B := output(16, 14) =/= "b111".U // br_type
}

class DecoderTracer extends BlackBox with HasBlackBoxResource {
  val io = IO(new Bundle {
    val MemR = Input(UInt(1.W))
    val MemW = Input(UInt(1.W))
    val J = Input(UInt(1.W))
    val B = Input(UInt(1.W))
    val calculate = Input(UInt(1.W))
    val csr = Input(UInt(1.W))
    val valid = Input(UInt(1.W))
    val clock = Input(Clock())
  })
  addResource("/decoder-trace.sv")
}


