// 功能：允许 memblock 区域数组动态扩容：设置可调整大小的全局标志后返回。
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
