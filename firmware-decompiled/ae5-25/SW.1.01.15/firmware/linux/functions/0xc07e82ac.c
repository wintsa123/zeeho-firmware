// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：filelock_init
// 地址：0xc07e82ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 filelock_init(void)

{
  DAT_c0800a28 = kmem_cache_create("file_lock_ctx",0x18,0,0x40000,0);
  DAT_c0800a24 = kmem_cache_create("file_lock_cache",0x78,0,0x40000,0);
  DAT_c0819ce4 = 0;
  return 0;
}
