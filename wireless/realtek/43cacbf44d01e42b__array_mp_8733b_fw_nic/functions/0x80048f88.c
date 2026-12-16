// 功能：检查 (0x80205212 & 1) != 0，按结果决定是否调用 0x8004d8ec。
// 名称：FUN_80048f88
// 地址：0x80048f88
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048f88(undefined1 param_1)

{
  if ((bRam80205212 & 1) != 0) {
    FUN_8004d8ec(param_1);
  }
  return;
}
