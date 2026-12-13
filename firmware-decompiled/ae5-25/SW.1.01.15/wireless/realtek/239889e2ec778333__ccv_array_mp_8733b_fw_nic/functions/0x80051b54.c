// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80051b54
// 地址：0x80051b54
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80051b6c) overlaps instruction at (ram,0x80051b6a)
    */

uint FUN_80051b54(uint param_1)

{
  param_1 = param_1 & 0xff;
  if (0xb < param_1) {
    if (param_1 < 0x2c) {
      return ((int)(param_1 - 0xc) >> 3) + 1U & 0xff;
    }
    if (0x35 < param_1) {
      if (param_1 < 0x40) {
        return 2;
      }
      if (param_1 < 0x4a) {
        return 3;
      }
      if (param_1 < 0x54) {
        return 4;
      }
    }
  }
  return 1;
}
