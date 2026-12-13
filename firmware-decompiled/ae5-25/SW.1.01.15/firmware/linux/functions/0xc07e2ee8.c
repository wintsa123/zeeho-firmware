// 功能：功能未能确认；可见对 kmem_cache_create 的调用。
// 名称：nsproxy_cache_init
// 地址：0xc07e2ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nsproxy_cache_init(void)

{
  _DAT_c08384e0 = kmem_cache_create("nsproxy",0x1c,4,0x40000,0);
  return 0;
}
