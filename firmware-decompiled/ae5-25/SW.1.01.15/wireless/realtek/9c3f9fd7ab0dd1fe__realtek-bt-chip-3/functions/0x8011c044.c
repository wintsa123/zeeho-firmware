// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011c044
// 地址：0x8011c044
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011c044(void)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;

  puVar5 = DAT_8011c12c;
  puVar4 = DAT_8011c128;
  puVar3 = DAT_8011c124;
  puVar2 = DAT_8011c120;
  puVar1 = DAT_8011c11c;
  uVar6 = *DAT_8011c11c;
  uVar10 = *DAT_8011c124;
  uVar7 = *DAT_8011c128;
  uVar11 = *DAT_8011c12c;
  uVar9 = *DAT_8011c120;
  if ((uVar10 >> 0x18 & 0xfffffff0) == 0x40) {
    uVar10 = uVar10 & DAT_8011c130;
    uVar9 = (*DAT_8011c134)(0xf0,2);
    if ((uVar9 & DAT_8011c138) != 0) {
      uVar10 = uVar10 & 0xfffffffd;
      uVar11 = uVar11 & DAT_8011c13c;
    }
    *puVar5 = uVar11 & DAT_8011c140;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
  }
  else if ((uVar10 >> 0x1c & 3) == 1) {
    uVar10 = uVar10 & DAT_8011c144;
    uVar8 = (*DAT_8011c134)(0xf0,2);
    if ((uVar8 & DAT_8011c138) != 0) {
      uVar11 = uVar11 & DAT_8011c13c;
      uVar10 = uVar10 & 0xfffffff5;
      uVar9 = uVar9 & DAT_8011c13c;
    }
    uVar9 = DAT_8011c14c | DAT_8011c148 & uVar9;
    *puVar5 = uVar11 & DAT_8011c140;
    *puVar4 = uVar7;
    *puVar3 = uVar10;
    *puVar1 = uVar6;
    *puVar2 = uVar9;
  }
                    /* WARNING: Could not recover jumptable at 0x8011c0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
