// 功能：取 0x802051dd 的值，以 1 为掩码返回保留位。
// 名称：FUN_800427a4
// 地址：0x800427a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_800427a4(void)

{
  return bRam802051dd & 1;
}
