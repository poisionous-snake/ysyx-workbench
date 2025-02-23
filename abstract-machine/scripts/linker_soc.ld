ENTRY(_start)

PHDRS { 
  fsbl PT_LOAD;
  ssbl PT_LOAD;
  text PT_LOAD;
  rodata PT_LOAD;
  data PT_LOAD;
  bss PT_LOAD;  
}

MEMORY {
  mrom  : ORIGIN = 0x20000000, LENGTH = 4K 
  sram  : ORIGIN = 0x0f000000, LENGTH = 8K
  flash : ORIGIN = 0x30000000, LENGTH = 120M
  psram : ORIGIN = 0x80000000, LENGTH = 4M
  sdram : ORIGIN = 0xa0000000, LENGTH = 32M 
}

SECTIONS {
  . = ORIGIN(flash);
  /* First Stage Bootloader */
  .fsbl : ALIGN(4) {
    *(entry)
    *(.fsbl)
  } > flash : fsbl 
  /* Second Stage Bootloader */
  _ssbl_section_src = LOADADDR(.ssbl);
  .ssbl : ALIGN(4) {
    _ssbl_section_start = .;
    *(.ssbl)
    _ssbl_section_end = .;
  } > mrom AT > flash : ssbl
  /* text段，ssbl复制的起点 */
  _text_section_src = LOADADDR(.text);
  .text : ALIGN(4) {
    _text_section_start = .;
    *(.text*)
    *(.text.*)
  } > sdram AT > flash : text
  _etext = .;
  .rodata : ALIGN(4) {
    *(.rodata*)
    *(.rodata.*)
    *(.srodata.*)
  } > sdram AT > flash : rodata  

  _data_section_src = LOADADDR(.data);
  .data : ALIGN(4) {
    _data_section_start = .;
    *(.data)
    *(.data.*)
    *(.sdata)
    *(.sdata.*)
    _data_section_end = .;
  } > sdram AT > flash : data

  .bss : ALIGN(4) {
    _bss_start = .;
    *(.bss*)
    *(.bss.*)
    *(.sbss*)
    *(.scommon)
	  _bss_end = .;
  } > sdram AT > flash : bss
  /* ssbl复制的终点 */

  /* 栈顶指针 */
  _stack_top = ORIGIN(sram);
  _stack_pointer = _stack_top + LENGTH(sram);

  /* 堆区*/
  . = ORIGIN(psram);
  _heap_start = . ;
  . = ORIGIN(psram) + LENGTH(psram);
  _heap_end = . ;
}