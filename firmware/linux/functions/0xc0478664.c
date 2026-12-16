// 功能：anon_vma 区间树旋转后的 augment 回调：旋转后更新新旧节点的 rb_subtree_last，使 anon_vma 树保持最大区间上界。
// 名称：__anon_vma_interval_tree_augment_rotate
// 地址：0xc0478664
// 组件：Linux
// 反编译器：Ghidra 12.2

void __anon_vma_interval_tree_augment_rotate(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  piVar1 = *(int **)(param_1 + -0x10);
  uVar3 = piVar1[0x13] + -1 + ((uint)(piVar1[1] - *piVar1) >> 0xc);
  if ((*(int *)(param_1 + 8) != 0) &&
     (uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0xc), uVar3 < uVar2)) {
    uVar3 = uVar2;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0xc), uVar3 < uVar2)) {
    uVar3 = uVar2;
  }
  *(uint *)(param_1 + 0xc) = uVar3;
  return;
}
