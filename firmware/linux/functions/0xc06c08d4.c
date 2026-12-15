// 功能：销毁packet_sock：skb_queue_purge清空接收队列并检查引用与统计，异常时打印告警。
// 名称：packet_sock_destruct
// 地址：0xc06c08d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void packet_sock_destruct(int param_1)

{
  int iVar1;

  skb_queue_purge(param_1 + 0x11c);
  if (*(int *)(param_1 + 0x88) == 0) {
    iVar1 = *(int *)(param_1 + 200);
  }
  else {
    warn_slowpath_null("net/packet/af_packet.c",0x52a);
    iVar1 = *(int *)(param_1 + 200);
  }
  if (iVar1 != 0) {
    warn_slowpath_null("net/packet/af_packet.c",0x52b);
  }
  if (*(int *)(param_1 + 0x50) << 0x1f < 0) {
    return;
  }
  printk(&DAT_c078b9dc,param_1);
  return;
}
