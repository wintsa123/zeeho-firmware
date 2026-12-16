// 功能：MSDOS 创建目录：格式化名称并查重，fat_alloc_new_dir 分配初始化目录，msdos_add_entry 写入项，构建 inode 并增加父目录链接数。
// 名称：msdos_mkdir
// 地址：0xc04dddf8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint msdos_mkdir(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char acStack_4b [11];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  int iStack_28;

  iVar4 = *(int *)(param_1 + 0x1c);
  mutex_lock(*(int *)(iVar4 + 600) + 0x40);
  uVar1 = msdos_format_name(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x1c),
                            acStack_4b,*(int *)(iVar4 + 600) + 0x58);
  if (uVar1 == 0) {
    bVar5 = **(char **)(param_2 + 0x20) == '.';
    if (bVar5) {
      iVar2 = fat_scan(param_1,acStack_4b,&uStack_40);
    }
    else {
      iVar2 = fat_scan(param_1,acStack_4b,&uStack_40);
    }
    if (iVar2 == 0) {
      uVar1 = 0xffffffea;
      if (iStack_28 != 0) {
        __brelse();
      }
    }
    else {
      current_time(&uStack_60,param_1);
      uStack_54 = uStack_60;
      uStack_50 = uStack_5c;
      uVar3 = fat_alloc_new_dir(param_1,&uStack_54);
      uVar1 = uVar3;
      if (-1 < (int)uVar3) {
        uVar1 = msdos_add_entry(param_1,acStack_4b,1,bVar5 && acStack_4b[0] != '.',uVar3,&uStack_54,
                                &uStack_40);
        if (uVar1 == 0) {
          inc_nlink(param_1);
          uVar1 = fat_build_inode(iVar4,uStack_2c,uStack_40,uStack_3c);
          if (iStack_28 != 0) {
            __brelse(iStack_28);
          }
          if (uVar1 < 0xfffff001) {
            set_nlink(uVar1,2);
            *(undefined4 *)(uVar1 + 0x48) = uStack_54;
            *(undefined4 *)(uVar1 + 0x4c) = uStack_50;
            *(undefined4 *)(uVar1 + 0x38) = uStack_54;
            *(undefined4 *)(uVar1 + 0x3c) = uStack_50;
            *(undefined4 *)(uVar1 + 0x40) = uStack_54;
            *(undefined4 *)(uVar1 + 0x44) = uStack_50;
            d_instantiate(param_2,uVar1);
            mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
            fat_flush_inodes(iVar4,param_1,uVar1);
            return 0;
          }
        }
        else {
          fat_free_clusters(param_1,uVar3);
        }
      }
    }
  }
  mutex_unlock(*(int *)(iVar4 + 600) + 0x40);
  return uVar1;
}
