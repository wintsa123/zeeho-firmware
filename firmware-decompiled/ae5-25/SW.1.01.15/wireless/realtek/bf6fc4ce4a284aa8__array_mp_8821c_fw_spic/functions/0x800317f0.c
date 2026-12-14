// 功能：将 0x100 写入缓存 0x802001f8，并同步到 0x80037404 指向的寄存器。
// 名称：FUN_800317f0
// 地址：0x800317f0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801017f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800317f0(void)

{
  uRam802001f8 = 0x100;
  *puRam80037404 = 0x100;
  return;
}
