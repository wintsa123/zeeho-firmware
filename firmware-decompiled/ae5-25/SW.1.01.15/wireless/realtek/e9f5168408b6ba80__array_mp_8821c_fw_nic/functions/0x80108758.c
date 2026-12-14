// 功能：将 8 个字段统一设为 0xffffffff，首尾指针槽为 0x8003e718、0x8003e7a8。
// 名称：FUN_80108758
// 地址：0x80108758
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038758。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108758(void)

{
  *puRam8003e718 = 0xffffffff;
  *puRam8003e7c0 = 0xffffffff;
  *puRam8003e7c8 = 0xffffffff;
  *puRam8003e7d0 = 0xffffffff;
  *puRam8003e348 = 0xffffffff;
  *puRam8003e740 = 0xffffffff;
  *puRam8003e7ec = 0xffffffff;
  *puRam8003e7a8 = 0xffffffff;
  return;
}
