// 功能：将 1 写入指针槽 0x80201adc 所指位置。
// 名称：FUN_8004cd10
// 地址：0x8004cd10
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004cd10(void)

{
  *puRam80201adc = 1;
  return;
}
