// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800321e8
// 地址：0x800321e8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800321e8(void)

{
  int unaff_s0;
  int unaff_s1;
  code *UNRECOVERED_JUMPTABLE;

  (**(code **)(unaff_s1 + 0x724c))(unaff_s0 + 1,0,2);
                    /* WARNING: Could not recover jumptable at 0x800321fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
