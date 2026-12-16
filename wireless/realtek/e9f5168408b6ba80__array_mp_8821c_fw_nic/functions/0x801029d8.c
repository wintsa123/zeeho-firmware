// 功能：提取 0x80207db0 的位 1 并返回 0 或 1。
// 名称：FUN_801029d8
// 地址：0x801029d8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800329d8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
byte FUN_801029d8(void)

{
  return bRam80207db0 >> 1 & 1;
}
