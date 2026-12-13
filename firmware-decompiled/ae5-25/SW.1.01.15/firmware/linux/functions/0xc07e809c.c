// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：dio_init
// 地址：0xc07e809c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dio_init(void)

{
  DAT_c0800a00 = kmem_cache_create(&DAT_c075639c,0x150,8,0x40000,0);
  return 0;
}
