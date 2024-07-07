#include <am.h>
#include <riscv/riscv.h>
#include <klib.h>

static Context* (*user_handler)(Event, Context*) = NULL;

Context* __am_irq_handle(Context *c) {
  if (user_handler) {
    Event ev = {0};
    
    switch (c->mcause) {
      case 11: ev.event = EVENT_YIELD; break;
      case 0x80000003:
      case 0x80000005:
      case 0x80000007: ev.event = EVENT_IRQ_TIMER; break;
      case 0: ev.event = EVENT_SYSCALL; break;
      default: ev.event = EVENT_ERROR; break;
    }
    /*
    if(c->GPR1 == -1){
      ev.event = EVENT_YIELD;
    }else if(c-> GPR1 >= 0 && c -> GPR1 <= 19){
      ev.event = EVENT_SYSCALL;
    }else{
      ev.event = EVENT_ERROR;
    }
    */
    c = user_handler(ev, c);
    assert(c != NULL);
  }

  return c;
}

extern void __am_asm_trap(void);

bool cte_init(Context*(*handler)(Event, Context*)) {
  // initialize exception entry
  asm volatile("csrw mtvec, %0" : : "r"(__am_asm_trap));

  // register event handler
  user_handler = handler;

  return true;
}

Context *kcontext(Area kstack, void (*entry)(void *), void *arg) {
  Context * ct = (Context *)(kstack.end - sizeof(Context));
  ct->mepc = (uintptr_t)entry;
  ct->gpr[10] = (uintptr_t)arg;
  return ct;
}

void yield() {
#ifdef __riscv_e
  asm volatile("li a5, 11; ecall");/*MODIFIED*/
#else
  asm volatile("li a7, 11; ecall");/*MODIFIED*/
#endif
}

bool ienabled() {
  return false;
}

void iset(bool enable) {
}
