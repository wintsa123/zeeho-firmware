// 功能：初始化 noop 电梯队列：elevator_alloc 创建电梯对象，分配 noop_data 并初始化 fifo 链表，挂到 request_queue。
// 名称：noop_init_queue
// 地址：0xc052b40c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 noop_init_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;

  iVar1 = elevator_alloc();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0,extraout_r2,0xc0842494,param_4);
  if (iVar2 == 0) {
    kobject_put(iVar1 + 8);
    return 0xfffffff4;
  }
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  disableIRQinterrupts();
  *(int *)(param_1 + 0xc) = iVar1;
  enableIRQinterrupts();
  return 0;
}
