// 功能：把首参数左移 5 位写入选择端口，随后从同一端口读回字节。
// 名称：FUN_8004b270
// 地址：0x8004b270
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

char FUN_8004b270(char param_1)

{
  char *pcVar1;

  pcVar1 = pcRam80201c4c;
  *pcRam80201c4c = param_1 << 5;
  return *pcVar1;
}
