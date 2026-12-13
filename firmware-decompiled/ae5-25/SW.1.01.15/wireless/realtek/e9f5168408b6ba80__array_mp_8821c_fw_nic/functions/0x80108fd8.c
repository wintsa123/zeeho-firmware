// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80108fd8
// 地址：0x80108fd8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80108fd8(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if ((((DAT_8020453c & 0x7f) != 0) || ((DAT_802044d2 & 1) != 0)) || ((DAT_8020837c & 1) != 0)) {
    if (((DAT_802044d2 & 1) == 0) && ((DAT_8020837c & 1) == 0)) {
      FUN_80033984(param_1);
    }
    else {
      func_0x8003c0a0();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80109042. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
