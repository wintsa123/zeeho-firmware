// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003228c
// 地址：0x8003228c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003228c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  **(uint **)(in_v0 + -0x1bdc) = **(uint **)(in_v0 + -0x1bdc) & _DAT_8003e428;
                    /* WARNING: Could not recover jumptable at 0x80032328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
