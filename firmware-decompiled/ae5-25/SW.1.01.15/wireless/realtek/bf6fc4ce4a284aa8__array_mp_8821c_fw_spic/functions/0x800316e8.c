// 功能：将 1 写入指针槽 0x800373e0 所指位置。
// 名称：FUN_800316e8
// 地址：0x800316e8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801016e8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800316e8(void)

{
  *puRam800373e0 = 1;
  return;
}
