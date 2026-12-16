// 功能：向同一字节端口依次写入首参数左移 5 位的选择值及第二参数。
// 名称：FUN_8004b258
// 地址：0x8004b258
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004b258(char param_1,char param_2)

{
  char *pcVar1;

  pcVar1 = pcRam80201c4c;
  *pcRam80201c4c = param_1 << 5;
  *pcVar1 = param_2;
  return;
}
