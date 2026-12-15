// 功能：分配并初始化 legacy 请求队列：从 slab 取 queue、分配唯一 id，创建 bioset/bdi，初始化锁、等待队列、定时器、kobject、percpu_ref 与 blkcg，失败时逐项释放。
// 名称：blk_alloc_queue_node
// 地址：0xc0519eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blk_alloc_queue_node(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c0847b00,param_1 | 0x8000);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = ida_simple_get(0xc0847b04,0,0,param_1);
  *(int *)(iVar1 + 0x208) = iVar2;
  if (-1 < iVar2) {
    iVar2 = bioset_create(2,0);
    *(int *)(iVar1 + 0x400) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x34c) = param_2;
      *(char **)(iVar1 + 0xe0) = "block";
      *(undefined4 *)(iVar1 + 0xd0) = 8;
      *(undefined4 *)(iVar1 + 0xd4) = 0x20;
      iVar2 = bdi_init(iVar1 + 200);
      if (iVar2 == 0) {
        init_timer_key(iVar1 + 0x1dc,0,0,0);
        *(int *)(iVar1 + 0x1ec) = iVar1;
        *(undefined4 *)(iVar1 + 0x1e8) = 0xc046a541;
        init_timer_key(iVar1 + 0x2a8,0,0,0);
        *(int *)(iVar1 + 0x9c) = iVar1 + 0x98;
        *(int *)(iVar1 + 0x2c4) = iVar1 + 0x2c4;
        *(int *)iVar1 = iVar1;
        *(int *)(iVar1 + 0x2d0) = iVar1 + 0x2d0;
        *(int *)(iVar1 + 0x2d8) = iVar1 + 0x2d8;
        *(undefined4 *)(iVar1 + 0x2cc) = 0;
        *(int *)(iVar1 + 0x2c8) = iVar1 + 0x2c4;
        *(int *)(iVar1 + 0x2d4) = iVar1 + 0x2d0;
        *(int *)(iVar1 + 0x2e8) = iVar1 + 0x2e8;
        *(int *)(iVar1 + 0x98) = iVar1 + 0x98;
        *(int *)(iVar1 + 0x2dc) = iVar1 + 0x2d8;
        *(undefined4 *)(iVar1 + 0x2b4) = 0xc051a555;
        *(int *)(iVar1 + 0x2ec) = iVar1 + 0x2e8;
        *(undefined4 *)(iVar1 + 0xa0) = 0xc0519c21;
        *(undefined4 *)(iVar1 + 0x2c0) = 0xffffffe0;
        *(undefined4 *)(iVar1 + 0x94) = 0xffffffe0;
        *(int *)(iVar1 + 0x2b8) = iVar1;
        *(int *)(iVar1 + 4) = iVar1;
        init_timer_key(iVar1 + 0xa4,0x200000,0,0);
        *(int *)(iVar1 + 0xb4) = iVar1 + 0x94;
        *(undefined4 *)(iVar1 + 0xb0) = 0xc042c781;
        kobject_init(iVar1 + 0x214,&DAT_c081c520);
        __mutex_init(iVar1 + 0x38c,"&q->sysfs_lock",&DAT_c0847b20);
        *(int *)(iVar1 + 0x210) = iVar1 + 0x210;
        *(uint *)(iVar1 + 0x204) = *(uint *)(iVar1 + 0x204) | 0x40;
        *(undefined4 *)(iVar1 + 0x398) = 1;
        __init_waitqueue_head(iVar1 + 0x3c8,"&q->mq_freeze_wq",&DAT_c0847b20);
        iVar2 = percpu_ref_init(iVar1 + 0x3d0,0xc0519d79,1,0x24000c0);
        if (iVar2 == 0) {
          iVar2 = blkcg_init_queue(iVar1);
          if (iVar2 == 0) {
            return iVar1;
          }
          percpu_ref_exit(iVar1 + 0x3d0);
        }
        bdi_destroy(iVar1 + 200);
      }
      bioset_free(*(undefined4 *)(iVar1 + 0x400));
    }
    ida_simple_remove(0xc0847b04,*(undefined4 *)(iVar1 + 0x208));
  }
  kmem_cache_free(_DAT_c0847b00,iVar1);
  return 0;
}
