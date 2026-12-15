// 功能：输入为零时清除 0x9c007900 的位 8，非零时置位。
// 名称：FUN_00f22cac
// 地址：0xf22cac
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22cac(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22cc8 + 0x900) & 0xfffffeff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22cc8 + 0x900) | 0x100;
  }
  *(uint *)(DAT_00f22cc8 + 0x900) = uVar1;
  return;
}
