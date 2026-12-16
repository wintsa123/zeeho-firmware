// 功能：在 anon_vma 区间树中查找首个与给定文件偏移区间重叠的节点，返回 anon_vma_chain 指针供 rmap_walk_anon 取 VMA。
// 名称：anon_vma_interval_tree_iter_first
// 地址：0xc0478bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 anon_vma_interval_tree_iter_first(int *param_1,uint param_2)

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
  uVar2 = __anon_vma_interval_tree_subtree_search(iVar1 + -0x10);
  return uVar2;
}
