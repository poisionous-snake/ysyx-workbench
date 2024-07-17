import "DPI-C" function longint paddr_read(
  input  longint unsigned addr);

import "DPI-C" function void paddr_write(
  input longint unsigned addr,
  input longint unsigned data,
  input byte unsigned mask
);

import "DPI-C" function void dpic_ebreak( );

module DpicStub();

endmodule
 