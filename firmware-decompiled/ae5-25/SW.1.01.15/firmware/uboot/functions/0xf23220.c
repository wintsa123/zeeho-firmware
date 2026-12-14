// 功能：输入为零时清除 0x9c007958 的位 4，非零时置位。
// 名称：FUN_00f23220
// 地址：0xf23220
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23220(int param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    uVar1 = *(uint *)(DAT_00f2323c + 0x958) & 0xffffffef;
  }
  else {
    uVar1 = *(uint *)(DAT_00f2323c + 0x958) | 0x10;
  }
  *(uint *)(DAT_00f2323c + 0x958) = uVar1;
  return;
}
