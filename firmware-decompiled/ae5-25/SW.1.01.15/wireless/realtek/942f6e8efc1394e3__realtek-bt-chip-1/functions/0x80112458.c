// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80112458
// 地址：0x80112458
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112458(byte *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_10 [4];

  iVar3 = DAT_801124dc;
  uVar2 = DAT_801124d8;
  sVar1 = *(short *)(param_1 + 8);
  if (sVar1 == 0x32a) {
    if (*(byte *)(*(int *)param_1 + 4) >> 1 == 0x3c) {
      *(undefined1 *)(DAT_801124dc + 0x42) = 1;
      *(undefined2 *)(iVar3 + 0x1c) = 0;
      (*DAT_801124e0)(0x27,uVar2);
    }
  }
  else {
    if (sVar1 == 0x32d) {
      uVar4 = (uint)*param_1;
    }
    else {
      if (sVar1 != 0x329) goto LAB_801124ca;
      iVar3 = (*DAT_801124e4)(*param_1,param_1[4],local_10);
      if (iVar3 != 0) goto LAB_801124d0;
      uVar4 = (uint)local_10[0];
    }
    iVar3 = uVar4 * 700 + DAT_801124e8;
    if ((*(char *)(iVar3 + 0xb2) == '\x0f') &&
       (iVar3 = (*DAT_801124ec)(*(undefined4 *)(iVar3 + 0x44)), iVar3 == 1)) goto LAB_801124d0;
  }
LAB_801124ca:
  (*DAT_801124f0)(param_1);
LAB_801124d0:
                    /* WARNING: Could not recover jumptable at 0x801124d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
