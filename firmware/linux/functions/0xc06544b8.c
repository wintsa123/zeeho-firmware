// 功能：将调用转交给 __kmalloc。
// 名称：ip_options_get_alloc
// 地址：0xc06544b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_options_get_alloc(int param_1)

{
  __kmalloc((param_1 + 3U & 0xfffffffc) + 0x18,0x24080c0);
  return;
}
