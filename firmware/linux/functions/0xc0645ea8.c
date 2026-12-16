// 功能：将调用转交给 sk_free。
// 名称：netlink_sock_destruct_work
// 地址：0xc0645ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_sock_destruct_work(int param_1)

{
  sk_free((_STACK *)(param_1 + -0x268));
  return;
}
