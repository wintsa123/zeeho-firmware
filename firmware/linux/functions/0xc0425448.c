// 功能：判断信号是否未被处理且不处于 ptrace 追踪状态：检查任务是否为线程组 leader 及 sighand 动作。
// 名称：unhandled_signal
// 地址：0xc0425448
// 组件：Linux
// 反编译器：Ghidra 12.2

bool unhandled_signal(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = true;
  if (*(int *)(param_1 + 0x1ec) != 1) {
    if (*(uint *)((param_2 + -1) * 0x14 + *(int *)(param_1 + 0x33c) + 4) < 2) {
      return *(int *)(param_1 + 0x10) == 0;
    }
    bVar1 = false;
  }
  return bVar1;
}
