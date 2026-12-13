// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054984
// 地址：0x80054984
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800549ae) overlaps instruction at (ram,0x800549ac)
    */

void FUN_80054984(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;

  iVar1 = FUN_8004f0b0(0x1d70,0x7f);
  iVar2 = (*DAT_802004b0)(0x1d70,0x7f,iVar1 + -2);
  (**(code **)(iVar2 + 0x4b0))(0x1d70,0x7f,iVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
