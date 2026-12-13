// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d454
// 地址：0x8011d454
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d454(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;

  puVar3 = DAT_8011d534;
  if (param_1 < 8) {
    uVar4 = (*DAT_8011d530)();
    uVar5 = (*(code *)*puVar3)();
    uVar1 = *(ushort *)(param_1 * 2 + DAT_8011d538);
    uVar2 = *(ushort *)((param_1 >> 2) * 2 + DAT_8011d53c);
    (*DAT_8011d540)(uVar4);
    uVar6 = (uint)(uVar2 >> ((param_1 & 3) << 2)) << 0xe & DAT_8011d544;
  }
  else {
    uVar4 = (*DAT_8011d530)();
    uVar5 = (*(code *)*puVar3)();
    iVar7 = (param_1 - 8 & 0xff) * 2;
    uVar1 = *(ushort *)(iVar7 + DAT_8011d554);
    uVar2 = *(ushort *)(iVar7 + DAT_8011d558);
    (*DAT_8011d540)(uVar4);
    uVar6 = (uVar2 >> 10 & 0xf) << 0xe;
  }
  uVar5 = uVar5 >> 1 & DAT_8011d548;
  if ((uVar6 | uVar1 & 0x3fff) < uVar5) {
    uVar5 = DAT_8011d550;
  }
                    /* WARNING: Could not recover jumptable at 0x8011d4da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar5);
  return;
}
