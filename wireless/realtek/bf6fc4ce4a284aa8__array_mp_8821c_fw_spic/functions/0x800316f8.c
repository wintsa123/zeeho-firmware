// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x801016f8。
// 名称：FUN_800316f8
// 地址：0x800316f8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801016f8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800316f8(void)

{
  *pbRam800373e4 = *pbRam800373e4 | 0x20;
  *pbRam800373e8 = *pbRam800373e8 | 8;
  return;
}
