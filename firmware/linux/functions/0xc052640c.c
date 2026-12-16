// 功能：丢弃全部分区：先 invalidate_partition 失效各分区，再遍历分区调用 delete_partition 删除。
// 名称：drop_partitions
// 地址：0xc052640c
// 组件：Linux
// 反编译器：Ghidra 12.2

int drop_partitions(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_20 [20];

  if ((*(int *)(param_2 + 0x40) == 0) && (*(int *)(param_2 + 0xc) == 0)) {
    iVar1 = invalidate_partition();
    if (iVar1 == 0) {
      disk_part_iter_init(auStack_20,param_1,2);
      while (iVar1 = disk_part_iter_next(auStack_20), iVar1 != 0) {
        delete_partition(param_1,*(undefined4 *)(iVar1 + 0x168));
      }
      disk_part_iter_exit(auStack_20);
      return 0;
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}
