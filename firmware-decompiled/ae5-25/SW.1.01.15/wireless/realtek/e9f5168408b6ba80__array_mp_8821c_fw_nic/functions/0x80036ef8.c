// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80036ef8
// 地址：0x80036ef8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80036ef8(void)

{
  code *pcVar1;
  int in_v1;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  pcVar1 = (code *)(**(code **)(unaff_s0 + 0x74d0))(0x990,0xffff,*(undefined2 *)(in_v1 + 0x2c));
  (*pcVar1)(0x994,0x100,1);
                    /* WARNING: Could not recover jumptable at 0x80036f1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
