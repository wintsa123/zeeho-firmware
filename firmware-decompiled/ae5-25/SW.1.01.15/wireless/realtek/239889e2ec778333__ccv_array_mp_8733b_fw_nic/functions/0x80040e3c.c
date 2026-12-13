// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80040e3c
// 地址：0x80040e3c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80040e50) overlaps instruction at (ram,0x80040e4e)
    */

undefined4 * FUN_80040e3c(uint param_1,undefined4 param_2)

{
  if (param_1 < 6) {
    (&DAT_80202d00)[param_1] = param_2;
    return (undefined4 *)&DAT_80200000;
  }
  iRam80202d40 = iRam80202d40 + 1;
  return &DAT_80202d00;
}
