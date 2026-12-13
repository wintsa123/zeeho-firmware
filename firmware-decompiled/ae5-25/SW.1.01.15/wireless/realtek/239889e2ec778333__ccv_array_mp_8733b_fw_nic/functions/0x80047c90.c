// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80047c90
// 地址：0x80047c90
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047c90(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((((*(char *)(_DAT_802046d8 + 1) != '\0') && (cVar1 = *_DAT_802046e8, cVar1 != '\x05')) &&
      (cVar1 != '\b')) && (((3 < (byte)(cVar1 - 1U) && (cVar1 != '\t')) && (cVar1 != '\x06')))) {
    FUN_80047530(0x400);
  }
                    /* WARNING: Could not recover jumptable at 0x80047cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
