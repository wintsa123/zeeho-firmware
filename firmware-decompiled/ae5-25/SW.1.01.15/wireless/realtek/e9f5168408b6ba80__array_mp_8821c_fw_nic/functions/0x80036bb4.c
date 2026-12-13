// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80036bb4
// 地址：0x80036bb4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80036bfe) overlaps instruction at (ram,0x80036bfa)
    */

void FUN_80036bb4(char *param_1)

{
  DAT_80202cc0._0_1_ = *param_1;
  DAT_80202e28 = (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 |
                 (uint)(byte)param_1[1] | (uint)(byte)param_1[2] << 8;
  if (((char)DAT_80202cc0 != '\0') && ((param_1[1] & 1U) != 0)) {
    DAT_80202cc0._1_1_ = param_1[5];
    cRam80202cc2 = param_1[6];
  }
  func_0x801090e4();
                    /* WARNING: Treating indirect jump as return */
  return;
}
