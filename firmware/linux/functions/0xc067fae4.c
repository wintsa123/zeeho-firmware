// 功能：注销 fib_notifier。
// 名称：unregister_fib_notifier
// 地址：0xc067fae4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_fib_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c0830d68,param_1);
  return;
}
