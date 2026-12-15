// 功能：ematch 树销毁封装：仅当 tree->matches 非空时调用 tcf_em_tree_destroy_part_0 释放内部节点。
// 名称：tcf_em_tree_destroy
// 地址：0xc0645664
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_em_tree_destroy(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  tcf_em_tree_destroy_part_0();
  return;
}
