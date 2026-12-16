// 功能：初始化 IPv4 TCP 套接字：直接调用 tcp_init_sock 完成通用 TCP 字段、队列与初始参数设置。
// 名称：tcp_v4_init_sock
// 地址：0xc066c428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_v4_init_sock(int param_1)

{
  tcp_init_sock();
  *(undefined ***)(param_1 + 0x2cc) = &PTR_ip_queue_xmit_1_c06f9904;
  return 0;
}
