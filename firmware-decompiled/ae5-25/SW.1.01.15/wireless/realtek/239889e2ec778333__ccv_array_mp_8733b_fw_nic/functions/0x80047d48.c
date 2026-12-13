// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80047d48
// 地址：0x80047d48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047d48(void)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*(char *)(_DAT_802046d8 + 1) != '\0') {
    if (*_DAT_802046e8 == '\x06') {
      if (*(char *)(_DAT_802046d8 + 1) == '\x01') {
        _DAT_802046e8[3] = _DAT_802046e8[3] + '\x01';
      }
    }
    else if (2 < (byte)(*_DAT_802046e8 - 1U)) {
      FUN_80047530(0x10);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80047d8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
