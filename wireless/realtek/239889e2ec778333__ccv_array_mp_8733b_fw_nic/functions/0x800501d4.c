// 功能：将 3 个字段统一设为 0xff，首尾地址为 0x80207b1c、0x80207b1e。
// 名称：FUN_800501d4
// 地址：0x800501d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800501d4(void)

{
  uRam80207b1c = 0xff;
  uRam80207b1d = 0xff;
  uRam80207b1e = 0xff;
  return;
}
