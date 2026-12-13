// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011d8f4
// 地址：0x8011d8f4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011d8f4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_30;
  byte local_2e;
  byte local_2d;
  char local_2c;
  code *local_20;
  byte *local_1c;
  uint local_18;

  uVar1 = (*DAT_8011da98)();
  bVar10 = *DAT_8011da9c;
  local_1c = DAT_8011da9c;
  if (DAT_8011da9c[1] == bVar10) {
    (*DAT_8011daa0)(uVar1);
    uVar9 = 0x624;
    uVar7 = 0x84db;
    uVar1 = 0;
    bVar10 = 0;
LAB_8011d98e:
    (*DAT_8011dab4)(6,0xfa,uVar7,uVar9,uVar1,PTR_DAT_8011dab0,bVar10);
    goto LAB_8011d9e8;
  }
  local_20 = DAT_8011daa0;
  (*DAT_8011daa8)(&local_30,DAT_8011daa4 + (uint)bVar10 * 0x10,0x10);
  *local_1c = bVar10 + 1 & 0xf;
  (*local_20)(uVar1);
  pbVar6 = (byte *)(local_2d >> 3 & 7);
  uVar8 = (uint)(local_2e >> 4);
  pcVar3 = (code *)(local_30._1_1_ >> 2 & 1);
  bVar10 = 0;
  if ((local_2e & 0xb) == 1) {
    bVar10 = (local_30._1_1_ >> 3 ^ 1) & 1;
  }
  if (*DAT_8011daac == 0) {
    if (bVar10 == 0) goto LAB_8011d9e8;
    if ((local_2e & 4) == 0) goto LAB_8011d99e;
    if (uVar8 != 2) {
      (*DAT_8011dac4)(local_30 & 0x3ff,0);
      goto LAB_8011d9e8;
    }
LAB_8011da0c:
    if (local_2c == '\x01') goto LAB_8011d9c0;
    uVar4 = (int)pcVar3 << 1 | (uint)(local_2d >> 7);
    if (uVar8 == 2) {
      (*DAT_8011dacc)(&local_30,pbVar6,uVar4,param_1);
      goto LAB_8011d9e8;
    }
    bVar10 = local_30._1_1_ >> 4 & 3;
    uVar5 = local_30 & 0x3ff;
    if (bVar10 == 3) {
      if (((uVar8 != 3) && (uVar8 != 8)) || (0x11 < uVar5)) {
LAB_8011da7c:
        if ((local_30 & 0x3ff) != 0) {
          (*DAT_8011dac4)(uVar5,0);
        }
        uVar1 = 1;
        uVar9 = 0x641;
        uVar7 = 0x85c8;
        goto LAB_8011d98e;
      }
      if (pbVar6 != (byte *)0x0) {
        (*DAT_8011dad0)();
        goto LAB_8011d9e8;
      }
    }
    else {
      if (1 < (byte)(bVar10 - 1)) goto LAB_8011da7c;
      if (pbVar6 != (byte *)0x0) {
        (*DAT_8011dad4)(uVar5,pbVar6,uVar4,bVar10);
        goto LAB_8011d9e8;
      }
    }
  }
  else {
    local_20 = pcVar3;
    local_1c = pbVar6;
    local_18 = uVar8;
    iVar2 = (*DAT_8011dac8)(&local_30);
    if ((iVar2 != 0) || (bVar10 == 0)) goto LAB_8011d9e8;
    pcVar3 = local_20;
    pbVar6 = local_1c;
    uVar8 = local_18;
LAB_8011d99e:
    if (((uVar8 != 9) || ((*DAT_8011dab8 & 0x20) == 0)) ||
       ((*(uint *)(DAT_8011dabc + 0x178) & DAT_8011dac0) != 0)) goto LAB_8011da0c;
    local_2c = '\x01';
LAB_8011d9c0:
    pbVar6 = (byte *)0x0;
    uVar5 = local_30 & 0x3ff;
  }
  (*DAT_8011dac4)(uVar5,pbVar6);
LAB_8011d9e8:
                    /* WARNING: Could not recover jumptable at 0x8011d9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
