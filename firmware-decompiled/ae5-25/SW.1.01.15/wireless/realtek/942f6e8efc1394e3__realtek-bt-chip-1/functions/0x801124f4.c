// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801124f4
// 地址：0x801124f4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_801124f4(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  byte *pbVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = DAT_801125b0;
  if (*(short *)(param_1 + 2) == 0x452) {
    pbVar5 = (byte *)*param_1;
    bVar2 = *pbVar5;
    if (bVar2 == 0x11) {
      if ((ushort)pbVar5[2] == *(ushort *)(DAT_801125c4 + 10)) {
LAB_80112592:
        pcVar4 = DAT_801125c8;
LAB_80112594:
        (*pcVar4)();
      }
    }
    else if (bVar2 < 0x12) {
      if (bVar2 == 3) {
        *DAT_801125bc = 0;
        pcVar4 = DAT_801125c0;
        goto LAB_80112594;
      }
    }
    else if (bVar2 == 0x13) {
      uVar6 = (uint)pbVar5[2];
      for (uVar3 = 0; uVar3 < uVar6; uVar3 = uVar3 + 1 & 0xff) {
        if ((ushort)((pbVar5[uVar6 * 2 + 2] & 0xf) << 8 | (ushort)pbVar5[uVar6 * 2 + 1]) ==
            *(ushort *)(DAT_801125c4 + 10)) goto LAB_80112592;
      }
    }
    else if (bVar2 < 0x13) {
      if (*DAT_801125a8 == '\0') {
        (*DAT_801125ac)(1);
      }
    }
    else if (((bVar2 == 0x3e) && (pbVar5[2] == 2)) &&
            (bVar2 = (*DAT_801125b4)(*(undefined4 *)(DAT_801125b0 + 4)), bVar2 < 3)) {
      (*DAT_801125b8)(*(undefined4 *)(iVar1 + 4),*param_1);
      goto LAB_8011259e;
    }
  }
  (*DAT_801125cc)(param_1);
LAB_8011259e:
                    /* WARNING: Could not recover jumptable at 0x801125a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
