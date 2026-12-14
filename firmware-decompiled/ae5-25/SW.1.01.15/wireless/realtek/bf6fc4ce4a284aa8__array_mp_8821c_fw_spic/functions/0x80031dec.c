// 功能：依次向地址 0x80202e2c 写入 5，向地址 0x80202e28 写入 0。
// 名称：FUN_80031dec
// 地址：0x80031dec
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101dec。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031dec(void)

{
  uRam80202e2c = 5;
  uRam80202e28 = 0;
  return;
}
