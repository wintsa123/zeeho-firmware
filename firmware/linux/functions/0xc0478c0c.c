// 功能：在 anon_vma 区间树中查找下一个与给定区间重叠的 anon_vma_chain 节点，沿右子树/父链推进。
// 名称：anon_vma_interval_tree_iter_next
// 地址：0xc0478c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int anon_vma_interval_tree_iter_next(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  while( true ) {
    if ((iVar2 != 0) && (param_2 <= *(uint *)(iVar2 + 0xc))) {
      iVar2 = __anon_vma_interval_tree_subtree_search(iVar2 + -0x10);
      return iVar2;
    }
    do {
      iVar3 = param_1 + 0x10;
      uVar1 = *(uint *)(param_1 + 0x10) & 0xfffffffc;
      param_1 = uVar1 - 0x10;
      if (uVar1 == 0) {
        return 0;
      }
      iVar2 = *(int *)(uVar1 + 4);
    } while (iVar3 == iVar2);
    piVar4 = *(int **)(uVar1 - 0x10);
    if (param_3 < (uint)piVar4[0x13]) break;
    if (param_2 <= (piVar4[0x13] - 1U) + ((uint)(piVar4[1] - *piVar4) >> 0xc)) {
      return param_1;
    }
  }
  return 0;
}
