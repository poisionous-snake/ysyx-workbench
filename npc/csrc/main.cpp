// DESCRIPTION: Verilator: Verilog example module
//
// This file ONLY is placed under the Creative Commons Public Domain, for
// any use, without warranty, 2017 by Wilson Snyder.
// SPDX-License-Identifier: CC0-1.0
//======================================================================

// Include common routines
#include <verilated.h>
#include "verilated_vcd_c.h"
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
// Include model header, generated from Verilating "top.v"
#include "Vtop.h"

int main(int argc, char** argv) {
    // See a similar example walkthrough in the verilator manpage.

    // This is intended to be a minimal example.  Before copying this to start a
    // real project, it is better to start with a more complete example,
    // e.g. examples/c_tracing.

    // Construct a VerilatedContext to hold simulation time, etc.
		vluint64_t cur_time=0;//current simulation time
    VerilatedContext* contextp = new VerilatedContext;
		Verilated::traceEverOn(true);//export vcd
    VerilatedVcdC* vcd = new VerilatedVcdC;//vcd
    // Pass arguments so Verilated code can see them, e.g. $value$plusargs
    // This needs to be called before you create any model
    contextp->commandArgs(argc, argv);

    // Construct the Verilated model, from Vtop.h generated from Verilating "top.v"
    Vtop* top = new Vtop{contextp};
		top->trace(vcd,0);
		vcd->open("wave.vcd");
    top->clk=0;
    // Simulate until $finish
    while (!Verilated::gotFinish()) {
		int a = rand() & 1;
		int b = rand() & 1;
    top->clk= !top->clk;
		top->a = a;
		top->b = b;
		top->eval();
		vcd->dump(cur_time);
		cur_time++;
		printf("a = %d, b = %d, f = %d\n", a, b, top->f);
    while (???) {
    ...
    top->inst = pmem_read(top->pc);
    top->eval();
    ...
  }
    // Evaluate model
    }

    // Final model cleanup
    top->final();

    // Destroy model
    delete top;
	  delete vcd;

    // Return good completion status
    return 0;
}
