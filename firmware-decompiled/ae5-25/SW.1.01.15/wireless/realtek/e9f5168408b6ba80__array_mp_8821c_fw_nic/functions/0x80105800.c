// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80105800
// 地址：0x80105800
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80105800(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if (DAT_802042f6 == '\0') {
    func_0x8003553c(0,1);
  }
                    /* WARNING: Could not recover jumptable at 0x80105824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
