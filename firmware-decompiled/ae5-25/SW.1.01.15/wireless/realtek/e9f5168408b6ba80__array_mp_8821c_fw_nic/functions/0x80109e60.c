// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80109e60
// 地址：0x80109e60
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80109e60(void)

{
  code *UNRECOVERED_JUMPTABLE;

  (*DAT_802074b0)();
                    /* WARNING: Could not recover jumptable at 0x80109e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
