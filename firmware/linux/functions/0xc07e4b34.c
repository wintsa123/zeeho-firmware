// 功能：早期初始化 taskstats：创建 taskstats slab 缓存，并为每个 CPU 的 listener_array 初始化读写信号量。
// 名称：taskstats_init_early
// 地址：0xc07e4b34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void taskstats_init_early(void)

{
  _DAT_c08422ec = kmem_cache_create("taskstats",0x148,8,0x40000,0);
  DAT_c08186f0 = &DAT_c08186f0;
  DAT_c08186f4 = &DAT_c08186f0;
  __init_rwsem(&DAT_c08186e4,"&(per_cpu(listener_array, i).sem)",0xc08422f0);
  return;
}
