// 功能：输入为零时清除 0x9c00788c 的位 0，非零时置位。
// 名称：FUN_00f2281c
// 地址：0xf2281c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2281c(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22838 + 0x88c) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22838 + 0x88c) | 1;
  }
  *(uint *)(DAT_00f22838 + 0x88c) = uVar1;
  return;
}
