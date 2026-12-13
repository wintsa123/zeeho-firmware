// 功能：功能未能确认。
// 名称：FUN_8011c150
// 地址：0x8011c150
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c150(void)

{
  *DAT_8011c170 = DAT_8011c16c;
  (*DAT_8011c174)();
  (*DAT_8011c178)();
                    /* WARNING: Treating indirect jump as return */
  return;
}
