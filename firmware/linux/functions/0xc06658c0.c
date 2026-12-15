// 功能：把用户预先排队的数据作为 TCP 接收队列内容插入并尝试合并，用于 TCP Fast Open 接收数据路径。
// 名称：tcp_send_rcvq
// 地址：0xc06658c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_send_rcvq(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cStack_25;
  uint auStack_24 [2];

  auStack_24[0] = 0xfffffff4;
  uVar4 = 0;
  if (param_3 != 0) {
    if (param_3 < 0x1001) {
      iVar2 = 0;
      uVar4 = param_3;
    }
    else {
      uVar3 = param_3 >> 0xc;
      uVar4 = param_3 & 0xfff;
      if (0x10 < uVar3) {
        uVar3 = 0x11;
      }
      iVar2 = uVar3 * 0x1000;
      param_3 = uVar4 + iVar2;
    }
    iVar1 = alloc_skb_with_frags(uVar4,iVar2,3,auStack_24,*(undefined4 *)(param_1 + 0xe8));
    if (iVar1 != 0) {
      skb_put(iVar1,uVar4);
      *(uint *)(iVar1 + 0x54) = param_3;
      *(int *)(iVar1 + 0x58) = iVar2;
      iVar2 = tcp_try_rmem_schedule(param_1,iVar1,*(undefined4 *)(iVar1 + 0xac));
      if ((iVar2 == 0) &&
         (auStack_24[0] = skb_copy_datagram_from_iter(iVar1,0,param_2 + 8,param_3),
         auStack_24[0] == 0)) {
        iVar2 = *(int *)(param_1 + 0x378);
        *(int *)(iVar1 + 0x18) = iVar2;
        *(uint *)(iVar1 + 0x1c) = iVar2 + param_3;
        *(int *)(iVar1 + 0x28) = *(int *)(param_1 + 0x398) + -1;
        iVar2 = tcp_queue_rcv(param_1,iVar1,0,&cStack_25);
        if (iVar2 == 0) {
          return param_3;
        }
        if ((cStack_25 != '\0') && (DAT_c0834827 == '\0')) {
          DAT_c0834827 = '\x01';
          warn_slowpath_null("net/ipv4/tcp_input.c",0x124c);
        }
        __kfree_skb(iVar1);
        return param_3;
      }
      kfree_skb(iVar1);
    }
    uVar4 = auStack_24[0];
  }
  return uVar4;
}
