// 功能：在地址 0x802051a0 用掩码 0x10 置位，保持其余位。
// 名称：FUN_80049874
// 地址：0x80049874
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049874(void)

{
  uRam802051a0 = uRam802051a0 | 0x10;
  return;
}
