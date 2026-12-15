// 功能：将调用转交给 simple_xattr_list。
// 名称：shmem_listxattr
// 地址：0xc0471324
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_listxattr(int param_1,undefined4 param_2,undefined4 param_3)

{
  simple_xattr_list(*(int *)(param_1 + 0x28),*(int *)(param_1 + 0x28) + -8,param_2,param_3);
  return;
}
