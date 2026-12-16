// 功能：依次向地址 0x8020727c 写入 0x80206a58，向地址 0x80207270 写入 0x80206a54，向地址 0x8020726c 写入 0x80206a5c。
// 名称：FUN_800578e8
// 地址：0x800578e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800578e8(void)

{
  uRam8020727c = 0x80206a58;
  uRam80207270 = 0x80206a54;
  uRam8020726c = 0x80206a5c;
  return;
}
