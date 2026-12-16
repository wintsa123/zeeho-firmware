// 功能：在 blkcg 的 blkg radix tree 中查找指定队列的 blkg：radix_tree_lookup 命中后校验队列指针，不匹配则返回 NULL。
// 名称：blkg_lookup_slowpath
// 地址：0xc0529c10
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_lookup_slowpath(int param_1,int param_2,int param_3)

{
  int *piVar1;

  piVar1 = (int *)radix_tree_lookup(param_1 + 0x68,*(undefined4 *)(param_2 + 0x208));
  if (((piVar1 == (int *)0x0) || (*piVar1 != param_2)) || (param_3 == 0)) {
    return;
  }
  *(int **)(param_1 + 0x70) = piVar1;
  return;
}
