// 功能：功能未能确认。读写 0x80206bde 的字节，经 0x80200710 回调。
// 名称：FUN_80057520
// 地址：0x80057520
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057520(byte *param_1)

{
  bRam80206bde = bRam80206bde & 0xf | *param_1 << 4;
  (*pcRam80200710)(9);
  bRam80206bde = bRam80206bde & 0xf | *param_1 & 0xf0;
  (*pcRam80200710)(9);
  return;
}
