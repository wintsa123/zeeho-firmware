// 功能：在指定运行队列标记需要重新调度：关中断检查当前任务与 TIF_NEED_RESCHED，置位标志并在远程 CPU 时发送 IPI。
// 名称：resched_curr
// 地址：0xc0433b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void resched_curr(int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)(*(int *)(param_1 + 0x454) + 4);
  if (-1 < (int)(*puVar1 << 0x1e)) {
    disableIRQinterrupts();
    *puVar1 = *puVar1 | 2;
  }
  return;
}
