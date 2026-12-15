// 功能：将调用转交给 static_key_slow_dec。
// 名称：net_dec_ingress_queue
// 地址：0xc0624a80
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_dec_ingress_queue(void)

{
  static_key_slow_dec(&DAT_c0800f14);
  return;
}
