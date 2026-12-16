// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：__hrtimer_get_remaining
// 地址：0xc0444ac8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __hrtimer_get_remaining(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uStack_20;
  int iStack_1c;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0x14);
  (**(code **)(*(int *)(param_2 + 0x24) + 0x14))(&uStack_20);
  *param_1 = uVar1 - uStack_20;
  param_1[1] = (iVar2 - iStack_1c) - (uint)(uVar1 < uStack_20);
  return param_1;
}
