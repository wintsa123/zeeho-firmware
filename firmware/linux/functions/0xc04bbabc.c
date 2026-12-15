// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：timerfd_triggered
// 地址：0xc04bbabc
// 组件：Linux
// 反编译器：Ghidra 12.2

void timerfd_triggered(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x70);
  *(undefined2 *)(param_1 + 0x7c) = 1;
  *(uint *)(param_1 + 0x70) = uVar1 + 1;
  *(uint *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + (uint)(0xfffffffe < uVar1);
  __wake_up_locked(param_1 + 0x68,3,1,param_1,param_4);
  return;
}
