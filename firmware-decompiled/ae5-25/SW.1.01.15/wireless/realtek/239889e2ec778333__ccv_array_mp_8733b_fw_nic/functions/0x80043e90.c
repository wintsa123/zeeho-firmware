// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80043e90
// 地址：0x80043e90
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80043ee8) overlaps instruction at (ram,0x80043ee4)
    */

void FUN_80043e90(undefined1 param_1)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  DAT_80206db1 = DAT_80206db1 | 0x10;
  uVar1 = (uint)DAT_80206db9;
  if (1 < uVar1) {
    uVar1 = uVar1 - 1;
  }
  (*DAT_80200248)(0x154,0,uVar1 + (DAT_80206db8 >> 3));
  FUN_80043ac0(4,1,param_1,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
