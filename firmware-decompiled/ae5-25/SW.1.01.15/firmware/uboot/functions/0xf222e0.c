// 功能：输入为零时清除 0x9c007880 的位 2，非零时置位。
// 名称：FUN_00f222e0
// 地址：0xf222e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f222e0(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f222fc + 0x880) & 0xfffffffb;
  }
  else {
    uVar1 = *(uint *)(DAT_00f222fc + 0x880) | 4;
  }
  *(uint *)(DAT_00f222fc + 0x880) = uVar1;
  return;
}
