// 功能：功能未能确认。比较 a0 与 12，返回路径可见 2 或 3 或 4 或 1。
// 名称：FUN_80051b54
// 地址：0x80051b54
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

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
