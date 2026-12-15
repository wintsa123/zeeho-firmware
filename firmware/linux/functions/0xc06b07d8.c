// 功能：发送 ICMPv6 参数问题报文并释放触发它的 skb。
// 名称：icmpv6_param_prob
// 地址：0xc06b07d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmpv6_param_prob(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  icmp6_send(param_1,4,param_2,param_3,0);
  kfree_skb(param_1);
  return;
}
