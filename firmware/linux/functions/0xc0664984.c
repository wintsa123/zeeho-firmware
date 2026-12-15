// 功能：处理收到的 FIN 段：按状态切换 CLOSE_WAIT/LAST_ACK/CLOSING/TIME_WAIT，唤醒异步等待，必要时启动 TIME_WAIT 定时并清理接收队列。
// 名称：tcp_fin
// 地址：0xc0664984
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_fin(int param_1)

{
  bool bVar1;

  *(byte *)(param_1 + 0x17e) = *(byte *)(param_1 + 0x17e) | 1;
  *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2dc) | 1;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 2;
  switch(*(undefined1 *)(param_1 + 0x12)) {
  case 1:
  case 3:
    tcp_set_state(param_1,8);
    *(undefined1 *)(param_1 + 0x2de) = 1;
    break;
  default:
    printk(&DAT_c0786d74,"tcp_fin",*(undefined1 *)(param_1 + 0x12));
    break;
  case 4:
    tcp_send_ack(param_1);
    tcp_set_state(param_1,0xb);
    break;
  case 5:
    tcp_send_ack(param_1);
    tcp_time_wait(param_1,6,0);
    break;
  case 8:
  case 9:
  case 0xb:
    break;
  }
  skb_rbtree_purge(param_1 + 0x4dc);
  bVar1 = *(byte *)(param_1 + 0x464) >> 4 != 0;
  if (bVar1) {
    *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xfb;
  }
  if (bVar1) {
    *(undefined1 *)(param_1 + 0x466) = 0;
  }
  if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) && (0xfff < *(int *)(param_1 + 0x98))) {
    __sk_mem_reclaim(param_1);
  }
  if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
    (**(code **)(param_1 + 0x1a4))(param_1);
    if ((*(char *)(param_1 + 0x17e) == '\x03') || (*(char *)(param_1 + 0x12) == '\a')) {
      if (*(int *)(param_1 + 0x50) << 0xe < 0) {
        sock_wake_async(*(undefined4 *)(param_1 + 0xb4),1,0x20006);
        return;
      }
    }
    else if (*(int *)(param_1 + 0x50) << 0xe < 0) {
      sock_wake_async(*(undefined4 *)(param_1 + 0xb4),1,0x20001);
      return;
    }
  }
  return;
}
