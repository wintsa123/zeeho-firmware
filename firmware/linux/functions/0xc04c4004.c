// 功能：返回表达式 *(int *)(*(int *)(*(int *)(param_1 + 0x28) + -0x28) + 8) == 0 的值。
// 名称：pid_delete_dentry
// 地址：0xc04c4004
// 组件：Linux
// 反编译器：Ghidra 12.2

bool pid_delete_dentry(int param_1)

{
  return *(int *)(*(int *)(*(int *)(param_1 + 0x28) + -0x28) + 8) == 0;
}
