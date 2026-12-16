// 功能：紧急同步触发：从 kmem_cache 分配 work 结构(kmem_cache_alloc(_DAT_c08424ac,0x2080020))，初始化工作项函数为 do_sync_work(0xc04adff9)并置 data=0xffffffe0，调用 queue_work_on(1,...) 排入工作队列执行；分配失败直接返回。
// 名称：emergency_sync
// 地址：0xc04ae218
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void emergency_sync(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = 0xc04adff9;
  queue_work_on(1,0);
  return;
}
