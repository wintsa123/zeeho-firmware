// 功能：功能未能确认。
// 名称：FUN_8011a3ec
// 地址：0x8011a3ec
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

bool FUN_8011a3ec(ushort *param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(char *)(DAT_8011a418 + param_2 * 700 + 0xb7) == '\x02';
  if (bVar1) {
    *param_1 = *param_1 & 0xddfb | 2;
  }
  return bVar1;
}
