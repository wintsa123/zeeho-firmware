// 功能：将 0x80 写入缓存 0x802001f8，并同步到 0x8003e7ac 指向的寄存器。
// 名称：FUN_80031b28
// 地址：0x80031b28
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101b28。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031b28(void)

{
  uRam802001f8 = 0x80;
  *puRam8003e7ac = 0x80;
  return;
}
