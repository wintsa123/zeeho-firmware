// 功能：将指定任务所有 64 个信号的处理动作设为 SIG_IGN，并清空其挂起信号队列。
// 名称：ignore_signals
// 地址：0xc04253f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ignore_signals(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = iVar2 * 0x14;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x33c) + 4) = 1;
  } while (iVar2 != 0x40);
  flush_signals();
  return;
}
