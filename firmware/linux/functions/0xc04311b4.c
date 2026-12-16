// 功能：注册 reboot_notifier。
// 名称：register_reboot_notifier
// 地址：0xc04311b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_reboot_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c0809008,param_1);
  return;
}
