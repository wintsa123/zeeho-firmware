// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011a920
// 地址：0x8011a920
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a920(byte *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  puVar1 = DAT_8011a988;
  if ((*param_1 == 0) && ((*DAT_8011a988 & 1) != 0)) {
    (*DAT_8011a990)(param_2,DAT_8011a98c,0xc);
    puVar2 = puVar1 + (uint)*param_1 * 4 + 1;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2[3] = 0;
    *(undefined1 *)((int)puVar1 + (uint)*param_1 * 0x10 + 9) = 0xff;
    *puVar1 = ~(1 << (*param_1 & 0x1f)) & *puVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x8011a97e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
