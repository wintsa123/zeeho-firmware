// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004731c
// 地址：0x8004731c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004733c) overlaps instruction at (ram,0x8004733a)
    */

undefined4 FUN_8004731c(char param_1,char param_2)

{
  if (param_2 != '\0') {
    if (param_2 != '\x05') {
      return 0;
    }
    if (2 < (byte)(param_1 - 2U)) {
      return 1;
    }
  }
  return 1;
}
