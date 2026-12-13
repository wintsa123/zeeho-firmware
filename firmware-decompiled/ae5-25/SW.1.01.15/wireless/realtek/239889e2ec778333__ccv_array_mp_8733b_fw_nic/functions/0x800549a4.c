// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800549a4
// 地址：0x800549a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800549ce) overlaps instruction at (ram,0x800549cc)
    */

void FUN_800549a4(void)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_retaddr;

  iVar1 = FUN_8004f0d0(0x1d70,0x7f);
  iVar2 = (*DAT_802004b0)(0x1d70,0x7f,iVar1 + -2);
  (**(code **)(iVar2 + 0x4b0))(0x1d70,0x7f,iVar1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
