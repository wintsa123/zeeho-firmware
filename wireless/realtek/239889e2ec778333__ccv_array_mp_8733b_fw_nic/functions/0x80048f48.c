// 功能：检查 (0x802051cf & 0x7f) != 0，按结果决定是否调用 0x800447f4。
// 名称：FUN_80048f48
// 地址：0x80048f48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048f48(void)

{
  if ((bRam802051cf & 0x7f) != 0) {
    FUN_800447f4(bRam802051d2 >> 5);
  }
  return;
}
