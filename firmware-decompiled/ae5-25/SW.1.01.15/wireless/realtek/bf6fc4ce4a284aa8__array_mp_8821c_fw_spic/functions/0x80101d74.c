// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80101d74
// 地址：0x80101d74
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80101d74(void)

{
  int unaff_s0;
  undefined1 auStackX_0 [16];
  undefined4 in_stack_00000138;
  undefined4 in_stack_0000013c;
  code *UNRECOVERED_JUMPTABLE;

  FUN_80030ddc(in_stack_00000138,0);
  func_0x8003502c();
  *(undefined1 *)(unaff_s0 + 0xbec) = *(undefined1 *)((int)register0x00000074 + 0x13c);
  *(undefined4 *)(unaff_s0 + 0xbf0) = in_stack_0000013c;
  *(undefined4 *)(unaff_s0 + 0xbf4) = in_stack_0000013c;
                    /* WARNING: Could not recover jumptable at 0x80101da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
