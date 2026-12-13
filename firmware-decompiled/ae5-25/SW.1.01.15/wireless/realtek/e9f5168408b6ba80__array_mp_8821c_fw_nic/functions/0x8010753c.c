// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010753c
// 地址：0x8010753c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801075ba) overlaps instruction at (ram,0x801075b6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010753c(void)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;

  *_DAT_8003e2b0 = 0x8003753d;
  if (bRam80100041 != bRam80100040) {
    cVar1 = FUN_80037270(FUN_80100000[(uint)bRam80100040 * 8],(uint)bRam80100040 * 8 + -0x7fefffff);
    bRam80100040 = cVar1 + 1;
    if (bRam80100041 != bRam80100040) {
      DAT_80200254 = DAT_80200254 | 2;
    }
    if (bRam80100040 == 8) {
      bRam80100040 = 0;
    }
  }
  FUN_80036930();
                    /* WARNING: Could not recover jumptable at 0x801075c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
