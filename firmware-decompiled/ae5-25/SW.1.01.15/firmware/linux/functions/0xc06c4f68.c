// 功能：从 PF_KEY 套接字读取响应：校验 flags 后 skb_recv_datagram 取队列包，用户缓冲不足时截断并置 MSG_TRUNC，skb_copy_datagram_iter 拷贝数据并记录时间戳/快照；若 dump 仍在进行且发送内存达到阈值则调用 pfkey_do_dump 继续产出，最后 skb_free_datagram。
// 名称：pfkey_recvmsg
// 地址：0xc06c4f68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_recvmsg(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint auStack_24 [2];

  iVar5 = *(int *)(param_1 + 0x14);
  auStack_24[0] = 0xffffffea;
  if ((param_4 & 0xffffff9d) != 0) {
    return 0xffffffea;
  }
  iVar1 = skb_recv_datagram(iVar5,param_4,param_4 & 0x40,auStack_24);
  if (iVar1 != 0) {
    uVar4 = *(uint *)(iVar1 + 0x54);
    if (param_3 < uVar4) {
      *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x20;
      uVar4 = param_3;
    }
    *(short *)(iVar1 + 0x96) =
         (short)*(undefined4 *)(iVar1 + 0xa8) - (short)*(undefined4 *)(iVar1 + 0xa4);
    auStack_24[0] = skb_copy_datagram_iter(iVar1,0,param_2 + 8,uVar4);
    if (auStack_24[0] == 0) {
      if (((*(uint *)(iVar5 + 0x50) & 0x40800) == 0) && ((*(ushort *)(iVar5 + 0x17c) & 0x50) == 0))
      {
        uVar2 = *(undefined4 *)(iVar1 + 8);
        uVar3 = *(undefined4 *)(iVar1 + 0xc);
        *(int *)(iVar5 + 0x178) = *(int *)(iVar5 + 0x178) + 1;
        *(undefined4 *)(iVar5 + 0x170) = uVar2;
        *(undefined4 *)(iVar5 + 0x174) = uVar3;
        *(int *)(iVar5 + 0x178) = *(int *)(iVar5 + 0x178) + 1;
      }
      else {
        __sock_recv_ts_and_drops(param_2,iVar5,iVar1);
      }
      if ((int)(param_4 << 0x1a) < 0) {
        uVar4 = *(uint *)(iVar1 + 0x54);
      }
      auStack_24[0] = uVar4;
      if ((*(int *)(iVar5 + 0x1d8) != 0) && (*(int *)(iVar5 + 0x88) * 3 <= *(int *)(iVar5 + 0xac)))
      {
        pfkey_do_dump(iVar5);
      }
    }
    skb_free_datagram(iVar5,iVar1);
  }
  return auStack_24[0];
}
