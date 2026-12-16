// 功能：卸载时销毁该超级块的全部 dentry 树：断言 s_umount 已被持有，遍历 s_root 用 do_one_tree 逐棵摘除销毁，并处理并发引用告警。
// 名称：shrink_dcache_for_umount
// 地址：0xc04a15e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void shrink_dcache_for_umount(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = down_read_trylock(param_1 + 0x44);
  if (iVar1 != 0) {
    warn_slowpath_fmt("fs/dcache.c",0x5d4,"s_umount should\'ve been locked");
  }
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x40) = 0;
  do_one_tree(uVar2);
  iVar1 = *(int *)(param_1 + 0x60);
  while (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x60) + -8;
    if (iVar1 != 0) {
      lockref_get(*(int *)(param_1 + 0x60) + 0x4c);
    }
    do_one_tree(iVar1);
    iVar1 = *(int *)(param_1 + 0x60);
  }
  return;
}
