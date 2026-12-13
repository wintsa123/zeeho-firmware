// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800460cc
// 地址：0x800460cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80046108) overlaps instruction at (ram,0x80046104)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800460cc(int param_1)

{
  uint in_v0;
  uint in_v1;

  if (param_1 != 0) {
    param_1 = param_1 - _DAT_80204c30;
    in_v0 = *(uint *)(param_1 + 4);
    in_v1 = _DAT_80204c40;
  }
  *(uint *)(param_1 + 4) = ~in_v1 & in_v0;
  _DAT_80204c3c = (~in_v1 & in_v0) + _DAT_80204c3c;
  FUN_80046078();
                    /* WARNING: Treating indirect jump as return */
  return;
}
