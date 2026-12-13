// 功能：将调用转交给 tcp_set_default_congestion_control。
// 名称：tcp_congestion_default
// 地址：0xc07ef5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_congestion_default(void)

{
  tcp_set_default_congestion_control("cubic");
  return;
}
