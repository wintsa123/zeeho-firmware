// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800487ec
// 地址：0x800487ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800487ec(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  DAT_802071f5 = 1;
  if (((_DAT_802051ce & 0x7f01) != 0) || ((DAT_80206bc0 & 1) != 0)) {
    if (((_DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) {
      FUN_80044520(param_1);
    }
    else {
      (*DAT_802003c4)();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004885a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
