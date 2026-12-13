// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80102d34
// 地址：0x80102d34
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80102d54) overlaps instruction at (ram,0x80102d52)
    */

void FUN_80102d34(uint param_1,undefined4 param_2)

{
  if ((param_1 & 0xff) == 0) {
    param_2 = 4;
  }
  func_0x8003b5bc(param_1,param_2);
  (*DAT_80207278)(0xff,4,0);
  FUN_80032394(4);
  func_0x8003c7c0();
                    /* WARNING: Treating indirect jump as return */
  return;
}
