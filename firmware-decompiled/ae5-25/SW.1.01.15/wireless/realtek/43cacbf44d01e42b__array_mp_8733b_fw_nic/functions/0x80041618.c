// 功能：功能未能确认。读写 0x80206d94 的字节，向 0x80206d99 写入字节，经 0x802001c0 回调。
// 名称：FUN_80041618
// 地址：0x80041618
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041618(undefined1 param_1)

{
  bRam80206d94 = bRam80206d94 & 0xbd;
  bRam80206d95 = bRam80206d95 & 0xef;
  uRam80206da1 = 0;
  uRam80206d99 = 0;
  uRam80206da2 = 0;
  (*pcRam802001c0)(param_1);
  (*pcRam802001c8)(param_1);
  (*pcRam802001cc)(param_1);
  return;
}
