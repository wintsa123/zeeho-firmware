// 功能：注销 reboot_notifier。
// 名称：unregister_reboot_notifier
// 地址：0xc04311c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_reboot_notifier(undefined4 param_1)

{
  blocking_notifier_chain_unregister(&DAT_c0809008,param_1);
  return;
}
