// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036fec
// 地址：0x80036fec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80037026) overlaps instruction at (ram,0x80037022)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80036fec(void)

{
  code *UNRECOVERED_JUMPTABLE;

  FUN_80039d08(0xfa4,_DAT_8003e350);
  if ((DAT_80202e28 & 0x8000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003ed48,1);
  }
                    /* WARNING: Could not recover jumptable at 0x8003702e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
