// 功能：按输入值计算并返回 (0x802051cf & 0x7f) == 0。
// 名称：FUN_800426d4
// 地址：0x800426d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800426d4(void)

{
  return (bRam802051cf & 0x7f) == 0;
}
