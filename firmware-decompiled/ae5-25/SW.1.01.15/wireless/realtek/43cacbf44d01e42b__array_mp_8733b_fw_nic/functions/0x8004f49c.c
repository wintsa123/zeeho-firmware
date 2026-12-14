// 功能：功能未能确认。向 0x80206b9c 写入字节，向 0x80206ba2 写入半字。
// 名称：FUN_8004f49c
// 地址：0x8004f49c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f49c(void)

{
  uRam80206b9c = 0xff;
  uRam80206b9e = 0;
  uRam80206ba0 = 0;
  uRam80206ba2 = 0;
  bRam80206ba1 = bRam80206ba1 & 0xf0 | 2;
  return;
}
