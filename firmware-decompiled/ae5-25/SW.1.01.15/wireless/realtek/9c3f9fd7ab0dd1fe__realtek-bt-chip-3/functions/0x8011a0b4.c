// 功能：功能未能确认。
// 名称：FUN_8011a0b4
// 地址：0x8011a0b4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a0b4(int param_1)

{
  if (3 < param_1 - 4U) {
    param_1 = 7;
  }
  *(short *)(DAT_8011a0c4 + 0x10) = (short)param_1;
  return;
}
