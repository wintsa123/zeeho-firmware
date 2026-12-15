// 功能：检查地址 0x8020487a 的值是否等于 0，返回布尔结果。
// 名称：FUN_80049374
// 地址：0x80049374
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80049374(void)

{
  return cRam8020487a == '\0';
}
