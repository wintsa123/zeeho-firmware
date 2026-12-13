// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039b1c
// 地址：0x80039b1c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039b1c(void)

{
  code *in_v0;
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = (code *)(*in_v0)(0);
  (*pcVar1)(0x8f0);
                    /* WARNING: Could not recover jumptable at 0x80039b3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
