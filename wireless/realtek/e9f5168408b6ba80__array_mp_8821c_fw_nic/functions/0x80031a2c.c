// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80101a2c。
// 名称：FUN_80031a2c
// 地址：0x80031a2c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101a2c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031a2c(void)

{
  *pbRam8003e79c = *pbRam8003e79c | 0x20;
  *pbRam8003e78c = *pbRam8003e78c | 8;
  return;
}
