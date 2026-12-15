// 功能：将调用转交给 skb_get_poff，不传入参数。
// 名称：__skb_get_pay_offset
// 地址：0xc0636b58
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_get_pay_offset(void)

{
  skb_get_poff();
  return;
}
