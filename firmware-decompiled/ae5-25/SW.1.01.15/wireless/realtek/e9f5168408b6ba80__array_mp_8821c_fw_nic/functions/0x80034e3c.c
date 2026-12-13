// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034e3c
// 地址：0x80034e3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034e3c(undefined1 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;

  iVar1 = FUN_80039e80(param_1,param_2,_DAT_8003e4d4,param_3);
  do {
    uVar3 = FUN_80039e34(param_1,param_2,_DAT_8003e4d4);
    if ((int)uVar3 == (int)((ulonglong)uVar3 >> 0x20)) break;
    iVar2 = (*DAT_802074dc)(10);
    FUN_80039e80(param_1,param_2,*(undefined4 *)(iVar2 + -0x1b2c),param_3,iVar1);
    iVar1 = extraout_v1 + 1;
  } while (iVar1 != 1000);
                    /* WARNING: Could not recover jumptable at 0x80034eb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
