// 功能：创建 sigqueue 的 slab 缓存，为信号排队结构提供分配池。
// 名称：signals_init
// 地址：0xc07e297c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void signals_init(void)

{
  _DAT_c0838374 = kmem_cache_create("sigqueue",0x90,4,0x40000,0);
  return;
}
