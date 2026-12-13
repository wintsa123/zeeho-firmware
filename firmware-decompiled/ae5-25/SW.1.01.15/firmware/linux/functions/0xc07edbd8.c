// 功能：将调用转交给 register_pernet_subsys。
// 名称：proto_init
// 地址：0xc07edbd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void proto_init(void)

{
  register_pernet_subsys(&DAT_c07fc2cc);
  return;
}
