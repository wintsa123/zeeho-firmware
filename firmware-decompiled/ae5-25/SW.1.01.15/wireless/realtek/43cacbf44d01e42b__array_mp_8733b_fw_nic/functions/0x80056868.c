// 功能：功能未能确认。读写 0x802051f6 的字节，运算见 0x8005686c addiu v1,20768。
// 名称：FUN_80056868
// 地址：0x80056868
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056868(byte *param_1)

{
  bRam802051f6 = bRam802051f6 & 0xfc | *param_1 & 1 | (*param_1 >> 1 & 1) << 1;
  return;
}
