// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80042100
// 地址：0x80042100
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80042158) overlaps instruction at (ram,0x80042154)
    */

void FUN_80042100(void)

{
  undefined4 unaff_retaddr;

  if (DAT_802051be < DAT_80206da1) {
    DAT_80206da4 = DAT_80206da4 + '\x01';
  }
  DAT_80206db0 = DAT_80206db0 + '\x01';
  DAT_80206db5 = (DAT_80206da1 - 2) * '\b' + DAT_80206da0;
  FUN_80041c34(DAT_80206db0,DAT_80206db1,DAT_80206db5,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
