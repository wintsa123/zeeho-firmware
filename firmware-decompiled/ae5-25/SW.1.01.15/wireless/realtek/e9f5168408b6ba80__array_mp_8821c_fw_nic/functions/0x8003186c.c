// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003186c
// 地址：0x8003186c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003186c(void)

{
  undefined4 in_v0;
  undefined4 *in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *in_v1 = in_v0;
  *_DAT_8003e438 = (char)in_v0;
                    /* WARNING: Could not recover jumptable at 0x8003187c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
