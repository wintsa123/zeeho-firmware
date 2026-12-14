// 功能：功能未能确认。向 0x80206bb4 写入字节，向 0x80206bba 写入半字。
// 名称：FUN_8004f4bc
// 地址：0x8004f4bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f4bc(void)

{
  uRam80206bb4 = 0xff;
  uRam80206bb6 = 0;
  uRam80206bb8 = 0;
  uRam80206bba = 0;
  bRam80206bb9 = bRam80206bb9 & 0xf0 | 2;
  return;
}
