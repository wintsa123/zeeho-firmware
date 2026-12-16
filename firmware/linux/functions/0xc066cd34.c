// 功能：发送 SYN-ACK：为 request_sock 查找路由并构造 SYNACK 段（tcp_make_synack），计算校验和后经 ip_build_and_send_pkt 发出。
// 名称：tcp_v4_send_synack
// 地址：0xc066cd34
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_v4_send_synack(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                      undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_48 [52];

  if (((param_2 == 0) && (param_2 = inet_csk_route_req(param_1,auStack_48,param_4), param_2 == 0))
     || (iVar1 = tcp_make_synack(param_1,param_2,param_4,param_5,param_6), iVar1 == 0)) {
    return -1;
  }
  __tcp_v4_send_check(iVar1,param_4[1],*param_4);
  iVar1 = ip_build_and_send_pkt(iVar1,param_1,param_4[1],*param_4,param_4[0x2c]);
  if (iVar1 == 2) {
    return 0;
  }
  return iVar1;
}
