// 功能：功能未能确认。读写 0x802051b6 的字节，向 0x80206ba6 写入字节，调用 0x80045690。
// 名称：FUN_8004fb2c
// 地址：0x8004fb2c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fb2c(void)

{
  FUN_80045690();
  (*pcRam80200174)(0x802051b6,0,1);
  bRam802051b6 = bRam802051b6 & 0xfd;
  bRam80206ba4 = bRam80206ba4 & 0xfc;
  uRam80206ba5 = 0;
  uRam80206ba6 = 0xc;
  return;
}
