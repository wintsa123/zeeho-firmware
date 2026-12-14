// 功能：结束 klist 迭代：若迭代器当前持有节点则调用 klist_put(node, 0) 释放引用，并把当前节点清空为NULL。
// 名称：klist_iter_exit
// 地址：0xc06c8ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_iter_exit(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    klist_put(*(int *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
