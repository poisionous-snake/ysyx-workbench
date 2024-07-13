package IDU 
import chisel3._
import chisel3.util._
import chisel3.util.BitPat
import chisel3.util.experimental.decode._
import IFU.Message
// import EXU.ID_EX_Message
import Inst._
import RegFile._
import Extend._

class ID_EX_Message extends Bundle{
    val isEbreak = Bool()
    val ALUSrc1 = Bool()
    val ALUSrc2 = Bool()
    val Ld_type = UInt(3.W)
    val St_type = UInt(2.W)
    val br_type = UInt(3.W)
    val RegWrite = Bool()
    val ALUCtrl= UInt(4.W) 
}


class IDU extends Module {
    val io = IO(new Bundle{
        val i_inst   = Input(UInt(32.W))
        val i_WriteData = Input(UInt(32.W))
        val out =  Output(new ID_EX_Message)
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
        Map(//val必须要在class内声明 ALUSrc1      //####PCSrc ####-> Step2 decoder       ALUCTrl      RegWrite 1->write 0 -> Don't Write                 UJBSI
            //                       |                                                      |          |
            //               isEBREAK| ALUSrc2 Ld_type St_type br_type WB-ResultSrc MemWrite|   ImmSrc | isillagal
            Inst.LUI   -> BitPat("b0 ? 0   ???  ??              ???                    0000   10000  0 1     "),
            Inst.AUIPC -> BitPat("b0 1 0   ???  ??              ???                    0000   10000  0 1     "),
            Inst.JAL   -> BitPat("b0 1 0   ???  ??              ???                    0000   01000  0 1     "),
            Inst.JALR  -> BitPat("b0 1 0   ???  ??              ???                    0000   00001  0 1     "),
            Inst.BEQ   -> BitPat("b0 0 1   ???  ??              010                    0001   00100  0 1     "),
            Inst.BNE   -> BitPat("b0 0 1   ???  ??              101                    0001   00100  0 1     "),
            Inst.BLT   -> BitPat("b0 0 1   ???  ??              001                    0010   00100  0 1     "),
            Inst.BGE   -> BitPat("b0 0 1   ???  ??              100                    0010   00100  0 1     "),
            Inst.BLTU  -> BitPat("b0 0 1   ???  ??              000                    0011   00100  0 1     "),
            Inst.BGEU  -> BitPat("b0 0 1   ???  ??              011                    0011   00100  0 1     "),
            Inst.LB    -> BitPat("b0 0 0   010  ??              ???                    0000   00001  1 1     "),
            Inst.LH    -> BitPat("b0 0 0   001  ??              ???                    0000   00001  1 1     "),
            Inst.LW    -> BitPat("b0 0 0   000  ??              ???                    0000   00001  1 1     "),
            Inst.LBU   -> BitPat("b0 0 0   100  ??              ???                    0000   00001  1 1     "),
            Inst.LHU   -> BitPat("b0 0 0   011  ??              ???                    0000   00001  1 1     "),
            Inst.SB    -> BitPat("b0 0 0   ???  10              ???                    0000   00010  0 1     "),
            Inst.SH    -> BitPat("b0 0 0   ???  01              ???                    0000   00010  0 1     "),
            Inst.SW    -> BitPat("b0 0 0   ???  00              ???                    0000   00010  0 1     "),
            Inst.ADDI  -> BitPat("b0 0 0   ???  ??              ???                    0000   00001  0 1     "),
            Inst.SLTI  -> BitPat("b0 0 0   ???  ??              ???                    0010   00001  0 1     "),
            Inst.SLTIU -> BitPat("b0 0 0   ???  ??              ???                    0011   00001  0 1     "),
            Inst.XORI  -> BitPat("b0 0 0   ???  ??              ???                    0110   00001  0 1     "),
            Inst.ORI   -> BitPat("b0 0 0   ???  ??              ???                    0101   00001  0 1     "),
            Inst.ANDI  -> BitPat("b0 0 0   ???  ??              ???                    0100   00001  0 1     "),
            Inst.SLLI  -> BitPat("b0 0 0   ???  ??              ???                    0111   00001  0 1     "),
            Inst.SRLI  -> BitPat("b0 0 0   ???  ??              ???                    1000   00001  0 1     "),
            Inst.SRAI  -> BitPat("b0 0 0   ???  ??              ???                    1001   00001  0 1     "),
            Inst.ADD   -> BitPat("b0 0 1   ???  ??              ???                    0000   ?????  0 1     "),
            Inst.SUB   -> BitPat("b0 0 1   ???  ??              ???                    0001   ?????  0 1     "),
            Inst.SLL   -> BitPat("b0 0 1   ???  ??              ???                    0111   ?????  0 1     "),
            Inst.SLT   -> BitPat("b0 0 1   ???  ??              ???                    0010   ?????  0 1     "),
            Inst.SLTU  -> BitPat("b0 0 1   ???  ??              ???                    0011   ?????  0 1     "),
            Inst.XOR   -> BitPat("b0 0 1   ???  ??              ???                    0110   ?????  0 1     "),
            Inst.SRL   -> BitPat("b0 0 1   ???  ??              ???                    1000   ?????  0 1     "),
            Inst.SRA   -> BitPat("b0 0 1   ???  ??              ???                    1001   ?????  0 1     "),
            Inst.OR    -> BitPat("b0 0 1   ???  ??              ???                    0101   ?????  0 1     "),
            Inst.AND   -> BitPat("b0 0 1   ???  ??              ???                    0100   ?????  0 1     "),
            Inst.EBREAK-> BitPat("b1 ? ?   ???  ??              ???                    ????   ?????  0 1     ")
        ),
        BitPat("b0 ? ?   ???  ??              ???                    ????   ?????  0 1     ")
    )

    // 直接编码 按位 分发即可
    //val必须要在class内声明 ALUSrc1      //####PCSrc ####-> Step2 decoder       ALUCTrl      RegWrite 1->write 0 -> Don't Write                 UJBSI
            //                       |                                                      |          |
            //               isEBREAK| ALUSrc2 Ld_type St_type br_type WB-ResultSrc MemWrite|   ImmSrc | isillagal
    // val isEbreak = Bool()
    // val ALUSrc1 = Bool()
    // val ALUSrc2 = Bool()
    // val Ld_type = UInt(3.W)
    // val St_type = UInt(2.W)
    // val br_type = UInt(3.W)
    // val RegWrite = Bool()
    // val ALUCtrl= UInt(4.W)
    val regs = Module(new RegFile)
    val extend = Module(new Extend)
    regs.io.rs1 := io.i_inst(19,15)
    regs.io.rs2 := io.i_inst(24,20)
    regs.io.rd  := io.i_inst(11, 7)
    val output = UInt(32.W)
    output := decoder(io.i_inst, table) 
    io.out.isEbreak  = output(  ,  )
    io.out.ALUSrc1   = output(  ,  )  //一些需要asBool掉
    io.out.ALUSrc2   = output(  ,  ) 
    io.out.Ld_type   = output(  ,  ) 
    io.out.St_type   = output(  ,  )
    io.out.br_type   = output(  ,  )
    io.out.RegWrite  = output(  ,  )
    io.out.ALUCtrl   = output(  ,  ) 
    
    //PCSrc 
 

  
 
 
 
   
    // regs.io.WriteData := io.in2.WriteData
    
}