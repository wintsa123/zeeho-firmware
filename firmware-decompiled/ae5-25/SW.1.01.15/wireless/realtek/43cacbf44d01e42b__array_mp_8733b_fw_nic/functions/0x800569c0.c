// 功能：功能未能确认。读写 0x8020520b 的字节，运算见 0x800569c0 lbu v1,0(a0)。
// 名称：FUN_800569c0
// 地址：0x800569c0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800569c0(byte *param_1)

{
  bRam8020520b = bRam8020520b & 0xf8 | *param_1 & 7;
  return;
}
