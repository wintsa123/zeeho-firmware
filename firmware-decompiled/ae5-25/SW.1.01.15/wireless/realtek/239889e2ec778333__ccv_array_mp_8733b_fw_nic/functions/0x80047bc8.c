// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80047bc8
// 地址：0x80047bc8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047bc8(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((*(char *)(_DAT_802046d8 + 1) != '\0') && (*_DAT_802046e8 != '\a')) {
    FUN_80047530(0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x80047bf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
