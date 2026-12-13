// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80106fe4
// 地址：0x80106fe4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80107064) overlaps instruction at (ram,0x80107060)
    */

void FUN_80106fe4(int param_1)

{
  (*DAT_80207250)(&DAT_8020453c,param_1,5);
  DAT_802045a1 = *(byte *)(param_1 + 6) & 0x80 | *(byte *)(param_1 + 6) & 0x1f |
                 (*(byte *)(param_1 + 6) >> 5 & 3) << 5;
  func_0x800344cc(param_1,DAT_8020453f >> 5);
  FUN_80035828(0,1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
