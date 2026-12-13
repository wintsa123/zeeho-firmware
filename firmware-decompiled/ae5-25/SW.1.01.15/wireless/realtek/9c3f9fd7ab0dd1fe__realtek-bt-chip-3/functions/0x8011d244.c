// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d244
// 地址：0x8011d244
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d244(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;

  uVar2 = param_2 >> 2;
  uVar1 = 0;
  do {
    pcVar4 = DAT_8011d2c4;
    (*DAT_8011d2c4)(*(undefined4 *)(param_1 + uVar1 * 4));
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < uVar2);
  uVar3 = 0;
  uVar2 = 0;
  for (uVar1 = param_2 & 0xfc; uVar1 < param_2; uVar1 = uVar1 + 1 & 0xff) {
    uVar2 = uVar2 | (uint)*(byte *)(param_1 + uVar1) << (uVar3 & 0x1f);
    uVar3 = uVar3 + 8 & 0xff;
  }
  (*pcVar4)(uVar2);
                    /* WARNING: Could not recover jumptable at 0x8011d2aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
