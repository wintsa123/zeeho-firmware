// 功能：返回表达式 (_DAT_f0800004 & 0x1f) >> 4 的值。
// 名称：psu_standby_iop_mode
// 地址：0xc041b2d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_standby_iop_mode(void)

{
  return (_DAT_f0800004 & 0x1f) >> 4;
}
