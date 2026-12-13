// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d55c
// 地址：0x8011d55c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d55c(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;

  iVar7 = DAT_8011d620;
  puVar3 = DAT_8011d61c;
  uVar2 = *DAT_8011d61c;
  if ((param_1 == (*DAT_8011d618 & 0x3f)) && ((short)uVar2 < 0)) {
    uVar8 = uVar2 >> 3 & 0x1f;
    if (uVar8 < 0xb) {
      iVar9 = *(int *)(DAT_8011d620 + (uVar8 + 0x80) * 4);
      uVar4 = (*(code *)*DAT_8011d624)();
      bVar1 = *(byte *)(iVar9 + 3);
      uVar5 = (*(code *)*DAT_8011d628)(uVar8);
      if (((*(byte *)(iVar7 + (bVar1 >> 3 & 3) + 0x1e2) == uVar8) &&
          (uVar6 = (*DAT_8011d62c)(*(undefined2 *)(iVar9 + 0xb8),uVar5,0xd), uVar6 < 3)) &&
         (iVar7 = (*DAT_8011d630)(uVar8), (iVar7 - (uVar4 >> 1) & DAT_8011d634) < 3))
      goto LAB_8011d5a6;
    }
    *puVar3 = uVar2 & 0xfff8 | 1;
  }
LAB_8011d5a6:
                    /* WARNING: Could not recover jumptable at 0x8011d5ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
