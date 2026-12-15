// 功能：将调用转交给 inet6_register_protosw。
// 名称：rawv6_init
// 地址：0xc07f2930
// 组件：Linux
// 反编译器：Ghidra 12.2

void rawv6_init(void)

{
  inet6_register_protosw(&DAT_c0832ed0);
  return;
}
