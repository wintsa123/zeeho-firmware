// 功能：将调用转交给 __kmalloc。
// 名称：bitmap_alloc
// 地址：0xc0537c48
// 组件：Linux
// 反编译器：Ghidra 12.2

void bitmap_alloc(int param_1)

{
  __kmalloc((param_1 + 0x1fU >> 5) << 2);
  return;
}
