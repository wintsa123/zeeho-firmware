// 功能：依次向地址 0x80207244 写入 5，向地址 0x80207240 写入 9。
// 名称：FUN_8005134c
// 地址：0x8005134c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005134c(void)

{
  uRam80207244 = 5;
  uRam80207240 = 9;
  return;
}
