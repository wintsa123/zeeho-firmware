// 功能：用户态读取 AF_PACKET 数据包：校验 recvmsg 标志，MSG_ERRQUEUE 走 sock_recv_errqueue；skb_recv_datagram 从队列取包，按需调用 packet_rcv_has_room 刷新压力状态，拷贝 sockaddr_ll（含 vnet 头信息）、载荷与时间戳，用户缓冲不足时置 MSG_TRUNC，最后 skb_free_datagram。
// 名称：packet_recvmsg
// 地址：0xc06c42f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int packet_recvmsg(int param_1,int *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  size_t __n;
  int iVar8;
  undefined4 uVar9;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  short sStack_2e;
  uint uStack_2c;

  iVar8 = *(int *)(param_1 + 0x14);
  iStack_40 = -0x16;
  if ((param_4 & 0xffffdf9d) != 0) {
    return -0x16;
  }
  if ((param_4 & 0x2000) != 0) {
    iVar8 = sock_recv_errqueue(iVar8,param_2,param_3,0x107,0x10);
    return iVar8;
  }
  iVar2 = skb_recv_datagram(iVar8,param_4,param_4 & 0x40,&iStack_40);
  if (iVar2 == 0) {
    return iStack_40;
  }
  if (*(int *)(iVar8 + 0x300) != 0) {
    packet_rcv_has_room(iVar8,0);
  }
  if ((int)((uint)*(byte *)(iVar8 + 0x2fc) << 0x1d) < 0) {
    if (9 < param_3) {
      iVar4 = __packet_rcv_vnet(iVar2,&uStack_3c);
      param_3 = param_3 - 10;
      if (iVar4 == 0) {
        iVar4 = copy_to_iter(&uStack_3c,10,param_2 + 2);
        if (iVar4 != 10) {
          iStack_40 = -0xe;
          goto LAB_c06c4488;
        }
        iStack_40 = 0;
        iVar4 = 10;
        goto LAB_c06c4352;
      }
    }
    iStack_40 = -0x16;
  }
  else {
    iVar4 = 0;
LAB_c06c4352:
    uVar6 = *(uint *)(iVar2 + 0x54);
    if (param_3 < uVar6) {
      param_2[10] = param_2[10] | 0x20;
      uVar6 = param_3;
    }
    iStack_40 = skb_copy_datagram_iter(iVar2,0,param_2 + 2,uVar6);
    if (iStack_40 == 0) {
      if (*(short *)(param_1 + 4) == 10) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(iVar2 + 0x18);
        *(undefined2 *)(iVar2 + 0x18) = 0x11;
        *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar2 + 0x94);
      }
      if (((*(uint *)(iVar8 + 0x50) & 0x40800) == 0) && ((*(ushort *)(iVar8 + 0x17c) & 0x50) == 0))
      {
        uVar3 = *(undefined4 *)(iVar2 + 8);
        uVar5 = *(undefined4 *)(iVar2 + 0xc);
        *(int *)(iVar8 + 0x178) = *(int *)(iVar8 + 0x178) + 1;
        *(undefined4 *)(iVar8 + 0x170) = uVar3;
        *(undefined4 *)(iVar8 + 0x174) = uVar5;
        *(int *)(iVar8 + 0x178) = *(int *)(iVar8 + 0x178) + 1;
      }
      else {
        __sock_recv_ts_and_drops(param_2,iVar8,iVar2);
      }
      __dest = (void *)*param_2;
      if (__dest != (void *)0x0) {
        if (*(short *)(param_1 + 4) == 10) {
          __n = 0x12;
          param_2[1] = 0x12;
        }
        else {
          __n = *(byte *)(iVar2 + 0x23) + 0xc;
          param_2[1] = __n;
          if (__n < 0x14) {
            __memzero((int)__dest + 0xc,8);
            __dest = (void *)*param_2;
            param_2[1] = 0x14;
          }
        }
        mmiocpy(__dest,(void *)(iVar2 + 0x18),__n);
      }
      if ((int)((uint)*(byte *)(iVar8 + 0x2fc) << 0x1f) < 0) {
        uStack_3c = 1;
        uVar7 = *(byte *)(iVar2 + 0x65) & 3;
        if (uVar7 == 3) {
          uStack_3c = 9;
        }
        else if (((*(byte *)(iVar2 + 100) & 7) != 4) &&
                ((uVar7 - 1 < 2 || ((int)((uint)*(byte *)(iVar2 + 0x66) << 0x1d) < 0)))) {
          uStack_3c = 0x81;
        }
        uStack_34 = *(undefined4 *)(iVar2 + 0x54);
        uStack_30 = 0;
        sStack_2e = ((short)*(undefined4 *)(iVar2 + 0xa4) + *(short *)(iVar2 + 0x98)) -
                    (short)*(undefined4 *)(iVar2 + 0xa8);
        uVar1 = *(ushort *)(iVar2 + 0x7e);
        uStack_2c = uVar1 & 0x1000;
        if ((uVar1 & 0x1000) != 0) {
          uStack_3c = uStack_3c | 0x50;
          uStack_2c = CONCAT22(*(ushort *)(iVar2 + 0x7c) << 8 | *(ushort *)(iVar2 + 0x7c) >> 8,uVar1
                              ) & 0xffffefff;
        }
        uStack_38 = uVar9;
        put_cmsg(param_2,0x107,8,0x14,&uStack_3c);
      }
      if ((int)(param_4 << 0x1a) < 0) {
        uVar6 = *(uint *)(iVar2 + 0x54);
      }
      iStack_40 = uVar6 + iVar4;
    }
  }
LAB_c06c4488:
  skb_free_datagram(iVar8,iVar2);
  return iStack_40;
}
