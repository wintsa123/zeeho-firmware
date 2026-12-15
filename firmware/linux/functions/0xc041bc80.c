// 功能：查询 OSD2 显示模式：f0800014 的 0x24 位均置位时返回 f0800018 的 bit6，否则返回 0。
// 名称：psu_display_osd2_mode
// 地址：0xc041bc80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_display_osd2_mode(void)

{
  uint uVar1;

  if ((_DAT_f0800014 & 0x24) == 0x24) {
    uVar1 = (_DAT_f0800018 & 0x7f) >> 6;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
