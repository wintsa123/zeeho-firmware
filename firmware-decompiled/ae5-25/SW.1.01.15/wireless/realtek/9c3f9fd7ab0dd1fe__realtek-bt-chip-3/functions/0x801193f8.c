// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801193f8
// 地址：0x801193f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801193f8(uint *param_1)

{
  short sVar1;
  ushort uVar2;
  char *pcVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;

  puVar4 = PTR_DAT_80119524;
  pcVar3 = DAT_80119514;
  sVar1 = (short)param_1[2];
  if (sVar1 == 0x2cd) {
    uVar2 = *(ushort *)(DAT_801194fc + 0xc);
    (*DAT_80119504)(DAT_80119500 + (uint)uVar2 * 700);
    (*DAT_80119508)(param_1);
    if (*DAT_8011950c != '\0') {
      (*DAT_80119510)((uint)uVar2);
    }
  }
  else {
    if (sVar1 == 0x2d0) {
      if ((((*param_1 & 0x1e) == 0) && (*DAT_80119514 != '\0')) && ((*param_1 & 0xc00) == 0x400)) {
        uVar6 = *DAT_80119518;
        uVar8 = uVar6 & 0x7ff;
        uVar7 = uVar6 >> 0x10 & 0x7ff;
        iVar5 = uVar8 - uVar7;
        if (uVar8 < uVar7) {
          iVar5 = iVar5 + 0x800;
        }
        uVar6 = iVar5 + (uVar6 >> 0x1b & 3);
        uVar9 = *param_1 >> 0xc & DAT_8011951c;
        *param_1 = DAT_80119520 & *param_1 | (DAT_8011951c & uVar6) << 0xc;
        (*DAT_80119528)(2,0xfa,0x20c7,0xdfd,4,puVar4,uVar9,uVar6,uVar8,uVar7);
        *pcVar3 = '\0';
      }
    }
    else if (sVar1 == 0x2be) {
      iVar5 = (*DAT_801194f4)(param_1[1]);
      if ((iVar5 != 0) && ((byte)*param_1 != 0)) {
        (*DAT_801194f8)();
      }
      goto LAB_80119452;
    }
    (*DAT_80119508)(param_1);
  }
LAB_80119452:
                    /* WARNING: Could not recover jumptable at 0x80119458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
