// 功能：将调用转交给 kmem_cache_free。
// 名称：bdev_i_callback
// 地址：0xc04b2c04
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdev_i_callback(int param_1)

{
  kmem_cache_free(DAT_c08009f8,param_1 + -0x110);
  return;
}
