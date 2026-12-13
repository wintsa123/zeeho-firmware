// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80039e34
// 地址：0x80039e34
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80039e54) overlaps instruction at (ram,0x80039e50)
    */

void FUN_80039e34(void)

{
  int in_v0;
  code *UNRECOVERED_JUMPTABLE;

  if (in_v0 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f238,0x8003e0d0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x80039e5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
