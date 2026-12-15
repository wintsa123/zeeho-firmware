// 功能：在 0xe0042000 对应寄存器组中置位参数指定的控制位。
// 名称：FUN_08011af0
// 地址：0x8011af0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011af0(uint param_1)

{
  uint *puVar1;

  puVar1 = (uint *)((param_1 >> 6) + 0xe0042000);
  *puVar1 = 1 << (param_1 & 0x1f) | *puVar1;
  return;
}
