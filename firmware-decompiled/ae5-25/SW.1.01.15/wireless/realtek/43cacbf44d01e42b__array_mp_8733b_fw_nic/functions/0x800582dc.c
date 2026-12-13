// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800582dc
// 地址：0x800582dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80058340) overlaps instruction at (ram,0x8005833c)
    */

void FUN_800582dc(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;

  uVar1 = DAT_80206bc4 & 1;
  if ((DAT_80206bc4 & 1) != 0) {
    DAT_80206bc5 = DAT_80206bc5 + ' ';
    uVar1 = (*DAT_80200730)();
    uVar1 = uVar1 >> 1 & 0xf;
  }
  FUN_8005814c((&DAT_80206bce)[uVar1 * 0xc] - ((byte)(&DAT_80206bd0)[uVar1 * 0xc] >> 4));
                    /* WARNING: Could not recover jumptable at 0x80058348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
