// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004edd8
// 地址：0x8004edd8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004ee14) overlaps instruction at (ram,0x8004ee12)
    */

void FUN_8004edd8(undefined4 param_1)

{
  int iVar1;

  iVar1 = (*DAT_80200178)(0x802051e8,param_1,7);
  iVar1 = (*DAT_802001e0)(*(byte *)(iVar1 + 0x51e8) >> 5);
  (*DAT_802001a0)(1 << ((*(byte *)(iVar1 + 0x51e9) & 0x1f) + 0xc & 0x1f));
                    /* WARNING: Treating indirect jump as return */
  return;
}
