// 功能：功能未能确认。按 v0 是否为零选择路径，调用 0x80057e18。
// 名称：FUN_80057e80
// 地址：0x80057e80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057e80(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    FUN_80057e18();
  }
  return;
}
