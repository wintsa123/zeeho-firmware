// 功能：过滤器对象的 RCU 释放回调：释放两块每 CPU 统计内存（+8、+0xc），并 kfree 包含它的外层结构（基址 = 当前指针 - 0x88）。
// 名称：free_tcf
// 地址：0xc0640f90
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_tcf(int param_1)

{
  free_percpu(*(undefined4 *)(param_1 + 8));
  free_percpu(*(undefined4 *)(param_1 + 0xc));
  kfree(param_1 + -0x88);
  return;
}
