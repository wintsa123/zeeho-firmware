// 功能：功能未能确认。按 v0 是否为零选择路径，调用 0x80057ef8。
// 名称：FUN_80057f78
// 地址：0x80057f78
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057f78(int param_1)

{
  if ((*(char *)(param_1 + 1) == '\0') && (*(short *)(param_1 + 2) != 0)) {
    FUN_80057ef8();
  }
  return;
}
