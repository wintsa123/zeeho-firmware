// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800445ec
// 地址：0x800445ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800445ec(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (((DAT_802051cf & 0x7f) == 1) &&
     (DAT_80206db1 = DAT_80206db1 | 1, (DAT_802051d0 & 0xf0) == 0x20)) {
    FUN_80044544(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x80044638. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
