// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004709c
// 地址：0x8004709c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800470b0) overlaps instruction at (ram,0x800470ae)
    */

void FUN_8004709c(char param_1)

{
  if (param_1 == '\0') {
    *DAT_80201a10 = 1;
    return;
  }
  if (param_1 == '\x01') {
    *DAT_80201a10 = 0xd;
  }
  return;
}
