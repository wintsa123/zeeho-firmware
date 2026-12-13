// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80033b5c
// 地址：0x80033b5c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80033b5c(void)

{
  byte in_v0;
  int unaff_s0;
  code *UNRECOVERED_JUMPTABLE;

  *(byte *)(unaff_s0 + 0xeb) = in_v0 & 1;
                    /* WARNING: Could not recover jumptable at 0x80033bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0x80103bc1,0,5);
  return;
}
