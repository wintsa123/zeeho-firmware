// 功能：把调用转交给 0x8004e0c0。目标例程递增采样次数。
// 名称：FUN_8004909c
// 地址：0x8004909c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004909c(void)

{
  FUN_8004e0c0();
  return;
}
