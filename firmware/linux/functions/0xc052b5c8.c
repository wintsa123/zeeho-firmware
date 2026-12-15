// 功能：初始化 deadline 电梯队列：elevator_alloc 分配电梯对象、kmem_cache_alloc 分配 deadline_data，初始化读写 fifo 链表与红黑树，设置默认超时、fifo_batch、writes_starved、front_merges 并挂到队列。
// 名称：deadline_init_queue
// 地址：0xc052b5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 deadline_init_queue(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = elevator_alloc();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (puVar2 == (undefined4 *)0x0) {
    kobject_put(iVar1 + 8);
    return 0xfffffff4;
  }
  *(undefined4 **)(iVar1 + 4) = puVar2;
  puVar2[2] = puVar2 + 2;
  puVar2[3] = puVar2 + 2;
  puVar2[4] = puVar2 + 4;
  puVar2[5] = puVar2 + 4;
  puVar2[0xb] = 500;
  puVar2[0xd] = 2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[10] = 0x32;
  puVar2[0xe] = 1;
  puVar2[0xc] = 0x10;
  disableIRQinterrupts();
  *(int *)(param_1 + 0xc) = iVar1;
  enableIRQinterrupts();
  return 0;
}
