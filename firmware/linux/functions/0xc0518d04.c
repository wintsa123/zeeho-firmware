// 功能：elevator_queue 的 kobject 释放回调：对该调度器所属模块执行 module_put，并释放 elevator_queue 结构内存。
// 名称：elevator_release
// 地址：0xc0518d04
// 组件：Linux
// 反编译器：Ghidra 12.2

void elevator_release(int param_1)

{
  module_put(*(undefined4 *)(*(int *)(param_1 + -8) + 0x74));
  kfree((int *)(param_1 + -8));
  return;
}
