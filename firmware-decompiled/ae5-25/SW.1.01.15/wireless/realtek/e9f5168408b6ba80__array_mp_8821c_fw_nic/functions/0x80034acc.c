// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034acc
// 地址：0x80034acc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034acc(undefined1 param_1)

{
  undefined1 in_v0;
  undefined1 *in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *in_v1 = param_1;
  *in_v1 = in_v0;
  if ((*_DAT_8003e520 & 1) != 0) {
    *_DAT_8003e524 = _DAT_8003e528;
  }
                    /* WARNING: Could not recover jumptable at 0x80034af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
