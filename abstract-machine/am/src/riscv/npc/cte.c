#include <am.h>
#include <riscv/riscv.h>
#include <klib.h>

static Context* (*user_handler)(Event, Context*) = NULL;

Context* __am_irq_handle(Context *c) {
  // if (user_handler) {
  //   Event ev = {0};
  //   switch (c->mcause) {
  //     default: ev.event = EVENT_ERROR; break;
  //   }

  //   c = user_handler(ev, c);
  //   assert(c != NULL);
  // }

  // return c;
  if (user_handler) {
    Event ev = {0};
    
    switch (c->mcause) {
      case 11: ev.event = EVENT_YIELD; ;break;
      default: ev.event = EVENT_ERROR; break;
    }
    
    /*add pc when approiate*/
    switch(ev.event){
        case EVENT_PAGEFAULT:
        case EVENT_ERROR:
          break;
        default: c->mepc += 4; break;
    }

    c = user_handler(ev, c);

    assert(c != NULL);
  }

  return c;
}

extern void __am_asm_trap(void);

bool cte_init(Context*(*handler)(Event, Context*)) {
  // initialize exception entry         要写入mtvec的值
  asm volatile("csrw mtvec, %0" : : "r"(__am_asm_trap));//将__am_asm_trap的值写入mtvec
  //                       占位符 表示这是一个寄存器
  // register event handler
  user_handler = handler;

  return true;
}

Context *kcontext(Area kstack, void (*entry)(void *), void *arg) {
  Context * ct = (Context *)(kstack.end - sizeof(Context));
  ct->mepc = (uintptr_t)entry;
  ct->GPR2 = (uintptr_t)arg;
  ct->mstatus = 0x00001800;
  return ct;
}

void yield() {
#ifdef __riscv_e
  asm volatile("li a5, -1; ecall");
#else
  asm volatile("li a7, -1; ecall");
#endif
}

bool ienabled() {
  return false;
}

void iset(bool enable) {
}
