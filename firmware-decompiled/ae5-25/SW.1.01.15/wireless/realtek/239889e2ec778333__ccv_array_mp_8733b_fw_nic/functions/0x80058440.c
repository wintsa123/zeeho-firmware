// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80058440
// 地址：0x80058440
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800584a4) overlaps instruction at (ram,0x800584a0)
    */

void FUN_80058440(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_80206bdc & 1;
  if ((DAT_80206bdc & 1) != 0) {
    DAT_80206bdd = DAT_80206bdd + ' ';
    uVar1 = (*DAT_80200730)();
    uVar1 = uVar1 >> 1 & 0xf;
  }
  FUN_800582b0((&DAT_80206be6)[uVar1 * 0xc] - ((byte)(&DAT_80206be8)[uVar1 * 0xc] >> 4));
                    /* WARNING: Could not recover jumptable at 0x800584ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
