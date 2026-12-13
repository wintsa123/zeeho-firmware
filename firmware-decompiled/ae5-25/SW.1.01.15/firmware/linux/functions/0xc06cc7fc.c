// 功能：功能未能确认；可见对 udp6_proc_exit、tcp6_proc_exit 的调用。
// 名称：inet6_net_exit
// 地址：0xc06cc7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_net_exit(undefined4 param_1)

{
  udp6_proc_exit();
  tcp6_proc_exit(param_1);
  ac6_proc_exit(param_1);
  ipv6_cleanup_mibs(param_1);
  return;
}
