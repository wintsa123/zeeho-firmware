// 功能：接收错误队列消息：取出 sk_error_queue 中的 skb，复制数据到用户迭代缓冲并上报时间戳、WiFi 状态和错误队列控制消息。
// 名称：sock_recv_errqueue
// 地址：0xc0618e20
// 组件：Linux
// 反编译器：Ghidra 12.2

int sock_recv_errqueue(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar2 = sock_dequeue_err_skb();
  if (iVar2 == 0) {
    return -0xb;
  }
  iVar1 = *(int *)(iVar2 + 0x54);
  if (param_3 < *(int *)(iVar2 + 0x54)) {
    *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x20;
    iVar1 = param_3;
  }
  iVar3 = skb_copy_datagram_iter(iVar2,0,param_2 + 8,iVar1);
  if (iVar3 != 0) goto LAB_c0618eae;
  if ((*(int *)(param_1 + 0x50) << 0x14 < 0) ||
     (uVar5 = (uint)*(ushort *)(param_1 + 0x17c), (int)(uVar5 << 0x1c) < 0)) {
LAB_c0618e82:
    __sock_recv_timestamp(param_2,param_1,iVar2);
  }
  else {
    iVar3 = *(int *)(iVar2 + 8);
    iVar4 = *(int *)(iVar2 + 0xc);
    if (((iVar3 != 0 || iVar4 != 0) && ((int)(uVar5 << 0x1b) < 0)) ||
       ((*(int *)(*(int *)(iVar2 + 0xa0) + 0x14) != 0 ||
         *(int *)(*(int *)(iVar2 + 0xa0) + 0x10) != 0 && ((int)(uVar5 << 0x19) < 0))))
    goto LAB_c0618e82;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
    *(int *)(param_1 + 0x170) = iVar3;
    *(int *)(param_1 + 0x174) = iVar4;
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  }
  if ((*(int *)(param_1 + 0x50) << 0xb < 0) && ((int)((uint)*(byte *)(iVar2 + 0x65) << 0x1a) < 0)) {
    __sock_recv_wifi_status(param_2,param_1,iVar2);
  }
  put_cmsg(param_2,param_4,param_5,0x10,iVar2 + 0x30);
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x2000;
  iVar3 = iVar1;
LAB_c0618eae:
  kfree_skb(iVar2);
  return iVar3;
}
