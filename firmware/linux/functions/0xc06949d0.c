// 功能：返回表达式 *(int *)(param_1 + 200) + -1 的值。
// 名称：unix_outq_len
// 地址：0xc06949d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int unix_outq_len(int param_1)

{
  return *(int *)(param_1 + 200) + -1;
}
