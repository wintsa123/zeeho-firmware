// 功能：将调用转交给 atomic_notifier_chain_register。
// 名称：netlink_register_notifier
// 地址：0xc0646194
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_register_notifier(undefined4 param_1)

{
  atomic_notifier_chain_register(0xc084c484,param_1);
  return;
}
