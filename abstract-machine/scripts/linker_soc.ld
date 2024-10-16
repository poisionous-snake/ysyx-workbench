ENTRY(_start)
PHDRS {
  /* fsbl PT_LOAD;
  ssbl PT_LOAD; */
  text PT_LOAD;
  /* rodata PT_LOAD; */
  data PT_LOAD;
  bss PT_LOAD;
}

MEMORY {
 mrom  : ORIGIN = 0x20000000, LENGTH = 4K 
  sram  : ORIGIN = 0x0f000000, LENGTH = 8K
  flash : ORIGIN = 0x30000000, LENGTH = 16M
   psram : ORIGIN = 0x80000000, LENGTH = 4M
  sdram : ORIGIN = 0xa0000000, LENGTH = 32M 
}

SECTIONS {
  . = ORIGIN(flash);
  .text : {
    *(entry)
    *(.text*)
    . = ALIGN(0x10);
  } > flash : text
  etext = .;
  /* _etext = .; */

  .rodata : {
    _radata = .;
    *(.rodata*)
    *(.srodata*)
    . = ALIGN(0x10);
   } > flash /*: text
  _erodata = . ; */
/* _data_section_src = LOADADDR(.data);  */
  .data : {
    _data_section_src = LOADADDR(.data); 
    _data_section_start = .;
    *(.data)
    *(.data.*)
    *(.sdata)
    *(.sdata.*)
    _data_section_end = .;
  } > sram AT > flash : data
  edata = .;
  _data = .;

  .bss : {
    _bss_start = .;
    *(.bss*)
    *(.sbss*)
    *(.scommon)
    _bss_end = .;
    . = ALIGN(0x10);
  } > sram AT > flash : bss

  . = ORIGIN(sram);
  . += _data_section_end - _bss_end;
  _stack_top = ALIGN(0x4);
  . = ORIGIN(sram) + LENGTH(sram);
  _stack_pointer = .;
}