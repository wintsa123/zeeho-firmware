// 功能：VFAT 创建目录：加锁校验后 fat_alloc_new_dir 分配新目录，vfat_add_entry 写入目录项，构建 inode、d_instantiate 并增加父目录链接数。
// 名称：vfat_mkdir
// 地址：0xc04dd1cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfat_mkdir(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  int iStack_28;

  iVar3 = *(int *)(param_1 + 0x1c);
  mutex_lock(*(int *)(iVar3 + 600) + 0x40);
  current_time(&uStack_50,param_1);
  uStack_48 = uStack_50;
  uStack_44 = uStack_4c;
  uVar1 = fat_alloc_new_dir(param_1,&uStack_48);
  uVar2 = uVar1;
  if (-1 < (int)uVar1) {
    uVar2 = vfat_add_entry(param_1,param_2 + 0x18,1,uVar1,&uStack_48,&uStack_40);
    if (uVar2 == 0) {
      uVar2 = *(uint *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0xa8) = uVar2 + 1;
      *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + (uint)(0xfffffffe < uVar2);
      inc_nlink(param_1);
      uVar2 = fat_build_inode(iVar3,uStack_2c,uStack_40,uStack_3c);
      if (iStack_28 != 0) {
        __brelse(iStack_28);
      }
      if (uVar2 < 0xfffff001) {
        uVar1 = *(uint *)(uVar2 + 0xa8);
        *(uint *)(uVar2 + 0xa8) = uVar1 + 1;
        *(uint *)(uVar2 + 0xac) = *(int *)(uVar2 + 0xac) + (uint)(0xfffffffe < uVar1);
        set_nlink(uVar2,2);
        *(undefined4 *)(uVar2 + 0x48) = uStack_48;
        *(undefined4 *)(uVar2 + 0x4c) = uStack_44;
        *(undefined4 *)(uVar2 + 0x38) = uStack_48;
        *(undefined4 *)(uVar2 + 0x3c) = uStack_44;
        *(undefined4 *)(uVar2 + 0x40) = uStack_48;
        *(undefined4 *)(uVar2 + 0x44) = uStack_44;
        d_instantiate(param_2,uVar2);
        mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
        return 0;
      }
    }
    else {
      fat_free_clusters(param_1,uVar1);
    }
  }
  mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
  return uVar2;
}
