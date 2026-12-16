// 功能：注销 module_notifier。
// 名称：unregister_module_notifier
// 地址：0xc04524ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_module_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c0816d80,param_1);
  return;
}
