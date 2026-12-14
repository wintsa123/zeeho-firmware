// 功能：输入为零时清除 0x9c007880 的位 14，非零时置位。
// 名称：FUN_00f2217c
// 地址：0xf2217c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2217c(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22198 + 0x880) & 0xffffbfff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22198 + 0x880) | 0x4000;
  }
  *(uint *)(DAT_00f22198 + 0x880) = uVar1;
  return;
}
