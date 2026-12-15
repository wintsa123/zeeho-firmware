// 功能：动态新增 zram 设备：分配结构、申请 idr 编号、初始化锁、块队列和 gendisk，设置块/IO 对齐与 discard 能力并注册 zramN。
// 名称：zram_add
// 地址：0xc05947d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zram_add(void)

{
  undefined4 *puVar1;
  int param3;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b4,0x24080c0);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0xc;
  }
  else {
    param3 = idr_alloc(&DAT_c0849854,puVar1,0,0,0x24000c0);
    iVar2 = param3;
    if (-1 < param3) {
      __init_rwsem(puVar1 + 3,"&zram->init_lock",&DAT_c0849870);
      iVar2 = blk_alloc_queue(0x24000c0);
      if (iVar2 == 0) {
        printk(&DAT_c076a4f0,param3);
      }
      else {
        blk_queue_make_request(iVar2,0xc05944c9);
        puVar3 = (undefined4 *)alloc_disk(1);
        puVar1[2] = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = _DAT_c084986c;
          *(int *)(puVar1[2] + 4) = param3;
          *(undefined **)(puVar1[2] + 0x208) = &DAT_c06eed98;
          *(int *)(puVar1[2] + 0x20c) = iVar2;
          *(undefined4 **)(*(int *)(puVar1[2] + 0x20c) + 0x200) = puVar1;
          *(undefined4 **)(puVar1[2] + 0x210) = puVar1;
          snprintf((char *)(puVar1[2] + 0xc),0x10,"zram%d",param3);
          iVar2 = puVar1[2];
          *(undefined4 *)(iVar2 + 0x48) = 0;
          *(undefined4 *)(iVar2 + 0x4c) = 0;
          *(uint *)(*(int *)(puVar1[2] + 0x20c) + 0x204) =
               *(uint *)(*(int *)(puVar1[2] + 0x20c) + 0x204) | 0x1000;
          *(uint *)(*(int *)(puVar1[2] + 0x20c) + 0x204) =
               *(uint *)(*(int *)(puVar1[2] + 0x20c) + 0x204) & 0xfffeffff;
          blk_queue_physical_block_size(*(undefined4 *)(puVar1[2] + 0x20c));
          blk_queue_logical_block_size(*(undefined4 *)(puVar1[2] + 0x20c),0x1000);
          blk_queue_io_min(*(undefined4 *)(puVar1[2] + 0x20c),0x1000);
          blk_queue_io_opt(*(undefined4 *)(puVar1[2] + 0x20c),0x1000);
          *(undefined4 *)(*(int *)(puVar1[2] + 0x20c) + 0x330) = 0x1000;
          *(undefined4 *)(*(int *)(puVar1[2] + 0x20c) + 0x308) = 8;
          *(undefined4 *)(*(int *)(puVar1[2] + 0x20c) + 0x304) = 0;
          blk_queue_max_discard_sectors(*(undefined4 *)(puVar1[2] + 0x20c),0xffffffff);
          *(undefined1 *)(*(int *)(puVar1[2] + 0x20c) + 0x33f) = 1;
          *(uint *)(*(int *)(puVar1[2] + 0x20c) + 0x204) =
               *(uint *)(*(int *)(puVar1[2] + 0x20c) + 0x204) | 0x4000;
          *(undefined **)(puVar1[2] + 0x18c) = &DAT_c0821fe0;
          device_add_disk(0,puVar1[2]);
          strlcpy(puVar1 + 0x24,&DAT_c0758ca8,0x40);
          *puVar1 = 0;
          printk(&DAT_c076a564,puVar1[2] + 0xc);
          return param3;
        }
        printk(&DAT_c076a524,param3);
        blk_cleanup_queue(iVar2);
      }
      iVar2 = -0xc;
      idr_remove(&DAT_c0849854,param3);
    }
    kfree(puVar1);
  }
  return iVar2;
}
