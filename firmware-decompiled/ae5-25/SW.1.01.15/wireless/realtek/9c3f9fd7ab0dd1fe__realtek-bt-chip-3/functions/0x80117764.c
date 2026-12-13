// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117764
// 地址：0x80117764
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117764(ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined1 *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;

  piVar4 = DAT_801178d4;
  iVar5 = DAT_801178bc;
  uVar3 = *param_1;
  if (uVar3 == 0xc03) {
    (*DAT_801178c8)();
    goto LAB_80117796;
  }
  if (0xc03 < uVar3) {
    if (uVar3 == 0x1005) {
      *(undefined1 *)(param_5 + 4) = *(undefined1 *)(DAT_801178bc + 0xb6);
      uVar2 = *(undefined1 *)(iVar5 + 0xb7);
      *(undefined1 *)(param_5 + 8) = 0;
      *(undefined1 *)(param_5 + 10) = 0;
      *(undefined1 *)(param_5 + 5) = uVar2;
      *(undefined1 *)(param_5 + 6) = 0xff;
      *(undefined1 *)(param_5 + 7) = 5;
      *(undefined1 *)(param_5 + 9) = 0xb;
      *param_6 = 0xb;
      uVar6 = 0xb;
    }
    else if (uVar3 == 0x100e) {
      if (param_2 != 0) goto LAB_80117796;
      *(undefined1 *)(param_5 + 4) = 0;
      *param_6 = 5;
      uVar6 = 5;
    }
    else {
      if (uVar3 != 0x1002) goto LAB_80117796;
      (*DAT_801178b8)(param_5 + 4);
      *(byte *)(param_5 + 0x24) = *(byte *)(param_5 + 0x24) & 0xf7;
      bVar1 = *(byte *)(param_5 + 0x26);
      *(byte *)(param_5 + 0x26) = bVar1 & 0xf9;
      if ((*(byte *)(DAT_801178bc + 0xd8) & 1) == 0) {
        *(byte *)(param_5 + 0x26) = bVar1 & 1;
        *(byte *)(param_5 + 0x27) = *(byte *)(param_5 + 0x27) & 0xf8;
        *(byte *)(param_5 + 0x2b) = *(byte *)(param_5 + 0x2b) & 0xfb;
      }
      if ((byte)(*DAT_801178c0 - 1U) < 2) {
        *(byte *)(param_5 + 4) = *(byte *)(param_5 + 4) & 0xee;
        *(byte *)(param_5 + 0xb) = *(byte *)(param_5 + 0xb) & 0x7f;
      }
      uVar6 = 0x44;
    }
    (*DAT_801178c4)(0xe,param_5,uVar6);
    goto LAB_80117796;
  }
  if (uVar3 != 0x404) {
    if (uVar3 == 0x408) {
      if ((param_2 == 0) && (*DAT_801178cc != '\0')) {
        (*DAT_801178e4)();
      }
      goto LAB_80117796;
    }
    if (uVar3 != 0x402) goto LAB_80117796;
  }
  if ((param_2 == 0) && (*DAT_801178cc != '\0')) {
    if (*DAT_801178d0 == '\0') {
      *DAT_801178cc = '\0';
    }
    else if ((*DAT_801178d4 == -1) &&
            (iVar5 = (*DAT_801178dc)(0,DAT_801178d4,DAT_801178d8,0,0), iVar5 == 0)) {
      (*DAT_801178e0)(*piVar4,2000);
    }
  }
LAB_80117796:
                    /* WARNING: Could not recover jumptable at 0x8011779e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
