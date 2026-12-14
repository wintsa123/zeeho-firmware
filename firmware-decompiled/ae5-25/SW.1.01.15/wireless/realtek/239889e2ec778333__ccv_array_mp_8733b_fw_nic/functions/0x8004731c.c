// 功能：功能未能确认。比较 a1 与 5，返回路径可见 false 或 参数1 == 9 或 true。
// 名称：FUN_8004731c
// 地址：0x8004731c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_8004731c(char param_1,char param_2)

{
  if (param_2 != '\0') {
    if (param_2 != '\x05') {
      return false;
    }
    if (2 < (byte)(param_1 - 2U)) {
      return param_1 == '\t';
    }
  }
  return true;
}
