// 功能：初始化 eventpoll（epoll）子系统：通过 si_meminfo 取得内存信息计算监听上限，并创建 eventpoll_epi 与 eventpoll_pwq 两个 slab 缓存。
// 名称：eventpoll_init
// 地址：0xc07e8128
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 eventpoll_init(void)

{
  undefined1 auStack_60 [16];
  int iStack_50;
  int iStack_34;

  si_meminfo(auStack_60);
  _DAT_c0844958 = &DAT_c0844958;
  _DAT_c084495c = &DAT_c0844958;
  _DAT_c0844960 = &DAT_c0844960;
  _DAT_c0844964 = &DAT_c0844960;
  _DAT_c0844968 = &DAT_c0844968;
  _DAT_c084496c = &DAT_c0844968;
  DAT_c0800a1c = ((uint)(iStack_50 - iStack_34) / 0x19 << 0xc) / 0x74;
  DAT_c0800a14 = kmem_cache_create("eventpoll_epi",0x50,0,0x42000,0);
  DAT_c0800a18 = kmem_cache_create("eventpoll_pwq",0x24,0,0x40000,0);
  return 0;
}
