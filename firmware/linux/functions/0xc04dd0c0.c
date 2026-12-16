// 功能：VFAT 删除目录：检查目录为空，vfat_find 找到项，fat_remove_entries 删除条目，更新链接数和时间并 detach inode。
// 名称：vfat_rmdir
// 地址：0xc04dd0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfat_rmdir(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];

  iVar2 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x28);
  mutex_lock(*(int *)(iVar2 + 600) + 0x40);
  iVar1 = fat_dir_empty(iVar3);
  if (((iVar1 == 0) && (iVar1 = vfat_find(param_1,param_2 + 0x18,auStack_40), iVar1 == 0)) &&
     (iVar1 = fat_remove_entries(param_1,auStack_40), iVar1 == 0)) {
    drop_nlink(param_1);
    clear_nlink(iVar3);
    current_time(&uStack_48,iVar3);
    *(undefined4 *)(iVar3 + 0x38) = uStack_48;
    *(undefined4 *)(iVar3 + 0x3c) = uStack_44;
    *(undefined4 *)(iVar3 + 0x40) = uStack_48;
    *(undefined4 *)(iVar3 + 0x44) = uStack_44;
    fat_detach(iVar3);
    *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 0xa8);
  }
  mutex_unlock(*(int *)(iVar2 + 600) + 0x40);
  return iVar1;
}
