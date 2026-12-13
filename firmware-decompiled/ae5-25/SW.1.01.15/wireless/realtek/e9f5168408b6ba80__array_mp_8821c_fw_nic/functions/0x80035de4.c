// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80035de4
// 地址：0x80035de4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80035de4(undefined1 param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar6;

  pcVar2 = (code *)(*DAT_802074d0)(0x1b00,0xffffffff,_DAT_8003e498);
  iVar3 = (*pcVar2)(0x1bb8,0xffffffff,0);
  uVar1 = _DAT_8003e4d4;
  if (*(char *)(iVar3 + -0x7ca0) == '\0') {
    uVar6 = FUN_80039e34(0,1,_DAT_8003e4d4);
    uVar4 = -(int)((ulonglong)uVar6 >> 0x20) & (uint)uVar6;
    uVar5 = 5;
  }
  else {
    uVar6 = FUN_80039e34(0,1,_DAT_8003e4d4);
    uVar4 = -(int)((ulonglong)uVar6 >> 0x20) & (uint)uVar6;
    uVar5 = 0x25;
  }
  FUN_80039e80(param_1,1,uVar1,uVar5 | uVar4);
  FUN_80105bec();
                    /* WARNING: Could not recover jumptable at 0x80035e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
