// 功能：初始化块层物理页边界：把 blk_max_low_pfn 设为 max_low_pfn-1、blk_max_pfn 设为 max_pfn-1，供块设备直接映射与请求合并使用。
// 名称：blk_settings_init
// 地址：0xc07e9366
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 blk_settings_init(void)

{
  _DAT_c0847b20 = _DAT_c0842540 + -1;
  _DAT_c0847b24 = _DAT_c0842550 + -1;
  return 0;
}
