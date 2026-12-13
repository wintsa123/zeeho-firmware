// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d190
// 地址：0x8011d190
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d190(void)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;

  pbVar1 = DAT_8011d1e8;
  if ((DAT_8011d1e8[1] & 8) != 0) {
    (*DAT_8011d1ec)(DAT_8011d1e8[0x2d]);
  }
  if ((pbVar1[1] & 4) != 0) {
    (*DAT_8011d1f0)(pbVar1[0x2c]);
  }
  if ((pbVar1[1] & 0x40) != 0) {
    (*DAT_8011d1f4)(pbVar1[0x2a]);
  }
  if ((*pbVar1 & 2) != 0) {
    (*DAT_8011d1f8)(pbVar1[0x2b]);
  }
                    /* WARNING: Could not recover jumptable at 0x8011d1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
