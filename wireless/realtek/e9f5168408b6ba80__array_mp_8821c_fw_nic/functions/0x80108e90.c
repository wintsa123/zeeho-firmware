// 功能：读取指针槽 0x8003e308 所指的数据并返回。
// 名称：FUN_80108e90
// 地址：0x80108e90
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038e90。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined1 FUN_80108e90(void)

{
  return *puRam8003e308;
}
