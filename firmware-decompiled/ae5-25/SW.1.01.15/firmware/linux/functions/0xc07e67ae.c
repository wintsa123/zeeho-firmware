// 功能：将调用转交给 memblock_alloc_range_nid，不传入参数。
// 名称：__memblock_alloc_base
// 地址：0xc07e67ae
// 组件：Linux
// 反编译器：Ghidra 12.2

void __memblock_alloc_base(void)

{
  memblock_alloc_range_nid();
  return;
}
