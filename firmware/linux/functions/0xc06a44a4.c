// 功能：丢弃出站数据包并发送 ICMPv6 禁止通信（discard）错误通知。
// 名称：ip6_pkt_discard_out
// 地址：0xc06a44a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_pkt_discard_out(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0xc);
  ip6_pkt_drop(param_3,0,0xf);
  return;
}
