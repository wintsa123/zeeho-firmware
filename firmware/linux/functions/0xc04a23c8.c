// 功能：将调用转交给 kmem_cache_free。
// 名称：i_callback
// 地址：0xc04a23c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void i_callback(int param_1)

{
  kmem_cache_free(DAT_c08009cc,param_1 + -0xa0);
  return;
}
