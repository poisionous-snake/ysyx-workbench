import "DPI-C" function void paddr_read(
  input  longint unsigned addr,
);

import "DPI-C" function void paddr_write(
  input longint unsigned addr,
  input longint unsigned data,
  input byte unsigned mask
);

import "DPI-C" function void dpic_ebreak( void );

module DpicStub();

endmodule
 