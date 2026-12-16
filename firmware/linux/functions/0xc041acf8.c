// 功能：返回表达式 (_DAT_f0800008 & 0x3fff) >> 0xd 的值。
// 名称：psu_system_cbdma_mode
// 地址：0xc041acf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_system_cbdma_mode(void)

{
  return (_DAT_f0800008 & 0x3fff) >> 0xd;
}
