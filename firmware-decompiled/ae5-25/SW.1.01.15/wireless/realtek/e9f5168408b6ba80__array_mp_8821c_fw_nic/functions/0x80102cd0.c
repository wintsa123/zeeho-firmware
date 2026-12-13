// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80102cd0
// 地址：0x80102cd0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80102cec) overlaps instruction at (ram,0x80102ce8)
    */

void FUN_80102cd0(void)

{
  int extraout_v1;

  func_0x8003b5bc();
  if ((*(byte *)(extraout_v1 + 0x837c) & 0x80) == 0) {
    (*DAT_80207278)(0xff,0xc,0);
  }
  FUN_80032394(0xc);
  func_0x8003c7c0();
                    /* WARNING: Treating indirect jump as return */
  return;
}
