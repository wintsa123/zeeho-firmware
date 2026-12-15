// 功能：返回表达式 (_DAT_f0800014 & 0x480) == 0x480 的值。
// 名称：psu_display_tgen1_dmix1_mode
// 地址：0xc041bcd8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_display_tgen1_dmix1_mode(void)

{
  return (_DAT_f0800014 & 0x480) == 0x480;
}
