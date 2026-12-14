// 功能：输入为零时清除 0x9c007884 的位 7，非零时置位。
// 名称：FUN_00f22490
// 地址：0xf22490
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22490(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f224ac + 0x884) & 0xffffff7f;
  }
  else {
    uVar1 = *(uint *)(DAT_00f224ac + 0x884) | 0x80;
  }
  *(uint *)(DAT_00f224ac + 0x884) = uVar1;
  return;
}
