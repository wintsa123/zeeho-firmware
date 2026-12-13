// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048714
// 地址：0x80048714
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048772) overlaps instruction at (ram,0x80048770)
    */

void FUN_80048714(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 unaff_retaddr;

  uVar2 = (uint)DAT_80200488 ^ 1;
  bVar1 = (*DAT_80200488)(DAT_802051d4);
  if (((uVar2 != 0) || (bVar1 = DAT_802051b7 & 0x7f, (DAT_802051b7 & 0x7f) == 0)) ||
     (bVar1 = DAT_80206da5 ^ 1, bVar1 != 0)) {
  }
  *DAT_802017f0 = bVar1;
  *DAT_802017f4 = 2;
  (*DAT_80200248)(0x154,0,DAT_802051bf,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
