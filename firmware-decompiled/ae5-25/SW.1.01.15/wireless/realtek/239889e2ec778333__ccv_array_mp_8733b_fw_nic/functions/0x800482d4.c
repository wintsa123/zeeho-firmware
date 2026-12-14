// 功能：读取两个 32 位寄存器指针所指值，以 v1 为高字、v0 为低字返回拼接结果。
// 名称：FUN_800482d4
// 地址：0x800482d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined8 FUN_800482d4(void)

{
  return CONCAT44(*puRam80201ac8,*puRam8020184c);
}
