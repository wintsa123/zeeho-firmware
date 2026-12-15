// 功能：初始化 dl_task_timer。
// 名称：init_dl_task_timer
// 地址：0xc0439df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_dl_task_timer(int param_1)

{
  hrtimer_init(param_1 + 0x58,1);
  *(undefined4 *)(param_1 + 0x78) = 0xc0439a61;
  return;
}
