// 功能：功能未能确认。
// 名称：FUN_8011a430
// 地址：0x8011a430
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

bool FUN_8011a430(void)

{
  bool bVar1;

  bVar1 = false;
  if (*(char *)(DAT_8011a454 + 0x10) != '\0') {
    bVar1 = false;
    if ((uint)*(byte *)(DAT_8011a458 + 0x1dc) + (uint)*(byte *)(DAT_8011a45c + 0x16e) == 1) {
      bVar1 = *(int *)(DAT_8011a45c + 0x10) == 0;
    }
  }
  return bVar1;
}
