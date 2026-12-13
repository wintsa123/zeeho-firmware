// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80102654
// 地址：0x80102654
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801026b0) overlaps instruction at (ram,0x801026ac)
    */

void FUN_80102654(void)

{
  undefined4 unaff_retaddr;

  if (DAT_802045ac < DAT_8020454d) {
    DAT_80204560 = DAT_80204560 + '\x01';
  }
  DAT_80204558 = DAT_80204558 + '\x01';
  DAT_8020455f = DAT_8020454c + -2 + DAT_8020454d * '\x03';
  FUN_800324e8(DAT_80204558,DAT_80204559,DAT_8020455f,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
