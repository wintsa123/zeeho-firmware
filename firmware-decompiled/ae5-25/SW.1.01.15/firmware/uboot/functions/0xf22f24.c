// 功能：输入为零时清除 0x9c00793c 的位 11，非零时置位。
// 名称：FUN_00f22f24
// 地址：0xf22f24
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22f24(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f22f40 + 0x93c) & 0xfffff7ff;
  }
  else {
    uVar1 = *(uint *)(DAT_00f22f40 + 0x93c) | 0x800;
  }
  *(uint *)(DAT_00f22f40 + 0x93c) = uVar1;
  return;
}
