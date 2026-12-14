// 功能：功能未能确认。读取 0x80201ac8 的字，比较 v0 与 1。
// 名称：FUN_800482ec
// 地址：0x800482ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800482ec(char param_1)

{
  if (param_1 == '\x01') {
    return *puRam80201ac8;
  }
  return *puRam8020184c;
}
