// 功能：初始化 sbitmap_queue：调用 sbitmap_init_node 初始化位图，为每 CPU 用 __alloc_percpu_gfp 分配批量缓存、初始化等待队列并按 depth 计算 batch 大小，失败逐项回滚释放。
// 名称：sbitmap_queue_init_node
// 地址：0xc05450a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sbitmap_queue_init_node(int param_1,uint param_2,undefined4 param_3,byte param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  byte bVar3;
  int iVar4;

  iVar1 = sbitmap_init_node();
  if (iVar1 == 0) {
    iVar1 = __alloc_percpu_gfp(4,4,param_5);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      kfree(*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar1 = -0xc;
    }
    else {
      if (param_2 == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = (param_4 ^ 1) & 1;
      }
      if (bVar3 != 0) {
        uVar2 = prandom_u32();
        __aeabi_uidivmod(uVar2,param_2);
        **(undefined4 **)(param_1 + 0x10) = extraout_r1;
      }
      if (param_2 < 0x40) {
        param_2 = param_2 >> 3;
        if (param_2 == 0) {
          param_2 = 1;
        }
      }
      else {
        param_2 = 8;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(uint *)(param_1 + 0x14) = param_2;
      if ((int)(param_5 << 0x1f) < 0) {
        iVar1 = __kmalloc(0x60,param_5 | 0x8000);
      }
      else {
        iVar1 = kmem_cache_alloc(_DAT_c08424b0);
      }
      *(int *)(param_1 + 0x1c) = iVar1;
      if (iVar1 != 0) {
        iVar4 = 0;
        while( true ) {
          __init_waitqueue_head(iVar1 + iVar4 + 4,"&sbq->ws[i].wait",&DAT_c0848110);
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar4) = *(undefined4 *)(param_1 + 0x14);
          iVar4 = iVar4 + 0xc;
          if (iVar4 == 0x60) break;
          iVar1 = *(int *)(param_1 + 0x1c);
        }
        *(byte *)(param_1 + 0x20) = param_4;
        return 0;
      }
      iVar1 = -0xc;
      free_percpu(*(undefined4 *)(param_1 + 0x10));
      kfree(*(undefined4 *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return iVar1;
}
