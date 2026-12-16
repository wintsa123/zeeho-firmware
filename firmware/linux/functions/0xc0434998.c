// 功能：返回表达式 *(int *)(param_1 + 0x18) + -100 的值。
// 名称：task_prio
// 地址：0xc0434998
// 组件：Linux
// 反编译器：Ghidra 12.2

int task_prio(int param_1)

{
  return *(int *)(param_1 + 0x18) + -100;
}
