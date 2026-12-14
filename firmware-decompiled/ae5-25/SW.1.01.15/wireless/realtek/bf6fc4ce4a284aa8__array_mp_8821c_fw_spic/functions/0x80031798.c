// 功能：功能未能确认。依次更新 10 个字段，首项 0x802001c8 取值 0x3f2，末项 0x80037438 取值 0。
// 名称：FUN_80031798
// 地址：0x80031798
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80101798。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80031798(void)

{
  uRam802001c8 = 0x3f2;
  uRam802001d0 = 0xf01;
  uRam802001d4 = 0xf01;
  uRam802001cc = 0x4000;
  uRam802001d8 = 0;
  *puRam80037418 = 0x3f2;
  *puRam80037420 = 0x4000;
  *puRam80037428 = 0xf01;
  *puRam80037430 = 0xf01;
  *puRam80037438 = 0;
  return;
}
