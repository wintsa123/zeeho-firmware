// 功能：查询 OSD0 显示模式：f0800014 的 0x9 位均置位时返回 f0800018 bit4，否则返回 0。
// 名称：psu_display_osd0_mode
// 地址：0xc041bc40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_display_osd0_mode(void)

{
  uint uVar1;

  if ((_DAT_f0800014 & 9) == 9) {
    uVar1 = (_DAT_f0800018 & 0x1f) >> 4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
