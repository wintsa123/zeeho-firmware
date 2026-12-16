// 功能：删除单个 debugfs 节点：对父目录 inode 加写锁，调用 __debugfs_remove 删除 dentry，解锁后 simple_release_fs 并用 synchronize_srcu 等待正在进行的文件操作退出。
// 名称：debugfs_remove
// 地址：0xc04ece24
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_remove(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (0xfffff000 < param_1) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  down_write(*(int *)(iVar2 + 0x28) + 100);
  iVar1 = __debugfs_remove(param_1,iVar2);
  up_write(*(int *)(iVar2 + 0x28) + 100);
  if (iVar1 == 0) {
    simple_release_fs(&DAT_c0845d64);
    synchronize_srcu(&DAT_c081a350,extraout_r1_00,extraout_r2_00,param_4);
    return;
  }
  synchronize_srcu(&DAT_c081a350,extraout_r1,extraout_r2,param_4);
  return;
}
