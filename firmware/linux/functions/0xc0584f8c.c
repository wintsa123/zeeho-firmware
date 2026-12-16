// 功能：将调用转交给 blocking_notifier_chain_register。
// 名称：bus_register_notifier
// 地址：0xc0584f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void bus_register_notifier(int param_1)

{
  blocking_notifier_chain_register(*(int *)(param_1 + 0x48) + 0x6c);
  return;
}
