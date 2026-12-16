// 功能：VMA 区间树旋转后的 augment 回调：旋转后重新计算旧根与新根节点的子树最大上界 rb_subtree_last，维持区间树聚合信息。
// 名称：vma_interval_tree_augment_rotate
// 地址：0xc04785ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_interval_tree_augment_rotate(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(int *)(param_1 + 0x20) + -1 +
          ((uint)(*(int *)(param_1 + -0x28) - *(int *)(param_1 + -0x2c)) >> 0xc);
  if ((*(int *)(param_1 + 8) != 0) &&
     (uVar1 = *(uint *)(*(int *)(param_1 + 8) + 0xc), uVar2 < uVar1)) {
    uVar2 = uVar1;
  }
  if ((*(int *)(param_1 + 4) != 0) &&
     (uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xc), uVar2 < uVar1)) {
    uVar2 = uVar1;
  }
  *(uint *)(param_1 + 0xc) = uVar2;
  return;
}
