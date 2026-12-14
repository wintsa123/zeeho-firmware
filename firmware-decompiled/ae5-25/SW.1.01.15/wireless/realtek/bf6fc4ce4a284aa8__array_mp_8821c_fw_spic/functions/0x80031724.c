// 功能：功能未能确认。读取 0x800373f0 的字，写入 v1+0x0 指向的字节。
// 名称：FUN_80031724
// 地址：0x80031724
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101724。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031724(void)

{
  byte *pbVar1;

  pbVar1 = pbRam800373f0;
  *pbRam800373f0 = *pbRam800373f0 & 0xfd;
  *pbVar1 = *pbVar1 | 1;
  return;
}
