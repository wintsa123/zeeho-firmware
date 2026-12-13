// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004983c
// 地址：0x8004983c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004983c(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v0 == 0) {
    FUN_80049374();
  }
  else if (in_v0 == 0) {
    FUN_80040de0();
    if (DAT_802004d4 != (code *)0x0) {
      (*DAT_802004d4)();
    }
  }
  else {
    (*DAT_802004d4)();
  }
                    /* WARNING: Could not recover jumptable at 0x80049872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
