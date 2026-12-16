// 功能：sock_diag netlink 接收入口：在全局互斥锁下调用 netlink_rcv_skb，以 sock_diag_rcv_msg 处理消息。
// 名称：sock_diag_rcv
// 地址：0xc06393bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_diag_rcv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  mutex_lock(&DAT_c082f234);
  netlink_rcv_skb(param_1,0xc063947d);
  mutex_unlock(&DAT_c082f234,extraout_r1,extraout_r2,param_4);
  return;
}
