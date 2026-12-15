// 功能：紧急解冻所有文件系统：分配冻结工作项，初始化为空链表并设置处理函数 0xc04af321，通过 queue_work_on 投递到 CPU1 执行解冻
// 名称：emergency_thaw_all
// 地址：0xc04b098c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void emergency_thaw_all(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = 0xffffffe0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[3] = 0xc04af321;
  queue_work_on(1,0);
  return;
}
