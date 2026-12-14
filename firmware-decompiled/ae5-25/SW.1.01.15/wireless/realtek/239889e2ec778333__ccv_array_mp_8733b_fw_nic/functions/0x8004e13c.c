// 功能：功能未能确认。读写 0x80206dae 的字节，运算见 0x8004e13c lbu a0,0(a0)。
// 名称：FUN_8004e13c
// 地址：0x8004e13c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e13c(byte *param_1)

{
  bRam80206dae = bRam80206dae & 0xfd | (*param_1 & 1) << 1;
  return;
}
