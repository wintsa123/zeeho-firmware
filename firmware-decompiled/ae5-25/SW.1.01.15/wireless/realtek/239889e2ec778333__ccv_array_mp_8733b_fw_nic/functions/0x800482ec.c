// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800482ec
// 地址：0x800482ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048300) overlaps instruction at (ram,0x800482fe)
    */

undefined * FUN_800482ec(char param_1)

{
  if (param_1 == '\x01') {
    return &DAT_80200000;
  }
  return (undefined *)*DAT_8020184c;
}
