// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8004639c
// 地址：0x8004639c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004639c(int param_1,undefined4 param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if (_DAT_80204674 != param_1) {
    _DAT_8020467c = 0;
    (*DAT_8020024c)(0x80046d0d,0,100,1,0);
  }
  _DAT_80204674 = param_1;
  _DAT_80204678 = param_2;
                    /* WARNING: Could not recover jumptable at 0x800463ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
