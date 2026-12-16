// 功能：以父节点创建新 kernfs_node：调用 __kernfs_new_node(root, name, mode, type) 分配节点；成功后 kernfs_get(parent) 增加父引用，并把新节点的 parent 指针指向 param_1；返回新节点或 NULL。
// 名称：kernfs_new_node
// 地址：0xc04cd2cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_new_node(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = param_1;
  }
  iVar1 = __kernfs_new_node(*(undefined4 *)(iVar1 + 0x30));
  if (iVar1 != 0) {
    kernfs_get(param_1);
    *(int *)(iVar1 + 8) = param_1;
  }
  return iVar1;
}
