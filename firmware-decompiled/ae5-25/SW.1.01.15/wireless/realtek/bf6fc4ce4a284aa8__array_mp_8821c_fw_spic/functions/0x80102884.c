// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102884
// 地址：0x80102884
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80102884(int param_1)

{
  int in_v0;
  undefined4 in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined4 *)(in_v0 + *(int *)(param_1 + 0x72a8)) = in_v1;
                    /* WARNING: Could not recover jumptable at 0x801028a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
