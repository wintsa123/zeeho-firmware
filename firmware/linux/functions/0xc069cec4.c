// 功能：将调用转交给 ipv6_chk_addr_and_flags，不传入参数。
// 名称：ipv6_chk_addr
// 地址：0xc069cec4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_chk_addr(void)

{
  ipv6_chk_addr_and_flags();
  return;
}
