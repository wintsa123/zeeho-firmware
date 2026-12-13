// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80044064
// 地址：0x80044064
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80044064(undefined1 param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (((DAT_802051ce & 1) == 0) && ((DAT_80206bc0 & 1) == 0)) {
    FUN_80043ac0(DAT_80206e48,1,param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x800440ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
