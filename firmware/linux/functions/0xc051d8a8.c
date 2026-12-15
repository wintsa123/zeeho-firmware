// 功能：分配队列的 flush 辅助结构：按 legacy 或 MQ 模式申请 flush_queue 及 flush_rq 数组，初始化三个请求等待链表，失败返回 NULL。
// 名称：blk_alloc_flush_queue
// 地址：0xc051d8a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blk_alloc_flush_queue(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,param_4,param_4);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      iVar2 = kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
    }
    else {
      iVar2 = __kmalloc((param_3 + 0xe7U | 0x3f) + 1,0x24080c0);
    }
    *(int *)(iVar1 + 0x20) = iVar2;
    if (iVar2 == 0) {
      kfree(iVar1);
      iVar1 = 0;
    }
    else {
      *(int *)(iVar1 + 8) = iVar1 + 8;
      *(int *)(iVar1 + 0xc) = iVar1 + 8;
      *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
      *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
      *(int *)(iVar1 + 0x18) = iVar1 + 0x18;
      *(int *)(iVar1 + 0x1c) = iVar1 + 0x18;
    }
  }
  return iVar1;
}
