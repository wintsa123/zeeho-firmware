// 功能：注册 keyboard_notifier。
// 名称：register_keyboard_notifier
// 地址：0xc055c6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_keyboard_notifier(undefined4 param_1)

{
  atomic_notifier_chain_register(0xc0848478,param_1);
  return;
}
