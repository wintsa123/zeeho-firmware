// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80047cec
// 地址：0x80047cec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047cec(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*(char *)(_DAT_802046d8 + 1) != '\0') {
    if ((*(char *)(_DAT_802046d8 + 1) == '\x03') && (*(char *)(_DAT_802046e8 + 2) == '\b')) {
      *(undefined1 *)(_DAT_802046e8 + 2) = 0;
    }
    else if (*(char *)(_DAT_802046e8 + 1) == '\x05') {
      *(undefined1 *)(_DAT_802046e8 + 1) = 0;
    }
    else if (*(char *)(_DAT_802046e8 + 1) == '\b') {
      *(undefined1 *)(_DAT_802046e8 + 1) = 0;
    }
    else {
      FUN_80047530(0x1000);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80047d46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
