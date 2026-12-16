// 功能：MSDOS 查找入口：加锁 msdos_find 定位目录项，fat_build_inode 构建 inode，解锁并 d_splice_alias 返回 dentry。
// 名称：msdos_lookup
// 地址：0xc04de25c
// 组件：Linux
// 反编译器：Ghidra 12.2

void msdos_lookup(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  int iStack_18;

  iVar2 = *(int *)(param_1 + 0x1c);
  mutex_lock(*(int *)(iVar2 + 600) + 0x40);
  iVar1 = msdos_find(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x1c),
                     &uStack_30);
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  else if ((iVar1 == 0) &&
          (iVar1 = fat_build_inode(iVar2,uStack_1c,uStack_30,uStack_2c), iStack_18 != 0)) {
    __brelse(iStack_18);
  }
  mutex_unlock(*(int *)(iVar2 + 600) + 0x40);
  d_splice_alias(iVar1,param_2);
  return;
}
