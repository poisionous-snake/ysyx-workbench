package IDU 
import chisel3._
import chisel3.util._
import chisel3.util.BitPat
import chisel3.util.experimental.decode._

import Inst._
import RegFile._
import Extend._

class IsEbreak extends BlackBox with HasBlackBoxPath{
    val io = IO(new Bundle{
        val isEbreak = Input(Bool())
    })
    addPath("./main/src/resources/idu-dpic.sv")
}

class ID_EX_Message extends Bundle{
    //val isEbreak = Bool()
    val ALUSrc1 = Bool()
    val ALUSrc2 = Bool()
    val Ld_T = UInt(3.W)
    val St_T = UInt(2.W)
    val br_type = UInt(3.W)
    //val RegWrite = Bool()
    val MemW = Bool()
    val WB_Src = UInt(2.W)
    val isIllegal = Bool()
    //val ImmSrc = UInt(5.W)
    val ALUCtrl= UInt(4.W) 
}

class IDU extends Module {
    val io = IO(new Bundle{
        val i_inst   = Input(UInt(32.W))
        val i_WriteData = Input(UInt(32.W))
        val out =  Output(new ID_EX_Message)
        val o_ImmExt = Output(UInt(32.W))
        val RD1 = Output(UInt(32.W))
        val RD2 = Output(UInt(32.W))
    })
    /*
    br_type -> ltu 000
               lt 001 
               eq 010 
               geu 011
               ge 100
               ne 101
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
    val table = TruthTable(//PC -> 1 , RS1 -> 0| IMM-> 0 RS2 -> 1 
        Map(/*val必须要在class内声明 ALUSrc1*//*###PCSrc### -> Step2 decoder(in ALU)*///RegWrite 1->write, 0 -> Don't Write                 UJBSI
            //                       | +-ALUSrc                                        |
            //               isEBREAK| |  Ld_T St_T br_type WB_Src MemW ALUCtrl ImmSrc |isIllagal
            Inst.LUI   -> BitPat("b0 ? 0   ???  ??   ???     ??     ?    0000   10000  0 1 "),//25
            Inst.AUIPC -> BitPat("b0 1 0   ???  ??   ???     ??     ?    0000   10000  0 1 "),
            Inst.JAL   -> BitPat("b0 1 0   ???  ??   ???     ??     ?    0000   01000  0 1 "),
            Inst.JALR  -> BitPat("b0 1 0   ???  ??   ???     ??     ?    0000   00001  0 1 "),
            Inst.BEQ   -> BitPat("b0 0 1   ???  ??   010     ??     ?    0001   00100  0 1 "),
            Inst.BNE   -> BitPat("b0 0 1   ???  ??   101     ??     ?    0001   00100  0 1 "),
            Inst.BLT   -> BitPat("b0 0 1   ???  ??   001     ??     ?    0010   00100  0 1 "),
            Inst.BGE   -> BitPat("b0 0 1   ???  ??   100     ??     ?    0010   00100  0 1 "),
            Inst.BLTU  -> BitPat("b0 0 1   ???  ??   000     ??     ?    0011   00100  0 1 "),
            Inst.BGEU  -> BitPat("b0 0 1   ???  ??   011     ??     ?    0011   00100  0 1 "),
            Inst.LB    -> BitPat("b0 0 0   010  ??   ???     ??     ?    0000   00001  1 1 "),
            Inst.LH    -> BitPat("b0 0 0   001  ??   ???     ??     ?    0000   00001  1 1 "),
            Inst.LW    -> BitPat("b0 0 0   000  ??   ???     ??     ?    0000   00001  1 1 "),
            Inst.LBU   -> BitPat("b0 0 0   100  ??   ???     ??     ?    0000   00001  1 1 "),
            Inst.LHU   -> BitPat("b0 0 0   011  ??   ???     ??     ?    0000   00001  1 1 "),
            Inst.SB    -> BitPat("b0 0 0   ???  10   ???     ??     ?    0000   00010  0 1 "),
            Inst.SH    -> BitPat("b0 0 0   ???  01   ???     ??     ?    0000   00010  0 1 "),
            Inst.SW    -> BitPat("b0 0 0   ???  00   ???     ??     ?    0000   00010  0 1 "),
            Inst.ADDI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0000   00001  0 1 "),
            Inst.SLTI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0010   00001  0 1 "),
            Inst.SLTIU -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0011   00001  0 1 "),
            Inst.XORI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0110   00001  0 1 "),
            Inst.ORI   -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0101   00001  0 1 "),
            Inst.ANDI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0100   00001  0 1 "),
            Inst.SLLI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    0111   00001  0 1 "),
            Inst.SRLI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    1000   00001  0 1 "),
            Inst.SRAI  -> BitPat("b0 0 0   ???  ??   ???     ??     ?    1001   00001  0 1 "),
            Inst.ADD   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0000   ?????  0 1 "),
            Inst.SUB   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0001   ?????  0 1 "),
            Inst.SLL   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0111   ?????  0 1 "),
            Inst.SLT   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0010   ?????  0 1 "),
            Inst.SLTU  -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0011   ?????  0 1 "),
            Inst.XOR   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0110   ?????  0 1 "),
            Inst.SRL   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    1000   ?????  0 1 "),
            Inst.SRA   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    1001   ?????  0 1 "),
            Inst.OR    -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0101   ?????  0 1 "),
            Inst.AND   -> BitPat("b0 0 1   ???  ??   ???     ??     ?    0100   ?????  0 1 "),
            Inst.EBREAK-> BitPat("b1 ? ?   ???  ??   ???     ??     ?    ????   ?????  0 1 ")
        ),
        BitPat("b0 ? ?   ???  ??   ???     ??     ?    ????   ?????  0 0")
    )

    val regs = Module(new RegFile)
    val extend = Module(new Extend)
    regs.io.rs1 := io.i_inst(19,15)
    regs.io.rs2 := io.i_inst(24,20)
    regs.io.rd  := io.i_inst(11, 7)
    val output = Wire(UInt(25.W))
    output := decoder(io.i_inst, table) 
    //io.out.isEbreak  := output( 24 ).asBool  //1  -> top
    io.out.ALUSrc1   := output( 23 ) .asBool //1 一些需要asBool掉 -> EXU
    io.out.ALUSrc2   := output( 22 ) .asBool // 1 -> EXU
    io.out.Ld_T      := output( 21 , 19 )    // 3 -> EXU 访存
    io.out.St_T      := output( 18 , 17 )    // 2 -> EXU 访存-----------+Mask 
    io.out.br_type   := output( 16 , 14 )    // 3  -> EXU.alu          |
    io.out.WB_Src    := output( 13 , 12 )    // 2  -> WB Unit DPI-C    +--- 
    io.out.MemW      := output( 11 ) .asBool // 1  -> -----------------+ 
    io.out.ALUCtrl   := output( 10 ,  7 )    // 4  -> EXU.alu
    //io.out.ImmSrc    := output(  6 ,  2 )    // 5  -> EXU.immExt  -> in IDU 
    //io.out.RegWrite  := output(  1 ).asBool  // 1  -> IDU.RegW 
    io.out.isIllegal := output(  0 ).asBool  // 1  -> Top
    
    //PCSrc -> inALU  
    /* 调用DPI-C 机制 */  //将isEbrak和isIllegal直接接到顶层模块
    regs.io.rdwen := output(1)
    regs.io.WriteData := io.i_WriteData  /*TEMP*///Expexted from WBU
    extend.io.ImmSrc := output(6,2)
    extend.io.Imm := io.i_inst(31,7)

    io.o_ImmExt := extend.io.ImmExt

    io.RD1 := regs.io.OutData1
    io.RD2 := regs.io.OutData2
  
    val isbreak = Module(new IsEbreak)
    isbreak.io.isEbreak := output(24).asBool
 
 
    
    
}