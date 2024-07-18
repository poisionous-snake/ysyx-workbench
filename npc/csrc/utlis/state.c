#include <utils.h>

NPCState npc_state = { .state = NPC_STOP };

int is_exit_status_bad() {
  int good = false;
  good = (npc_state.state == NEMU_END && npc_state.halt_ret == 0) ||
    (npc_state.state == NEMU_QUIT);
  return !good;
}