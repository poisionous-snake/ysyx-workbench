ENTRY(_start)
PHDRS { text PT_LOAD; data PT_LOAD; bss PT_LOAD; }

MEMORY {
  mrom  : ORIGIN = 0x20000000, LENGTH = 4K
  sram  : ORIGIN = 0x0f000000, LENGTH = 8K
  flash : ORIGIN = 0x30000000, LENGTH = 16M
  psram : ORIGIN = 0x80000000, LENGTH = 4M
  sdram : ORIGIN = 0xa0000000, LENGTH = 32M
}

SECTIONS {
  . = ORIGIN(mrom);
  .text : {
    *(entry)
    *(.text*)
    . = ALIGN(0x4);
  } > mrom AT> mrom  : text
  etext = .;
  _etext = .;
  /* rodata段是程序的数据段之一 */
  .rodata : {
    _radata = .;
    *(.rodata*)
    *(.srodata*)
    . = ALIGN(0x4);

  }> mrom
  _erodata = . ;
  _data_section_src = LOADADDR(.data);
  .data : {
    _data_section_start = .;
    *(.data)
    *(.data.*)
    *(.sdata)
    *(.sdata.*)
    _data_section_end = .;
    . = ALIGN(0x4);
  }> sram AT> mrom : data
  edata = .;
  _data = .; 
  .bss : {
	_bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
	  _bss_end = .;
    . = ALIGN(0x4);
  }> sram AT> mrom : bss

  /* . = ORIGIN(sram);
  . +=  _data_section_end - _bss_end; */
  _stack_top = ALIGN(0x4);
  /*将栈区域分派到SRAM，考虑到实际成本，只使用8KB */
   . = _stack_top +  0x800 ;
   /* _stack_top = .;  */
  /* . = _stack_top + 0x1000; */
  _stack_pointer = .;
  end = .;
  _end = .;  
  _heap_start = ALIGN(0x4);
  _heap_end = _heap_start + 0x400; 
}
