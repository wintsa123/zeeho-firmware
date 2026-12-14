// 功能：输入为零时清除 0x9c007968 的位 2，非零时置位。
// 名称：FUN_00f23390
// 地址：0xf23390
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23390(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f233ac + 0x968) & 0xfffffffb;
  }
  else {
    uVar1 = *(uint *)(DAT_00f233ac + 0x968) | 4;
  }
  *(uint *)(DAT_00f233ac + 0x968) = uVar1;
  return;
}
