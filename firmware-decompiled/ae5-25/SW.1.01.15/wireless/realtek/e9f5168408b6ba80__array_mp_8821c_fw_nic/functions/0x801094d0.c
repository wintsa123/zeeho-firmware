// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801094d0
// 地址：0x801094d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80109524) overlaps instruction at (ram,0x80109520)
    */

void FUN_801094d0(undefined1 param_1)

{
  byte bVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((DAT_80204542 & 1) != 0) {
    DAT_80204542 = DAT_80204542 & 0xfe;
    bVar1 = FUN_800387b0(DAT_80204542,0);
    DAT_80204542 = DAT_80204542 & 0xfb | (bVar1 & 1) << 2;
  }
  FUN_800331e8(param_1);
                    /* WARNING: Could not recover jumptable at 0x8010952c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
