// 功能：输入为零时清除 0x9c007958 的位 2，非零时置位。
// 名称：FUN_00f23290
// 地址：0xf23290
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23290(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f232ac + 0x958) & 0xfffffffb;
  }
  else {
    uVar1 = *(uint *)(DAT_00f232ac + 0x958) | 4;
  }
  *(uint *)(DAT_00f232ac + 0x958) = uVar1;
  return;
}
