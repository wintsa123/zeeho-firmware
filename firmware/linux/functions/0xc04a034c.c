// 功能：取 inode 的任意一个 alias dentry：遍历 inode->i_dentry 链表，对首个 disconnected（或任意）dentry 用 lockref_get 取引用并返回。
// 名称：d_find_any_alias
// 地址：0xc04a034c
// 组件：Linux
// 反编译器：Ghidra 12.2

int d_find_any_alias(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    iVar1 = *(int *)(param_1 + 0xa0) + -0x80;
    lockref_get(*(int *)(param_1 + 0xa0) + -0x2c);
  }
  return iVar1;
}
