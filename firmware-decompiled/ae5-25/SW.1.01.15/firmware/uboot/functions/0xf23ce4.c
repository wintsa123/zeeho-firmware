// 功能：输入为零时清除 0x9c007a80 的位 0，非零时置位。
// 名称：FUN_00f23ce4
// 地址：0xf23ce4
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23ce4(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23d00 + 0xa80) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23d00 + 0xa80) | 1;
  }
  *(uint *)(DAT_00f23d00 + 0xa80) = uVar1;
  return;
}
