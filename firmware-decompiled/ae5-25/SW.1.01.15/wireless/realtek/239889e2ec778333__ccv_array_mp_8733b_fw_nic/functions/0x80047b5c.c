// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80047b5c
// 地址：0x80047b5c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047b5c(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((byte)(*(char *)(_DAT_802046d8 + 1) - 2U) < 2) && (_DAT_802046e8[5] == '\0')) {
    *(short *)(_DAT_802046dc + 0x16) = *(short *)(_DAT_802046dc + 0x16) + 1;
  }
  cVar1 = *_DAT_802046e8;
  if (((cVar1 != '\x05') && (cVar1 != '\x06')) && (2 < (byte)(cVar1 - 1U))) {
    FUN_80047530(4);
  }
                    /* WARNING: Could not recover jumptable at 0x80047bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
