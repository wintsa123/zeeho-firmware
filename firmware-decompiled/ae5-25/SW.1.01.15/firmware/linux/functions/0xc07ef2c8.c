// 功能：功能未能确认；可见对 ip_rt_init、inet_initpeers 的调用。
// 名称：ip_init
// 地址：0xc07ef2c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_init(void)

{
  ip_rt_init();
  inet_initpeers();
  return;
}
