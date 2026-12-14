// 功能：提取 0x802051dd 的位 1 并返回 0 或 1。
// 名称：FUN_80042708
// 地址：0x80042708
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_80042708(void)

{
  return bRam802051dd >> 1 & 1;
}
