// 功能：将调用转交给 kfree。
// 名称：ip6addrlbl_free_rcu
// 地址：0xc06a30c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6addrlbl_free_rcu(int param_1)

{
  kfree(param_1 + -0x2c);
  return;
}
