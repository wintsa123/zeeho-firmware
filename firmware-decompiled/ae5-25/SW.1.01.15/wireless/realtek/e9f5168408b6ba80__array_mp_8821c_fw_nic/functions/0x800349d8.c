// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：thunk_FUN_80034a02
// 地址：0x800349d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void thunk_FUN_80034a02(void)

{
  int extraout_v1;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80039e80();
  (**(code **)(unaff_s0 + 0x74d0))(0x1b28,*(undefined4 *)(extraout_v1 + -0x1b38),0);
                    /* WARNING: Could not recover jumptable at 0x80034a22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
