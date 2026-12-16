// 功能：注销 gendisk：阻塞事件、删除 sysfs 属性、遍历删除全部分区并使缓存失效、注销块设备队列与设备模型、kobject_put 释放磁盘。
// 名称：del_gendisk
// 地址：0xc05253e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void del_gendisk(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;

  if (*(int *)(param_1 + 0x224) != 0) {
    disk_block_events();
    mutex_lock(&DAT_c081c904);
    piVar3 = *(int **)(param_1 + 0x224);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    mutex_unlock(&DAT_c081c904);
    sysfs_remove_files(param_1 + 0x70,&DAT_c081c8f4);
  }
  iStack_2c = 0;
  uStack_24 = 3;
  iStack_28 = *(int *)(*(int *)(param_1 + 0x38) + 8) + -1;
  iStack_30 = param_1;
  while (iVar1 = disk_part_iter_next(&iStack_30), iVar1 != 0) {
    invalidate_partition(param_1,*(undefined4 *)(iVar1 + 0x168));
    delete_partition(param_1,*(undefined4 *)(iVar1 + 0x168));
  }
  if (iStack_2c != 0) {
    put_device(iStack_2c + 0x28);
  }
  iStack_2c = 0;
  invalidate_partition(param_1,0);
  *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) & 0xffffffef;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  sysfs_remove_link(param_1 + 0x70,&DAT_c0753250);
  blk_unregister_queue(param_1);
  kobj_unmap(_DAT_c0847f2c,*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 8));
  __memzero(param_1 + 0x1bc,0x28);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  kobject_put(*(undefined4 *)(param_1 + 0x1a0));
  kobject_put(*(undefined4 *)(param_1 + 0x218));
  iVar1 = *(int *)(param_1 + 0x94);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x70);
  }
  sysfs_remove_link(_DAT_c0847f34,iVar1);
  pm_runtime_set_memalloc_noio(param_1 + 0x68,0);
  device_del(param_1 + 0x68);
  return;
}
