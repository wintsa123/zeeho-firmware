// 功能：功能未能确认。读写 0x802051ce 的字节，向 0x80206bbe 写入字节，调用 0x80045690。
// 名称：FUN_8004fb4c
// 地址：0x8004fb4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fb4c(void)

{
  FUN_80045690();
  (*pcRam80200174)(0x802051ce,0,1);
  bRam802051ce = bRam802051ce & 0xfd;
  bRam80206bbc = bRam80206bbc & 0xfc;
  uRam80206bbd = 0;
  uRam80206bbe = 0xc;
  return;
}
