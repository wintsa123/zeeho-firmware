// 功能：功能未能确认。
// 名称：fib_rules_net_init
// 地址：0xc07ee424
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_rules_net_init(int param_1)

{
  *(int *)(param_1 + 0xbc) = param_1 + 0xbc;
  *(int *)(param_1 + 0xc0) = param_1 + 0xbc;
  return 0;
}
