// 功能：IPComp协议接收核心：校验IPComp包长度并交xfrm处理，失败时发送ICMP并释放skb。
// 名称：xfrm4_ipcomp_rcv.part.0
// 地址：0xc06898a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_ipcomp_rcv_part_0(int param_1)

{
  __icmp_send(param_1,3,3,0,param_1 + 0x1c);
  kfree_skb(param_1);
  return 0;
}
