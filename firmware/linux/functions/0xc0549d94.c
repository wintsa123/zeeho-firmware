// 功能：将调用转交给 blocking_notifier_chain_register。
// 名称：fb_register_client
// 地址：0xc0549d94
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_register_client(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c081d4ec,param_1);
  return;
}
