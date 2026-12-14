// 功能：功能未能确认。读取 0x800372fc 的字，写入 a0+0x0 指向的字节，比较 v0 与 128，调用 0x80031dec。
// 名称：FUN_80031ef0
// 地址：0x80031ef0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101ef0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031ef0(void)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = 0;
  do {
    pbVar2 = (byte *)(uVar1 * 0x20 + iRam800372fc);
    *pbVar2 = *pbVar2 & 0xf8;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 != 0x80);
  FUN_80031dec();
  return;
}
