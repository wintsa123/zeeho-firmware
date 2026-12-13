// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800371a0
// 地址：0x800371a0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800371a0(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  *(int *)(in_v0 + 0x8378) = *(int *)(in_v0 + 0x8378) + 1;
                    /* WARNING: Could not recover jumptable at 0x800371b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
