// 功能：umount 时的 d_walk 回调：若 dentry 仍有 inode 引用（未释放），printk 打印 BUG 信息并触发 WARN，提示仍有 dentry 在挂载树中。
// 名称：umount_check
// 地址：0xc04a1204
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 umount_check(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((int *)(param_2 + 0x78) != *(int **)(param_2 + 0x78)) {
    return 0;
  }
  if ((param_2 != param_1) || (*(int *)(param_2 + 0x54) != 1)) {
    uVar1 = 0;
    if (*(int *)(param_2 + 0x28) != 0) {
      uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x24);
    }
    printk(&DAT_c0755a98,param_2,uVar1,param_2,*(int *)(param_2 + 0x54),
           **(undefined4 **)(*(int *)(param_2 + 0x5c) + 0x20),*(int *)(param_2 + 0x5c) + 0x228);
    warn_slowpath_null("fs/dcache.c",0x5c1);
  }
  return 0;
}
