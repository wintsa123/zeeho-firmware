// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104b08
// 地址：0x80104b08
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104b08(undefined4 param_1,int param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if (param_2 != -1) {
    (*DAT_802074b0)(param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x80104b42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
