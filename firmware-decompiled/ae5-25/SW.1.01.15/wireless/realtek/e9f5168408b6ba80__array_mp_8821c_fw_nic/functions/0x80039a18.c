// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80039a18
// 地址：0x80039a18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80039a30) overlaps instruction at (ram,0x80039a2c)
    */

void FUN_80039a18(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(uint *)(in_v0 + 0x2e28) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f190);
  }
                    /* WARNING: Could not recover jumptable at 0x80039a38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
