// 功能：输入为零时清除 0x9c007a80 的位 1，非零时置位。
// 名称：FUN_00f23d1c
// 地址：0xf23d1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23d1c(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23d38 + 0xa80) & 0xfffffffd;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23d38 + 0xa80) | 2;
  }
  *(uint *)(DAT_00f23d38 + 0xa80) = uVar1;
  return;
}
