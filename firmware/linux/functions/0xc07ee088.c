// 功能：将调用转交给 register_netdevice_notifier。
// 名称：dst_subsys_init
// 地址：0xc07ee088
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_subsys_init(void)

{
  register_netdevice_notifier(&DAT_c082ef5c);
  return;
}
