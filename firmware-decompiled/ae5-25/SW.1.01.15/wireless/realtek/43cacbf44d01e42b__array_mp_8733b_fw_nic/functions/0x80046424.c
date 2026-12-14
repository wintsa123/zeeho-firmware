// 功能：功能未能确认。读写 0x8020469b 的字节，向 0x8020469a 写入字节。
// 名称：FUN_80046424
// 地址：0x80046424
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046424(void)

{
  bRam8020469b = bRam8020469b & 0xf8;
  uRam80204699 = 0;
  uRam8020469a = 0;
  return;
}
