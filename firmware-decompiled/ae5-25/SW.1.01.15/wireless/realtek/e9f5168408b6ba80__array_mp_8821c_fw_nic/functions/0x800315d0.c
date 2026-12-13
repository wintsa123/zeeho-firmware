// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800315d0
// 地址：0x800315d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800315d0(void)

{
  code *in_v0;
  code *UNRECOVERED_JUMPTABLE;

  (*in_v0)(&DAT_80207ee4,0,7);
                    /* WARNING: Could not recover jumptable at 0x800315e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
