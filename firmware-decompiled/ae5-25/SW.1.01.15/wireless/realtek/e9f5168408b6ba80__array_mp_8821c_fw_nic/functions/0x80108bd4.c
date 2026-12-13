// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80108bd4
// 地址：0x80108bd4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80108bd4(void)

{
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000020;
  code *UNRECOVERED_JUMPTABLE;

  (*_DAT_000074f0)(in_stack_00000020,0xffffffff,in_stack_00000010);
                    /* WARNING: Could not recover jumptable at 0x80108bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
