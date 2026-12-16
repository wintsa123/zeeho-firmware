// 功能：注销 restart_handler。
// 名称：unregister_restart_handler
// 地址：0xc04311e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_restart_handler(undefined4 param_1)

{
  atomic_notifier_chain_unregister(0xc08384f0,param_1);
  return;
}
