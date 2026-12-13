// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034c04
// 地址：0x80034c04
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034c04(undefined1 param_1)

{
  int iVar1;
  int extraout_v1;
  short sVar2;
  code *UNRECOVERED_JUMPTABLE;

  sVar2 = 0;
  do {
    FUN_80039e80(param_1,0xef,_DAT_8003e4d4,0);
    iVar1 = FUN_80039e80(param_1,8,*(undefined4 *)(extraout_v1 + -0x1b2c),0);
    if ((undefined4 *)(iVar1 + -0x1b2c) == (undefined4 *)0x0) break;
    FUN_80039e34(param_1,8,*(undefined4 *)(iVar1 + -0x1b2c));
    sVar2 = sVar2 + 1;
  } while (sVar2 != 30000);
                    /* WARNING: Could not recover jumptable at 0x80034c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
