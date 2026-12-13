// 功能：将调用转交给 register_qdisc。
// 名称：htb_module_init
// 地址：0xc07ee690
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_module_init(void)

{
  register_qdisc(&DAT_c08018d8);
  return;
}
