// 功能：功能未能确认。读取 0x80037268 的字，写入 v1+0x0 指向的字。
// 名称：FUN_8010498c
// 地址：0x8010498c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003498c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010498c(void)

{
  *puRam80037268 = *puRam80037268 | uRam80037304;
  return;
}
