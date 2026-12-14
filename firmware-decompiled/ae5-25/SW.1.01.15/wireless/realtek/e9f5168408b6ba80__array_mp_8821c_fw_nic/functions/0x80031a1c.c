// 功能：将 1 写入指针槽 0x8003e798 所指位置。
// 名称：FUN_80031a1c
// 地址：0x80031a1c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101a1c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031a1c(void)

{
  *puRam8003e798 = 1;
  return;
}
