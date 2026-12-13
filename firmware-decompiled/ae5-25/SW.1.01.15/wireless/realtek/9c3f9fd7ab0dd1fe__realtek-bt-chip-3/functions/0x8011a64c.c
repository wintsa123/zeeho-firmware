// 功能：功能未能确认。
// 名称：FUN_8011a64c
// 地址：0x8011a64c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a64c(uint *param_1)

{
  *(byte *)(DAT_8011a66c + 1) =
       (byte)(((*param_1 & 0x7fffffff) >> 0xe & 1) << 1) | *(byte *)(DAT_8011a66c + 1) & 0xfd;
  return;
}
