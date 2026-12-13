// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800476c8
// 地址：0x800476c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800476ea) overlaps instruction at (ram,0x800476e8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_800476c8(char param_1,undefined1 *param_2)

{
  if (param_1 == '\x01') {
    *param_2 = 0x2a;
    return (undefined *)0x44;
  }
  if (param_1 == '\0') {
    *param_2 = 5;
    return (undefined *)0x2a;
  }
  if (param_1 == '\x02') {
    *param_2 = 0x44;
    return (undefined *)0x24;
  }
  if (param_1 == '\x03') {
    *param_2 = 0x24;
    return (undefined *)0x0;
  }
  *param_2 = 0;
  return &DAT_80200000;
}
