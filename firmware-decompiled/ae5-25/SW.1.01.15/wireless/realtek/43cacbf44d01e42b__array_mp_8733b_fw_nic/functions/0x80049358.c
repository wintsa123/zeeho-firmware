// 功能：按输入值计算并返回 0x8020485f == 0 && 0x80204862 == 0。
// 名称：FUN_80049358
// 地址：0x80049358
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_80049358(void)

{
  return cRam8020485f == '\0' && cRam80204862 == '\0';
}
