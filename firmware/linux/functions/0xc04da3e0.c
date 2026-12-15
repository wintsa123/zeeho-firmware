// 功能：写 FAT inode：加 fat_lock，若簇数变化则 fat_clusters_flush 更新 FSINFO，再调用 __fat_write_inode 写目录项。
// 名称：fat_write_inode
// 地址：0xc04da3e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_write_inode(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x24) == 2) {
    iVar2 = *(int *)(param_1 + 0x1c);
    mutex_lock(*(int *)(iVar2 + 600) + 0x40);
    uVar1 = fat_clusters_flush(iVar2);
    mutex_unlock(*(int *)(iVar2 + 600) + 0x40);
    return uVar1;
  }
  uVar1 = __fat_write_inode(param_1,*(int *)(param_2 + 0x18) == 1);
  return uVar1;
}
