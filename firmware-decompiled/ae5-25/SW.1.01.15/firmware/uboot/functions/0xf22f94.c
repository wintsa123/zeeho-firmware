// 功能：输入为零时清除 0x9c00793c 的位 9，非零时置位。
// 名称：FUN_00f22f94
// 地址：0xf22f94
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22f94(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22fb0 + 0x93c) & 0xfffffdff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22fb0 + 0x93c) | 0x200;
  }
  *(uint *)(DAT_00f22fb0 + 0x93c) = uVar1;
  return;
}
