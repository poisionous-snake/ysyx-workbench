import "DPI-C" function int paddr_read(
  input  int unsigned addr
);

import "DPI-C" function void paddr_write(
  input int unsigned addr,
  input int unsigned data,
  input   bit[1:0]   mask //bit 后面加不了unsigned
);

import "DPI-C" function void dpic_ebreak( );

module DpicStub();

endmodule
 