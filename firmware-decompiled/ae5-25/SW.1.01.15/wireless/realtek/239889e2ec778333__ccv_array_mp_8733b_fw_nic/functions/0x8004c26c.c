// 功能：以首参数低字节索引 8 字节记录，取首个 32 位值的位 29 并返回。
// 名称：FUN_8004c26c
// 地址：0x8004c26c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004c26c(uint param_1)

{
  return *(uint *)((param_1 & 0xff) * 8 + iRam80201d18) >> 0x1d & 1;
}
