// 功能：输入为零时清除 0x9c00788c 的位 6，非零时置位。
// 名称：FUN_00f226cc
// 地址：0xf226cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f226cc(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f226e8 + 0x88c) & 0xffffffbf;
  }
  else {
    uVar1 = *(uint *)(DAT_00f226e8 + 0x88c) | 0x40;
  }
  *(uint *)(DAT_00f226e8 + 0x88c) = uVar1;
  return;
}
