// 功能：功能未能确认。向 0x80206621 写入字节，按 a0 是否为零选择路径，调用 0x8004adc0。
// 名称：FUN_80045aa4
// 地址：0x80045aa4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045aa4(char param_1)

{
  *pbRam8020187c = *pbRam8020187c | 4;
  uRam80206621 = param_1 == '\0';
  if ((bool)uRam80206621) {
    *pbRam802017d4 = *pbRam802017d4 & 0xfb;
  }
  else {
    *pbRam802017d4 = *pbRam802017d4 | 4;
  }
  FUN_8004adc0(0x80206da8,uRam80206e90);
  *pbRam8020187c = *pbRam8020187c & 0xfb;
  return;
}
