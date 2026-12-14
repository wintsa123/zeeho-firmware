// 功能：读取指针槽 0x80037284 所指的数据并返回。
// 名称：FUN_801028f4
// 地址：0x801028f4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800328f4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined2 FUN_801028f4(void)

{
  return *puRam80037284;
}
