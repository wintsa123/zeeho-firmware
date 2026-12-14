// 功能：读取指针槽 0x80201ad0 所指的数据并返回。
// 名称：FUN_800484c4
// 地址：0x800484c4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined1 FUN_800484c4(void)

{
  return *puRam80201ad0;
}
