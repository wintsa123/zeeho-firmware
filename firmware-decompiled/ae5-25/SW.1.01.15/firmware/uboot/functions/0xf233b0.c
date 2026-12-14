// 功能：输入为零时清除 0x9c007968 的位 1，非零时置位。
// 名称：FUN_00f233b0
// 地址：0xf233b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f233b0(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f233cc + 0x968) & 0xfffffffd;
  }
  else {
    uVar1 = *(uint *)(DAT_00f233cc + 0x968) | 2;
  }
  *(uint *)(DAT_00f233cc + 0x968) = uVar1;
  return;
}
