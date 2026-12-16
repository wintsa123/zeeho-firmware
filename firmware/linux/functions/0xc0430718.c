// 功能：注销 die_notifier。
// 名称：unregister_die_notifier
// 地址：0xc0430718
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_die_notifier(undefined4 param_1)

{
  atomic_notifier_chain_unregister(&DAT_c08384e4,param_1);
  return;
}
