// 功能：注销 configfs 子系统：打印提示，写锁下分离默认组、删除根 dirent 并 dput，unlink_group，最后 configfs_release_fs 释放 pin。
// 名称：configfs_unregister_subsystem
// 地址：0xc04d0854
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_unregister_subsystem(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  puVar1 = *(uint **)(param_1 + 0x30);
  uVar2 = *(uint *)(puVar1[0x17] + 0x40);
  iVar3 = *(int *)(puVar1[0x19] + 0x34);
  if (puVar1[4] != uVar2) {
    printk(&DAT_c0758210);
    return;
  }
  iVar4 = iVar3 + 4;
  down_write(iVar4);
  *(undefined1 *)(iVar3 + 0x10) = 1;
  up_write(iVar4);
  down_write(*(int *)(uVar2 + 0x28) + 100);
  down_write(puVar1[10] + 100);
  mutex_lock(&DAT_c0819e8c);
  iVar3 = configfs_detach_prep(puVar1,0);
  if (iVar3 != 0) {
    printk(&DAT_c0758240);
  }
  mutex_unlock(&DAT_c0819e8c);
  configfs_detach_group(param_1);
  *(uint *)(puVar1[10] + 0xc) = *(uint *)(puVar1[10] + 0xc) | 0x10;
  *puVar1 = *puVar1 | 0x100;
  up_write(puVar1[10] + 100);
  d_delete(puVar1);
  up_write(*(int *)(uVar2 + 0x28) + 100);
  dput(puVar1);
  unlink_group(param_1);
  configfs_release_fs();
  return;
}
