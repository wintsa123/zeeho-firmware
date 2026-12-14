// 功能：输入为零时清除 0x9c00793c 的位 10，非零时置位。
// 名称：FUN_00f22f5c
// 地址：0xf22f5c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22f5c(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22f78 + 0x93c) & 0xfffffbff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22f78 + 0x93c) | 0x400;
  }
  *(uint *)(DAT_00f22f78 + 0x93c) = uVar1;
  return;
}
