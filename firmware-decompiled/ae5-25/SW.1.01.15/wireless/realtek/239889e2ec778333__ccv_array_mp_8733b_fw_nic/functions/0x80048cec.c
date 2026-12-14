// 功能：检查 (0x802051ce & 1) != 0，按结果决定是否调用 0x8004fc70。
// 名称：FUN_80048cec
// 地址：0x80048cec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048cec(void)

{
  if ((bRam802051ce & 1) != 0) {
    FUN_8004fc70();
  }
  return;
}
