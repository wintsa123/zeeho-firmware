// 功能：通过地址 0x8020757c 中的指针转交处理。
// 名称：FUN_80031844
// 地址：0x80031844
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101844。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031844(void)

{
  (*pcRam8020757c)();
  return;
}
