// 功能：将调用转交给 sk_stop_timer。
// 名称：inet_csk_delete_keepalive_timer
// 地址：0xc065ade0
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_csk_delete_keepalive_timer(int param_1)

{
  sk_stop_timer(param_1,param_1 + 0x154);
  return;
}
