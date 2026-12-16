// 功能：将调用转交给 atomic_notifier_chain_unregister。
// 名称：netlink_unregister_notifier
// 地址：0xc06461a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_unregister_notifier(undefined4 param_1)

{
  atomic_notifier_chain_unregister(0xc084c484,param_1);
  return;
}
