// 功能：初始化 zero_pfn。
// 名称：init_zero_pfn
// 地址：0xc07e5e88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 init_zero_pfn(void)

{
  DAT_c0800960 = _DAT_c083622c - _DAT_c08424f8 >> 5;
  return 0;
}
