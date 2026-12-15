// 功能：求 interval tree 中第一个与 [start,last] 区间相交的节点：从根按 vm_pgoff/vm_pgoff+pages 与子树上界下降，返回对应 VMA 或 NULL。
// 名称：vma_interval_tree_iter_first
// 地址：0xc04788e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vma_interval_tree_iter_first(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(uint *)(iVar1 + 0xc) < param_2) {
    return 0;
  }
  uVar2 = vma_interval_tree_subtree_search(iVar1 + -0x2c);
  return uVar2;
}
