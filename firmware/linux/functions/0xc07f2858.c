// 功能：将调用转交给 register_netdevice_notifier。
// 名称：ndisc_late_init
// 地址：0xc07f2858
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_late_init(void)

{
  register_netdevice_notifier(&DAT_c0832c74);
  return;
}
