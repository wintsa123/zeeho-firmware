// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80049384
// 地址：0x80049384
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80049398) overlaps instruction at (ram,0x80049396)
    */

void FUN_80049384(byte param_1,byte param_2)

{
  if (param_1 == 0xff) {
    DAT_80206b7d = param_2;
    return;
  }
  DAT_80206b7d = param_2 & param_1 | ~param_1 & DAT_80206b7d;
  return;
}
