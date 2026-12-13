// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：thunk_FUN_8003846e
// 地址：0x8003845c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800384f8) overlaps instruction at (ram,0x800384f4)
    */

void thunk_FUN_8003846e(void)

{
  byte in_v0;
  byte in_v1;
  int unaff_s0;
  undefined1 in_stack_00000018;
  undefined4 in_stack_00000024;
  int in_stack_00000030;
  code *UNRECOVERED_JUMPTABLE;

  *(byte *)(unaff_s0 + 0x26) = in_v0 | in_v1;
  if ((DAT_80202e28 & 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ef3c,in_stack_00000018,*(undefined1 *)(unaff_s0 + 5),
                 *(undefined1 *)(unaff_s0 + 6));
  }
  if (in_stack_00000030 == 1) {
    *(byte *)(unaff_s0 + 0x26) = *(byte *)(unaff_s0 + 0x26) & 0xe7;
  }
  *(byte *)(unaff_s0 + 0x23) = *(byte *)(unaff_s0 + 0x23) & 0xf | 0x10;
  FUN_80107c00(in_stack_00000024,in_stack_00000018,in_stack_00000030 != 1);
                    /* WARNING: Could not recover jumptable at 0x80038534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
