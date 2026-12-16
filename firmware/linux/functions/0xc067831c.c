// 功能：注册 inetaddr_notifier。
// 名称：register_inetaddr_notifier
// 地址：0xc067831c
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_inetaddr_notifier(undefined4 param_1)

{
  blocking_notifier_chain_register(&DAT_c083068c,param_1);
  return;
}
