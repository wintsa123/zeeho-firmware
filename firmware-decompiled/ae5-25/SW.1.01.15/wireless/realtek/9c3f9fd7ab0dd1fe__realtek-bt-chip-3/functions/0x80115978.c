// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80115978
// 地址：0x80115978
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115978(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  code *UNRECOVERED_JUMPTABLE;
  uint local_28;
  uint local_24;

  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined4 *)(param_1 + 4) = 0x777;
  if ((*(char *)(param_1 + 0x12) == '\0') || (*(char *)(param_1 + 0x28) == '\0')) {
    (*DAT_80115c14)(0x1f,0);
    uVar3 = *(ushort *)(param_1 + 0x2a);
    uVar7 = 0x20;
  }
  else {
    iVar4 = (*(code *)*DAT_80115be4)();
    if (iVar4 == 0) {
      iVar4 = (*(code *)*DAT_80115be8)(param_1);
      if (iVar4 != 0) {
        *(ushort *)(param_1 + 0x2a) = *(ushort *)(param_1 + 0x2a) | 0x40;
      }
      iVar4 = DAT_80115bec;
      *(short *)(DAT_80115bec + 0xc28) = (short)*(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(iVar4 + 0xc24) = *(undefined4 *)(param_1 + 8);
      if ((*(byte *)(iVar4 + 0x1d0) & 1) != 0) {
        uVar11 = 0;
        for (uVar10 = (uint)*(ushort *)(iVar4 + 0x1d2); uVar10 != 0; uVar10 = uVar10 >> 1) {
          if (((uVar10 & 1) != 0) && (*(byte *)(param_1 + 0x10) != uVar11)) {
            iVar5 = iVar4 + (uVar11 + 0xc3) * 0x10;
            *(short *)(iVar5 + 4) = *(short *)(iVar5 + 4) + 1;
          }
          uVar11 = uVar11 + 1 & 0xff;
        }
      }
      if ((((*(byte *)(iVar4 + 0x28) | *DAT_80115bf0) & 1) != 0) &&
         (*(char *)(param_1 + 0x10) != '\v')) {
        *(short *)(iVar4 + 0xce4) = *(short *)(iVar4 + 0xce4) + 1;
      }
      if (((*(byte *)(iVar4 + 0x1a4) & 1) != 0 || *(char *)(DAT_80115bf4 + 4) != '\0') &&
         (*(char *)(param_1 + 0x10) != '\f')) {
        *(short *)(iVar4 + 0xcf4) = *(short *)(iVar4 + 0xcf4) + 1;
      }
      if (((*(byte *)(iVar4 + 0x44) & 1) != 0 || *(char *)(DAT_80115bf8 + 4) != '\0') &&
         (*(char *)(param_1 + 0x10) != '\r')) {
        *(short *)(iVar4 + 0xd04) = *(short *)(iVar4 + 0xd04) + 1;
      }
      if (*(char *)(iVar4 + 0x27c) != '\0') {
        uVar11 = 0x10;
        for (uVar10 = (uint)*(byte *)(iVar4 + 0x27e); uVar10 != 0; uVar10 = uVar10 >> 1) {
          if (((uVar10 & 1) != 0) && (*(byte *)(param_1 + 0x10) != uVar11)) {
            iVar5 = iVar4 + (uVar11 + 0xc3) * 0x10;
            *(short *)(iVar5 + 4) = *(short *)(iVar5 + 4) + 1;
          }
          uVar11 = uVar11 + 1 & 0xff;
        }
      }
      sVar2 = -1;
      local_28 = 0;
      for (local_24 = 0; local_24 < *(byte *)(param_1 + 0x28); local_24 = local_24 + 1 & 0xff) {
        uVar11 = (uint)*(byte *)(param_1 + local_24 + 0x14);
        if (uVar11 < 0xb) {
          iVar5 = *(int *)(iVar4 + (uVar11 + 0x80) * 4);
          iVar9 = (*DAT_80115c00)(uVar11);
          if (iVar9 == 0) {
            iVar5 = (*DAT_80115c0c)(uVar11);
            if ((iVar5 == 0) || (iVar5 = (*DAT_80115c10)(uVar11), iVar5 == 0)) {
              uVar8 = 0x3ff;
              goto LAB_80115b3c;
            }
          }
          else {
            uVar6 = (*DAT_80115c04)();
            uVar3 = (*DAT_80115c08)(*(undefined2 *)(iVar5 + 0xb8),uVar6,0x10);
            if (uVar3 < 4) {
              uVar8 = 0x400;
LAB_80115b3c:
              *(undefined2 *)(iVar4 + (uVar11 + 0xc3) * 0x10 + 4) = uVar8;
            }
          }
        }
        iVar5 = iVar4 + (uVar11 + 0xc3) * 0x10;
        *(char *)(iVar5 + 8) = *(char *)(iVar5 + 8) + '\x01';
        *(undefined4 *)(iVar4 + uVar11 * 0x10 + 0xc40) = *(undefined4 *)(param_1 + 8);
        if (sVar2 < *(short *)(iVar5 + 4)) {
          local_28 = uVar11;
          sVar2 = *(short *)(iVar5 + 4);
        }
      }
      if ((*(short *)(iVar4 + (local_28 + 0xc3) * 0x10 + 4) < 0x3fe) &&
         (iVar5 = (*(code *)*DAT_80115bfc)(param_1,local_28), iVar5 != 0)) {
        uVar3 = *(ushort *)(param_1 + 0x2a);
        uVar7 = 8;
      }
      else {
        iVar5 = iVar4 + (local_28 + 0xc3) * 0x10;
        uVar1 = *(undefined1 *)(iVar5 + 8);
        *(undefined1 *)(iVar4 + 0xc2b) = 2;
        *(undefined1 *)(iVar4 + 0xc2c) = uVar1;
        *(undefined1 *)(iVar5 + 8) = 0;
        *(undefined2 *)(iVar4 + 0xc2e) = *(undefined2 *)(iVar5 + 4);
        iVar9 = iVar4 + local_28 * 0x10;
        *(undefined4 *)(iVar4 + 0xc30) = *(undefined4 *)(iVar9 + 0xc3c);
        *(char *)(iVar4 + 0xc2a) = (char)local_28;
        *(undefined2 *)(iVar5 + 4) = *(undefined2 *)(iVar5 + 6);
        *(undefined4 *)(iVar9 + 0xc3c) = *(undefined4 *)(param_1 + 8);
        (*DAT_80115c14)(local_28,2);
        uVar3 = *(ushort *)(param_1 + 0x2a);
        uVar7 = 0x10;
      }
    }
    else {
      uVar3 = *(ushort *)(param_1 + 0x2a);
      uVar7 = 4;
    }
  }
  *(ushort *)(param_1 + 0x2a) = uVar3 | uVar7;
                    /* WARNING: Could not recover jumptable at 0x801159b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
