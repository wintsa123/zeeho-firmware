// 功能：xfrm netlink 消息接收：持 mutex 调 netlink_rcv_skb 分发用户请求。
// 名称：xfrm_netlink_rcv
// 地址：0xc06919a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_netlink_rcv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082eae8);
  netlink_rcv_skb(param_1,0xc06926f9);
  mutex_unlock(&DAT_c082eae8,extraout_r1,extraout_r2,param_4);
  return;
}
