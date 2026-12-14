// 功能：检查 *参数1 == 0，按结果决定是否调用 0x80057db0。
// 名称：FUN_80057de4
// 地址：0x80057de4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057de4(char *param_1)

{
  if (*param_1 == '\0') {
    FUN_80057db0();
  }
  return;
}
