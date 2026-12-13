// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80114818
// 地址：0x80114818
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80114818(ushort *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_48;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  int local_18;
  char *local_14;

  iVar4 = DAT_80114a38;
  uVar2 = param_1[8];
  uVar6 = (uint)uVar2;
  local_18 = *(int *)(DAT_80114a38 + uVar6 * 700 + 0x58);
  (*DAT_80114a3c)(local_20,*(undefined1 *)((int)param_1 + 9));
  pcVar3 = DAT_80114a40;
  if ((((*param_1 & 0x800) == 0) || ((param_1[1] & 8) != 0)) && (*DAT_80114a40 == '\0')) {
    if (((*param_1 & 0x3ff) != 0) && (param_2 == 1)) {
      *(undefined1 *)(iVar4 + uVar6 * 700 + 0x2b8) = 0;
    }
  }
  else {
    iVar5 = iVar4 + uVar6 * 700;
    *(char *)(iVar5 + 0x2b8) = *(char *)(iVar5 + 0x2b8) + '\x01';
    cVar1 = *pcVar3;
    if (cVar1 != '\0') {
      *(char *)(iVar5 + 0x2b8) = cVar1;
      *pcVar3 = '\0';
    }
    pcVar3 = DAT_80114a44;
    if (*DAT_80114a44 == '\0') {
      if (*(char *)(iVar4 + uVar6 * 700 + 0x2b8) == '\x03') {
        *(undefined1 *)(local_18 + 0x50) = 1;
        local_14 = pcVar3;
        (*DAT_80114a48)(uVar6,local_18);
        (*DAT_80114a4c)(local_18,5);
        *local_14 = '\x01';
      }
      iVar5 = iVar4 + uVar6 * 700;
      if (3 < *(byte *)(iVar5 + 0x2b8)) {
        *(undefined1 *)(iVar5 + 0xff) = 0xe;
        *(undefined1 *)(iVar5 + 0x100) = 0;
        iVar5 = (*DAT_80114a50)(uVar6,0xe);
        if (iVar5 == 0) {
          (*DAT_80114a58)(2,0xfa,0x387e,0x2583,1,PTR_DAT_80114a54,local_20[0]);
        }
        *(undefined1 *)(iVar4 + uVar6 * 700 + 0x2b8) = 0;
        goto LAB_80114910;
      }
    }
    iVar4 = iVar4 + uVar6 * 700;
    if (*(char *)(iVar4 + 0x2b8) != '\0') {
      (*DAT_80114a60)(uVar6,&local_24,&local_28,&local_2c,&local_30,&local_34);
      (*DAT_80114a58)(2,0xfa,0x3894,0x2584,0x12,PTR_DAT_80114a54,local_20[0],
                      *(undefined1 *)(iVar4 + 0x2b8),uVar6,*(undefined1 *)((int)param_1 + 9),
                      (char)param_1[4],*param_1 & 0x3ff,*(byte *)((int)param_1 + 1) >> 4 & 3,
                      *(undefined1 *)(iVar4 + 0xb7),(byte)param_1[1] >> 1 & 1,
                      (byte)param_1[1] >> 3 & 1,param_1[1],*param_1,local_24,local_28,local_2c,
                      local_30,local_34);
      if ((*DAT_80114a64 & 0x40) != 0) {
        local_46 = (undefined1)uVar2;
        local_48 = 0x40;
        local_45 = *(undefined1 *)(iVar4 + 0x2b8);
        local_44 = local_24;
        local_40 = local_28;
        local_3c = local_2c;
        local_38 = local_30;
        (*DAT_80114a68)(0xff,&local_48,0x14);
      }
    }
  }
LAB_80114910:
  if (*(char *)(local_18 + 0x26) != '\x02') {
    iVar4 = DAT_80114a5c + uVar6 * 0x1c;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80114932. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
