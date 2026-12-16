// 功能：销毁 rbtree 缓存：遍历红黑树节点并 rb_erase、kfree 释放。
// 名称：regcache_rbtree_exit
// 地址：0xc058f64c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_rbtree_exit(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x108);
  if (iVar3 != 0) {
    iVar1 = rb_first(iVar3);
    while (iVar1 != 0) {
      iVar2 = rb_next(iVar1);
      rb_erase(iVar1,iVar3);
      kfree(*(undefined4 *)(iVar1 + -0xc));
      kfree(*(undefined4 *)(iVar1 + -0x10));
      kfree(iVar1 + -0x10);
      iVar1 = iVar2;
    }
    kfree(*(undefined4 *)(param_1 + 0x108));
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  return 0;
}
