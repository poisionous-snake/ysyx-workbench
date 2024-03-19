#include <stdio.h>
#include "/home/yzy/ysyx-workbench/nvboard/include/nvboard.h"
int main() {
	nvboard_bind_all_pins(&dut);  //绑定引脚
	nvboard_init();               //开发板初始化
	
	while(1){
		nvboard_update();           //更新各组件
	}

	nvboard_quit();               //退出
  return 0;
}
