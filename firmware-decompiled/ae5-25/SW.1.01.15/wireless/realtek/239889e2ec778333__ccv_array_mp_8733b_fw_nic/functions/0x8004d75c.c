// 功能：功能未能确认。读取 0x802070e4 的字节，写入 v0+0x0 指向的字节。
// 名称：FUN_8004d75c
// 地址：0x8004d75c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004d75c(char param_1)

{
  param_1 = param_1 + cRam802070e4;
  *pcRam80201828 = param_1;
  *pcRam8020182c = param_1;
  return;
}
