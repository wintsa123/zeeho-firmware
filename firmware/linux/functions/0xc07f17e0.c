// 功能：将调用转交给 inet_diag_register。
// 名称：tcp_diag_init
// 地址：0xc07f17e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_diag_init(void)

{
  inet_diag_register(&DAT_c06face8);
  return;
}
