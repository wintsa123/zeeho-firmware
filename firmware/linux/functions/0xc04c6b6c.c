// 功能：取得当前 proc inode 所属目录项父节点的 data：从 inode 扩展区（inode-0x1c）取 pde，再取 pde->parent（+0x28），返回父 pde 的 data（+0x3c）。
// 名称：proc_get_parent_data
// 地址：0xc04c6b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_get_parent_data(int param_1)

{
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + -0x1c) + 0x28) + 0x3c);
}
