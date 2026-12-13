// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80042100
// 地址：0x80042100
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80042158) overlaps instruction at (ram,0x80042154)
    */

void FUN_80042100(void)

{
  undefined4 unaff_retaddr;

  if (DAT_802051d6 < DAT_80206db9) {
    DAT_80206dbc = DAT_80206dbc + '\x01';
  }
  DAT_80206dc8 = DAT_80206dc8 + '\x01';
  DAT_80206dcd = (DAT_80206db9 - 2) * '\b' + DAT_80206db8;
  FUN_80041c34(DAT_80206dc8,DAT_80206dc9,DAT_80206dcd,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
