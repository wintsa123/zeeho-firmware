// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033908
// 地址：0x80033908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80033908(undefined4 param_1,char param_2)

{
  int in_v0;
  undefined4 *in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *in_v1 = param_1;
  *(char *)(in_v0 + 0x48d9) = param_2 + '\x01';
                    /* WARNING: Could not recover jumptable at 0x80033986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
