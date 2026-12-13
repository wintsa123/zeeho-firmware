// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80039044
// 地址：0x80039044
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80039044(void)

{
  undefined1 *in_v1;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  *(undefined1 *)(unaff_s0 + 0x45) = *in_v1;
  FUN_80108bd4();
                    /* WARNING: Could not recover jumptable at 0x800390a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
