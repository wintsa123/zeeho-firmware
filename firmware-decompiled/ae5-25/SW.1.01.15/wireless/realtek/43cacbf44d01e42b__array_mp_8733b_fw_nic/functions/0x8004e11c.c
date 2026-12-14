// 功能：功能未能确认。读写 0x80206d96 的字节，运算见 0x8004e11c lbu a0,0(a0)。
// 名称：FUN_8004e11c
// 地址：0x8004e11c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e11c(byte *param_1)

{
  bRam80206d96 = bRam80206d96 & 0xfd | (*param_1 & 1) << 1;
  return;
}
