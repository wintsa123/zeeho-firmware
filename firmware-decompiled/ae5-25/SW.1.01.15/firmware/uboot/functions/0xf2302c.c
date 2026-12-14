// 功能：输入为零时清除 0x9c00793c 的位 4，非零时置位。
// 名称：FUN_00f2302c
// 地址：0xf2302c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2302c(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23048 + 0x93c) & 0xffffffef;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23048 + 0x93c) | 0x10;
  }
  *(uint *)(DAT_00f23048 + 0x93c) = uVar1;
  return;
}
