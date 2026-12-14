// 功能：功能未能确认。读写 0x80206e8f 的字节，调用 0x80043cc0。
// 名称：FUN_80043e64
// 地址：0x80043e64
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043e64(void)

{
  bRam80206e8f = bRam80206e8f & 0xfe;
  FUN_80043cc0(0,bRam802051c5 >> 5);
  return;
}
