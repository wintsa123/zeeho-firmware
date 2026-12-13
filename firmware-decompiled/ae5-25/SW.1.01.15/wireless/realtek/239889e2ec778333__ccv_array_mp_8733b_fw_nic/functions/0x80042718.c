// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80042718
// 地址：0x80042718
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80042718(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  if (((in_v0 != 0) ||
      ((((FUN_80042708(), DAT_802004dc == 0 && ((*(code *)0x0)(), *DAT_802014d8 == '\0')) &&
        ((DAT_80207068 & 1) == 0)) && (((*DAT_802014dc & 2) != 0 && (*DAT_802014e0 == '\0')))))) &&
     (DAT_802004d4 != (code *)0x0)) {
    (*DAT_802004d4)();
  }
                    /* WARNING: Could not recover jumptable at 0x800427a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
