// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800329d8
// 地址：0x800329d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800329d8(void)

{
  int unaff_s1;
  undefined4 in_stack_00000014;
  code *UNRECOVERED_JUMPTABLE;

  (**(code **)(unaff_s1 + 0x7278))(0,in_stack_00000014,0x4b);
                    /* WARNING: Could not recover jumptable at 0x800329ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
