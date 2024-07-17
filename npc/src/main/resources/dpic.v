import "DPI-C" function int paddr_read(
  input  int unsigned addr
);

import "DPI-C" function void paddr_write(
  input int unsigned addr,
  input int unsigned data,
  //input byte unsigned mask
  input const svLogicVecVal * mask
);

import "DPI-C" function void dpic_ebreak( );

module DpicStub();

endmodule
 