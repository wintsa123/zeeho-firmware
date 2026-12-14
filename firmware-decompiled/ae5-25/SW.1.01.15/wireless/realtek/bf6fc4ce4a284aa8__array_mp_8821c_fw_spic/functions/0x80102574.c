// 功能：功能未能确认。读取 0x80037254 的字，写入 v0+0x0 指向的字节，比较 a0 与 0。
// 名称：FUN_80102574
// 地址：0x80102574
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032574。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102574(void)

{
  byte *pbVar1;

  pbVar1 = pbRam80037254;
  if ((char)*pbRam80037254 < '\0') {
    *pbRam80037254 = *pbRam80037254 & 0x7f;
    *pbVar1 = *pbVar1 | 0x40;
    *pbVar1 = *pbVar1 | 0x3f;
    *pbVar1 = *pbVar1 & 0xbf;
  }
  return;
}
