// 功能：MSDOS 创建文件：格式化短名并查重，msdos_add_entry 添加项，fat_build_inode 构建 inode、d_instantiate，失败清理目录项。
// 名称：msdos_create
// 地址：0xc04ddf34
// 组件：Linux
// 反编译器：Ghidra 12.2

uint msdos_create(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char acStack_4b [11];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  int iStack_28;

  iVar3 = *(int *)(param_1 + 0x1c);
  mutex_lock(*(int *)(iVar3 + 600) + 0x40);
  uVar1 = msdos_format_name(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x1c),
                            acStack_4b,*(int *)(iVar3 + 600) + 0x58);
  if (uVar1 == 0) {
    bVar4 = **(char **)(param_2 + 0x20) == '.';
    if (bVar4) {
      iVar2 = fat_scan(param_1,acStack_4b,&uStack_40);
    }
    else {
      iVar2 = fat_scan(param_1,acStack_4b,&uStack_40);
    }
    if (iVar2 == 0) {
      if (iStack_28 == 0) {
        mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
        return 0xffffffea;
      }
      __brelse();
      mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
      return 0xffffffea;
    }
    current_time(&uStack_60,param_1);
    uStack_54 = uStack_60;
    uStack_50 = uStack_5c;
    uVar1 = msdos_add_entry(param_1,acStack_4b,0,bVar4 && acStack_4b[0] != '.',0,&uStack_54,
                            &uStack_40);
    if (uVar1 == 0) {
      uVar1 = fat_build_inode(iVar3,uStack_2c,uStack_40,uStack_3c);
      if (iStack_28 != 0) {
        __brelse(iStack_28);
      }
      if (uVar1 < 0xfffff001) {
        *(undefined4 *)(uVar1 + 0x48) = uStack_54;
        *(undefined4 *)(uVar1 + 0x4c) = uStack_50;
        *(undefined4 *)(uVar1 + 0x38) = uStack_54;
        *(undefined4 *)(uVar1 + 0x3c) = uStack_50;
        *(undefined4 *)(uVar1 + 0x40) = uStack_54;
        *(undefined4 *)(uVar1 + 0x44) = uStack_50;
        d_instantiate(param_2,uVar1);
        mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
      }
      else {
        mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
        if (uVar1 != 0) {
          return uVar1;
        }
      }
      uVar1 = fat_flush_inodes(iVar3,param_1,uVar1);
      return uVar1;
    }
  }
  mutex_unlock(*(int *)(iVar3 + 600) + 0x40);
  return uVar1;
}
