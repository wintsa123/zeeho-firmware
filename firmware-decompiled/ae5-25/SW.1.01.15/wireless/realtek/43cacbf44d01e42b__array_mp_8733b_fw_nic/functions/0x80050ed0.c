// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80050ed0
// 地址：0x80050ed0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050f1a) overlaps instruction at (ram,0x80050f16)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80050ed0(char *param_1)

{
  cRam80207b09 = *param_1;
  _DAT_80207228 =
       (uint)(byte)param_1[4] << 0x18 | (uint)(byte)param_1[3] << 0x10 | (uint)(byte)param_1[1] |
       (uint)(byte)param_1[2] << 8;
  if ((cRam80207b09 != '\0') && ((param_1[1] & 1U) != 0)) {
    cRam80207b0a = param_1[5];
    cRam80207b0b = param_1[6];
  }
  FUN_80053cc0();
                    /* WARNING: Treating indirect jump as return */
  return;
}
