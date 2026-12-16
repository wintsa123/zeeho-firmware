// 功能：移除一个 proc 目录项及其子树：pde 非空时以条目名（pde+0x55）和 pde->parent（+0x28）调用 remove_proc_subtree 删除整棵子树。
// 名称：proc_remove
// 地址：0xc04c747c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_remove(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  remove_proc_subtree(param_1 + 0x55,*(undefined4 *)(param_1 + 0x28));
  return;
}
