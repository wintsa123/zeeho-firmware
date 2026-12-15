// 功能：输入为零时设置 0x9c00788c 的位 11，非零时清除。
// 名称：FUN_00f22658
// 地址：0xf22658
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22658(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22674 + 0x88c) | 0x800;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22674 + 0x88c) & 0xfffff7ff;
  }
  *(uint *)(DAT_00f22674 + 0x88c) = uVar1;
  return;
}
