package IDU 
import chisel3._
import chisel3.util._
import IFU.Message
import EXU.ID_EX_Message
import Inst._
import RegFile._

object Ctrl {
    val Y = true.B
    val N = false.B 

    // data1 
    val A_PC = 0.U(1.W)
    val A_RS1 = 1.U(1.W)
    val A_XXX = 1.U(1.W)

    //data2 
    val B_IMM = 0.U(1.W)
    val B_RS2 = 1.U(1.W)
    val B_X   = 1.U(1.W)

    //imm_sel 
    val IMM_I  = 1.U(3.W)
    val IMM_S  = 2.U(3.W)
    val IMM_B  = 3.U(3.W)
    val IMM_U  = 4.U(3.W)
    val IMM_4  = 5.U(3.W)

    // br_type
    val BR_XXX = 0.U(3.W)
    val BR_LTU = 1.U(3.W)
    val BR_LT  = 2.U(3.W)
    val BR_EQ  = 3.U(3.W)
    val BR_GEU = 4.U(3.W)
    val BR_GE  = 5.U(3.W)
    val BR_NE  = 6.U(3.W)

    // ld_type
    val LD_XXX = 0.U(3.W)
    val LD_LW  = 1.U(3.W)
    val LD_LH  = 2.U(3.W)
    val LD_LB  = 3.U(3.W)
    val LD_LHU = 4.U(3.W)
    val LD_LBU = 5.U(3.W)

    // st_type
    val ST_XXX = 0.U(2.W)
    val ST_SW  = 1.U(2.W)
    val ST_SH  = 2.U(2.W)
    val ST_SB  = 3.U(2.W)

    // wb_sel
    val WB_ALU = 0.U(2.W)
    val WB_MEM = 1.U(2.W)
    val WB_PC4 = 2.U(2.W)
    val WB_CSR = 3.U(2.W) 


    //                  need_rd      jalr
    //              need_rs2 |    jal |  fencei ebreak wfi                                                                     illegal?
    //           need_rs1 |  |  br |  |fence|ecall| mret| A_sel   B_sel  imm_sel   alu_op   br_type ld ld_type st st_type csr csr_cmd |
    //                 |  |  |  |  |  |  |  |  |  |  |  |   |       |     |          |          |    |  |       |    |     |   |     |
    val default = List(N, N, N, N, N, N, N, N, N, N, N, N, A_XXX,  B_XXX, IMM_X, ALU_XXX   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, Y) /* addi x0, x0, 0 */
    val map = Array(
    LUI   -> List(N, N, Y, N, N, N, N, N, N, N, N, N, A_XXX,  B_IMM, IMM_U, ALU_COPY_B, BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    AUIPC -> List(N, N, Y, N, N, N, N, N, N, N, N, N, A_PC ,  B_IMM, IMM_U, ALU_ADD   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    JAL   -> List(N, N, Y, N, Y, N, N, N, N, N, N, N, A_PC ,  B_IMM, IMM_4, ALU_ADD   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    JALR  -> List(Y, N, Y, N, N, Y, N, N, N, N, N, N, A_PC ,  B_IMM, IMM_4, ALU_ADD   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    BEQ   -> List(Y, Y, N, Y, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_B, ALU_SUB   , BR_EQ , N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    BNE   -> List(Y, Y, N, Y, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_B, ALU_SUB   , BR_NE , N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    BLT   -> List(Y, Y, N, Y, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_B, ALU_SLT   , BR_LT , N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    BGE   -> List(Y, Y, N, Y, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_B, ALU_SLT   , BR_GE , N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    BLTU  -> List(Y, Y, N, Y, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_B, ALU_SLTU  , BR_LTU, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    BGEU  -> List(Y, Y, N, Y, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_B, ALU_SLTU  , BR_GEU, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    LB    -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_ADD   , BR_XXX, Y, LD_LB , N, ST_XXX, N, CSR.N, N),
    LH    -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_ADD   , BR_XXX, Y, LD_LH , N, ST_XXX, N, CSR.N, N),
    LW    -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_ADD   , BR_XXX, Y, LD_LW , N, ST_XXX, N, CSR.N, N),
    LBU   -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_ADD   , BR_XXX, Y, LD_LBU, N, ST_XXX, N, CSR.N, N),
    LHU   -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_ADD   , BR_XXX, Y, LD_LHU, N, ST_XXX, N, CSR.N, N),
    SB    -> List(Y, Y, N, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_S, ALU_ADD   , BR_XXX, N, LD_XXX, Y, ST_SB , N, CSR.N, N),
    SH    -> List(Y, Y, N, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_S, ALU_ADD   , BR_XXX, N, LD_XXX, Y, ST_SH , N, CSR.N, N),
    SW    -> List(Y, Y, N, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_S, ALU_ADD   , BR_XXX, N, LD_XXX, Y, ST_SW , N, CSR.N, N),
    ADDI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_ADD   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SLTI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_SLT   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SLTIU -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_SLTU  , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    XORI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_XOR   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    ORI   -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_OR    , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    ANDI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_AND   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SLLI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_SLL   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SRLI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_SRL   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SRAI  -> List(Y, N, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_IMM, IMM_I, ALU_SRA   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    ADD   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_ADD   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SUB   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_SUB   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SLL   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_SLL   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SLT   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_SLT   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SLTU  -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_SLTU  , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    XOR   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_XOR   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SRL   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_SRL   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    SRA   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_SRA   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    OR    -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_OR    , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    AND   -> List(Y, Y, Y, N, N, N, N, N, N, N, N, N, A_RS1,  B_RS2, IMM_X, ALU_AND   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N),
    EBREAK-> List(N, N, N, N, N, N, N, N, N, Y, N, N, A_XXX,  B_XXX, IMM_X, ALU_XXX   , BR_XXX, N, LD_XXX, N, ST_XXX, N, CSR.N, N))
}

class ID_EX_Message extends Bundle {
    val need_rs1 = Output(Bool())
    val need_rs2 = Output(Bool())
    val need_rd  = Output(Bool())
    val br       = Output(Bool())
    val jal      = Output(Bool())
    val jalr     = Output(Bool())
    val fence    = Output(Bool())
    val fencei   = Output(Bool())
    val ecall    = Output(Bool())
    val ebreak   = Output(Bool())
    val mret     = Output(Bool())
    val wfi      = Output(Bool())
    val A_sel    = Output(UInt(1.W))
    val B_sel    = Output(UInt(1.W))
    val imm_sel  = Output(UInt(3.W))
    val alu_op   = Output(UInt(4.W))
    val br_type  = Output(UInt(3.W))
    val ld       = Output(Bool())
    val ld_type  = Output(UInt(3.W))
    val st       = Output(Bool())
    val st_type  = Output(UInt(2.W))
    val csr      = Output(Bool())
    val csr_cmd  = Output(UInt(2.W))
    val illegal  = Output(Bool())
}

class WB_ID_Message extends Bundle{
    val WriteData =  Output(UInt(32.W))
}

val table = TruthTable(    
    Map(
        BitPat("b1")     -> BitPat("b1"),
        BitPat("b0")   -> BitPat("b1")
    ),
    BitPat("b1")
)


class IDU extends Module {
    val io = IO(new Bundle{
        val in   = Flipped(Decoupled(new Message))
        val in2  = Flipped(Decoupled (new WB_ID_Message))
        val out  = Decoupled(new ID_EX_Message)
    })
    val CtrlSignals = ListLookup(io.in.inst, Ctrl.default, Ctrl.map) 

    val regs = Module(new RegFile)
    regs.io.rs1 := io.in.inst(15,19)
    regs.io.rs2 := io.in.inst(20,24)
    regs.io.rd  := io.in.inst( 7,11) 
    regs.io.WriteData := io.in2.WriteData
}