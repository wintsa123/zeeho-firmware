// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80102e88
// 地址：0x80102e88
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80102e88(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  (**(code **)(in_v0 + 0x7428))(4,1);
                    /* WARNING: Could not recover jumptable at 0x80102e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
