// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034908
// 地址：0x80034908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034908(void)

{
  code *in_v0;
  int iVar1;
  int extraout_v1;
  int unaff_s0;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = (*in_v0)(0x1b20);
  uVar2 = *(undefined4 *)(iVar1 + -0x1b2c);
  FUN_80039e80(0,0x78,uVar2,_DAT_8003e4f8);
  iVar1 = FUN_80039e80();
  FUN_80039e80(0,0x8f,uVar2,*(undefined4 *)(iVar1 + -0x1b04));
  (**(code **)(unaff_s0 + 0x74d0))(0x1b28,*(undefined4 *)(extraout_v1 + -0x1b38),0x80);
                    /* WARNING: Could not recover jumptable at 0x80034a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
