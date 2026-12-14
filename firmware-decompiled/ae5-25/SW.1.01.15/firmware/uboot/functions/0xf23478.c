// 功能：输入为零时清除 0x9c0079b4 的位 0，非零时置位。
// 名称：FUN_00f23478
// 地址：0xf23478
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23478(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f23494 + 0x9b4) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(DAT_00f23494 + 0x9b4) | 1;
  }
  *(uint *)(DAT_00f23494 + 0x9b4) = uVar1;
  return;
}
