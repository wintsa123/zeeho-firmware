// 功能：功能未能确认；可见将 1 写入 _DAT_c0842568 的操作。
// 名称：memblock_allow_resize
// 地址：0xc07e6b6a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_allow_resize(void)

{
  _DAT_c0842568 = 1;
  return;
}
