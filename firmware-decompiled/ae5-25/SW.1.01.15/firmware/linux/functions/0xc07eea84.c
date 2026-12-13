// 功能：将调用转交给 register_pernet_subsys。
// 名称：netfilter_log_init
// 地址：0xc07eea84
// 组件：Linux
// 反编译器：Ghidra 12.2

void netfilter_log_init(void)

{
  register_pernet_subsys(&DAT_c082faec);
  return;
}
