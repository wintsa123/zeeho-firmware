// 功能：功能未能确认。读写 0x80205223 的字节，运算见 0x800569e0 lbu v1,0(a0)。
// 名称：FUN_800569e0
// 地址：0x800569e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800569e0(byte *param_1)

{
  bRam80205223 = bRam80205223 & 0xf8 | *param_1 & 7;
  return;
}
