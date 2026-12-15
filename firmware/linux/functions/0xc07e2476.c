// 功能：创建进程管理所需 slab 缓存：sighand_cache、signal_cache、files_cache、fs_cache、mm_struct、vm_area_struct，并调用 mmap_init、nsproxy_cache_init 完成配套初始化。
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
