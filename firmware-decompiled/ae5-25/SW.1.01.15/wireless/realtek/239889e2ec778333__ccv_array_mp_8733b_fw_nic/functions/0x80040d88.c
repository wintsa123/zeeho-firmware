// 功能：功能未能确认。读取 0x802001c8 的字，按 v0 是否为零选择路径，调用 0x80043ef0。
// 名称：FUN_80040d88
// 地址：0x80040d88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040d88(byte param_1)

{
  FUN_80043ef0(param_1);
  (*pcRam802001c8)(param_1);
  FUN_80042160(1);
  if ((bRam80205223 & 7) == param_1) {
    FUN_80056674();
  }
  FUN_80043de4(param_1);
  return;
}
