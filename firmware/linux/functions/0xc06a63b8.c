// 功能：将调用转交给 ip6_redirect。
// 名称：ip6_sk_redirect
// 地址：0xc06a63b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_sk_redirect(undefined4 param_1,int param_2)

{
  ip6_redirect(param_1,&DAT_c082e2c8,*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x140));
  return;
}
