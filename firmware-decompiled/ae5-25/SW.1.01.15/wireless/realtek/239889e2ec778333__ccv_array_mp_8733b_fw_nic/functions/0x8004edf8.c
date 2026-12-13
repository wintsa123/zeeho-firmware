// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004edf8
// 地址：0x8004edf8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004ee34) overlaps instruction at (ram,0x8004ee32)
    */

void FUN_8004edf8(undefined4 param_1)

{
  int iVar1;

  iVar1 = (*DAT_80200178)(0x80205200,param_1,7);
  iVar1 = (*DAT_802001e0)(*(byte *)(iVar1 + 0x5200) >> 5);
  (*DAT_802001a0)(1 << ((*(byte *)(iVar1 + 0x5201) & 0x1f) + 0xc & 0x1f));
                    /* WARNING: Treating indirect jump as return */
  return;
}
