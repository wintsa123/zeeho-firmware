// 功能：将调用转交给 __srcu_notifier_call_chain，不传入参数。
// 名称：srcu_notifier_call_chain
// 地址：0xc04307a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void srcu_notifier_call_chain(void)

{
  __srcu_notifier_call_chain();
  return;
}
