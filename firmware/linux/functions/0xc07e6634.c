// 功能：将调用转交给 memblock_alloc_range_nid，不传入参数。
// 名称：memblock_alloc_range
// 地址：0xc07e6634
// 组件：Linux
// 反编译器：Ghidra 12.2

void memblock_alloc_range(void)

{
  memblock_alloc_range_nid();
  return;
}
