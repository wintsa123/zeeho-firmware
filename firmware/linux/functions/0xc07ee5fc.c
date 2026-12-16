// 功能：将调用转交给 register_qdisc。
// 名称：blackhole_init
// 地址：0xc07ee5fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void blackhole_init(void)

{
  register_qdisc(&DAT_c08017b8);
  return;
}
