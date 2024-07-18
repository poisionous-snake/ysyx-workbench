#include "sdb.h"
#include <watchpoint.h>
#define NR_WP 32

static WP wp_pool[NR_WP] = {};

void wp_difftest() {
  WP* h = head;
  while (h) {
    bool _;
    if(h->flag){
      word_t _new = expr(h->expr, &_);
      if (h->old_value != _new) {
        printf("Watchpoint %d: %s\n"
          "Old value = %u\n"
          "New value = %u\n"
          , h->NO, h->expr, h->old_value, _new);
        h->old_value = _new;
        npc_state.state = NPC_STOP;
      }
    }
    
    h = h->next;
  }
}

void init_wp_pool() {
  int i;
  for (i = 0; i < NR_WP; i ++) {
    wp_pool[i].NO = i;
    wp_pool[i].next = (i == NR_WP - 1 ? NULL : &wp_pool[i + 1]);
  }

  head = NULL;
  free_ = wp_pool;
} //initialize 
//Anrange seperately 
//Meanwhile search both in the sturct array
/* TODO: Implement the functionality of watchpoint */
WP * new_wp(void){
  for(WP * p = free_ ; p -> next != NULL ; p = p -> next){
    //start from free_ node
    if( p -> flag == false){
      p -> flag = true;
      if(head == NULL){
        head = p;
      }
      return p;
    }
  }
  printf("None unused watchpoint.\n");
  assert(0);
  return NULL;
}

void free_wp(WP * wp){
  if(head -> NO == wp -> NO){
    head -> flag = false;
    head = head -> next;
    printf("Delete watchpoint successfully.\n");
    return ;
  }//head node
  for(WP * p = head ; p -> next != NULL ; p = p -> next){
    if(p -> next -> NO  == wp -> NO){
      p -> next -> flag = false; // unused
      p -> next = p -> next -> next;
      printf("Delete watchpoint successfully.\n");
      return ;
    }
  }
}

void sdb_watchpoint_display(){
  bool flag = true;
  for(int i = 0 ; i < NR_WP ; i ++){
    if(wp_pool[i].flag){
      printf("Watchpoint.No: %d, expr = \"%s\", old_value = %d, new_value = %d\n",
            wp_pool[i].NO, wp_pool[i].expr,wp_pool[i].old_value, wp_pool[i].new_value);
      flag = false;
    }
  }
  if(flag) printf("No watchpoint now.\n");
}

void delete_watchpoint(int no){
  for(int i = 0 ; i < NR_WP ; i ++){
    if(wp_pool[i].NO == no){
      free_wp(&wp_pool[i]);
      return ;
    }
  }
}

void create_watchpoint(char* args){
  WP * p =  new_wp();
  strcpy(p -> expr, args);
  bool success = true;
  int tmp = expr(p -> expr,&success);
  if(success) p -> old_value = tmp;
  else printf("Expr error when creating the watchpoint\n");
  printf("Create watchpoint No.%d successfully.\n", p -> NO);
}