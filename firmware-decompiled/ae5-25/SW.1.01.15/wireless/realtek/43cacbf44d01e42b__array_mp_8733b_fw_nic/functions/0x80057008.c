// 功能：功能未能确认。调用 0x80059cc4 后返回，观察点在 0x8005701c。
// 名称：FUN_80057008
// 地址：0x80057008
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057008(undefined1 *param_1)

{
  FUN_80059cc4(*param_1,*(undefined2 *)(param_1 + 1));
  return;
}
