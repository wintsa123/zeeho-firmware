// 功能：返回表达式 (_DAT_f0800018 & 0x9000) == 0x9000 的值。
// 名称：psu_display_rte_mode_q
// 地址：0xc041bd10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool psu_display_rte_mode_q(void)

{
  return (_DAT_f0800018 & 0x9000) == 0x9000;
}
