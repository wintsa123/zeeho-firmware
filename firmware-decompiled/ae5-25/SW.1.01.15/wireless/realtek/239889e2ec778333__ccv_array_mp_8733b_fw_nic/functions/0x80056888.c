// 功能：功能未能确认。读写 0x8020520e 的字节，运算见 0x8005688c addiu v1,20792。
// 名称：FUN_80056888
// 地址：0x80056888
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80056888(byte *param_1)

{
  bRam8020520e = bRam8020520e & 0xfc | *param_1 & 1 | (*param_1 >> 1 & 1) << 1;
  return;
}
