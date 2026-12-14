// 功能：功能未能确认。向 0x80205150 写入字，比较 v1 与 1。
// 名称：FUN_8004ceb8
// 地址：0x8004ceb8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ceb8(void)

{
  uRam80205150 = 0x80;
  if (cRam80206620 == '\x01') {
    uRam80205150 = 0xc80;
  }
  *puRam8020147c = uRam80205150;
  return;
}
