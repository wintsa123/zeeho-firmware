// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b0d8
// 地址：0x8011b0d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b0d8(uint *param_1)

{
  char *pcVar1;
  code *pcVar2;
  code *UNRECOVERED_JUMPTABLE;

  pcVar2 = DAT_8011b134;
  pcVar1 = DAT_8011b130;
  if ((((*(byte *)(DAT_8011b12c + 0x1cf) & 1) != 0) && ((*param_1 & 0x8000) != 0)) &&
     (*DAT_8011b130 == '\0')) {
    (*DAT_8011b134)(0xe,0,0x80c3);
    (*pcVar2)(0x22,0,0xff50);
    (*pcVar2)(0xe,0,0xc3);
    *pcVar1 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x8011b126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
