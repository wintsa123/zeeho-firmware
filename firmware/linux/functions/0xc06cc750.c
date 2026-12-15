// 功能：将调用转交给 fib_rules_unregister。
// 名称：fib4_rules_exit
// 地址：0xc06cc750
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib4_rules_exit(int param_1)

{
  fib_rules_unregister(*(undefined4 *)(param_1 + 0x13c));
  return;
}
