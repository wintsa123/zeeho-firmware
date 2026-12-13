// 功能：功能未能确认；可见对 kmem_cache_create、mmap_init 的调用。
// 名称：proc_caches_init
// 地址：0xc07e2476
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_caches_init(void)

{
  _DAT_c0837b90 = kmem_cache_create("sighand_cache",0x50c,0,0xc2000,0xc041d2d1);
  _DAT_c0837b88 = kmem_cache_create("signal_cache",0x2a8,0,0x42000,0);
  _DAT_c0837ba0 = kmem_cache_create("files_cache",0xc0,0,0x42000,0);
  _DAT_c0837ba4 = kmem_cache_create("fs_cache",0x20,0,0x42000,0);
  _DAT_c0837b80 = kmem_cache_create("mm_struct",0x1a0,0,0x42000,0);
  _DAT_c0837b98 = kmem_cache_create("vm_area_struct",0x58,4,0x40000,0);
  mmap_init();
  nsproxy_cache_init();
  return;
}
