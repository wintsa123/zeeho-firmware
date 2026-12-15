// 功能：为 request_sock 或 TIME_WAIT 场景发送 ACK：按状态取监听/请求套接字的 snd_nxt 与窗口，解析入包端口、序号和窗口缩放信息后调用 tcp_v4_send_ack 发送。
// 名称：tcp_v4_reqsk_send_ack
// 地址：0xc066c8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_reqsk_send_ack(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  bVar2 = *(char *)(param_1 + 0x12) != '\n';
  iVar1 = param_2;
  if (bVar2) {
    iVar1 = *(int *)(param_1 + 900);
  }
  if (!bVar2) {
    iVar1 = *(int *)(param_3 + 0xd4);
  }
  if (!bVar2) {
    iVar1 = iVar1 + 1;
  }
  tcp_v4_send_ack_constprop_0
            (param_2,iVar1,*(undefined4 *)(param_3 + 0xdc),
             *(uint *)(param_3 + 0x60) >> (uint)(*(byte *)(param_3 + 0xa8) >> 4),0xffff8ad0,
             *(undefined4 *)(param_3 + 0x78),0,(*(byte *)(param_3 + 0xa9) & 0x3f) >> 5,
             *(undefined1 *)((uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4) + 1));
  return;
}
