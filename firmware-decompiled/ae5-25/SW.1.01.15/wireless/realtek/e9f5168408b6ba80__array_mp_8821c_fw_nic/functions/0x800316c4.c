// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800316c4
// 地址：0x800316c4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800316c4(undefined4 param_1)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80034540(1,param_1);
  FUN_80034540(2,0);
  FUN_80034540(3,0);
  FUN_80034540(4,0);
  iVar1 = FUN_80034540();
  **(byte **)(iVar1 + -0x1c8c) = **(byte **)(iVar1 + -0x1c8c) & 0xf8;
  (*DAT_80207278)(0xff,0,0);
                    /* WARNING: Could not recover jumptable at 0x80031712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
