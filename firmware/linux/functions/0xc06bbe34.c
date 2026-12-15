// 功能：IPComp接收失败补救：向源发送ICMPv6参数问题并释放skb。
// 名称：xfrm6_ipcomp_rcv.part.0
// 地址：0xc06bbe34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_ipcomp_rcv_part_0(undefined4 param_1)

{
  icmpv6_send(param_1,1,4,0);
  kfree_skb(param_1);
  return 0;
}
