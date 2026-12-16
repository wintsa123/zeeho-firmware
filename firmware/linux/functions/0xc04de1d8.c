// 功能：MSDOS 删除文件：加锁 msdos_find 查找目录项，fat_remove_entries 删除，clear_nlink、更新时间并 detach inode。
// 名称：msdos_unlink
// 地址：0xc04de1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int msdos_unlink(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [36];

  iVar2 = *(int *)(param_2 + 0x28);
  iVar3 = *(int *)(iVar2 + 0x1c);
  mutex_lock(*(int *)(iVar3 + 600) + 0x40);
  iVar1 = msdos_find(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x1c),
                     auStack_38);
  if ((iVar1 == 0) && (iVar1 = fat_remove_entries(param_1,auStack_38), iVar1 == 0)) {
    clear_nlink(iVar2);
    current_time(&uStack_40,iVar2);
    *(undefined4 *)(iVar2 + 0x48) = uStack_40;
    *(undefined4 *)(iVar2 + 0x4c) = uStack_3c;
    fat_detach(iVar2);
    mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
    iVar1 = fat_flush_inodes(iVar3,param_1,iVar2);
    return iVar1;
  }
  mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
  return iVar1;
}
