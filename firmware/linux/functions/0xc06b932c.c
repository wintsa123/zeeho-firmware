// 功能：从错误队列读取IPv6异步错误：取出err skb并拷贝原始报文，经ip6_datagram_recv_common_ctl/specific_ctl与put_cmsg构造错误控制消息返回用户。
// 名称：ipv6_recv_error
// 地址：0xc06b932c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_recv_error(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 auStack_44 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar12 = (undefined2 *)*param_2;
  iVar11 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar11 = *(int *)(param_1 + 0x1c8);
  }
  iVar4 = sock_dequeue_err_skb(param_1);
  if (iVar4 == 0) {
    return -0xb;
  }
  iVar3 = *(int *)(iVar4 + 0x54);
  if (param_3 < *(int *)(iVar4 + 0x54)) {
    param_2[10] = param_2[10] | 0x20;
    iVar3 = param_3;
  }
  iVar5 = skb_copy_datagram_iter(iVar4,0,param_2 + 2,iVar3);
  if (iVar5 != 0) {
    kfree_skb(iVar4);
    return iVar5;
  }
  if ((-1 < *(int *)(param_1 + 0x50) << 0x14) &&
     (uVar1 = *(ushort *)(param_1 + 0x17c), (uVar1 & 8) == 0)) {
    iVar5 = *(int *)(iVar4 + 8);
    iVar9 = *(int *)(iVar4 + 0xc);
    if (((iVar5 == 0 && iVar9 == 0) || ((uVar1 & 0x10) == 0)) &&
       ((*(int *)(*(int *)(iVar4 + 0xa0) + 0x14) == 0 &&
         *(int *)(*(int *)(iVar4 + 0xa0) + 0x10) == 0 || ((uVar1 & 0x40) == 0)))) {
      *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
      *(int *)(param_1 + 0x170) = iVar5;
      *(int *)(param_1 + 0x174) = iVar9;
      *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
      goto LAB_c06b93a0;
    }
  }
  __sock_recv_timestamp(param_2,param_1,iVar4);
LAB_c06b93a0:
  if ((*(int *)(param_1 + 0x50) << 0xb < 0) && ((int)((uint)*(byte *)(iVar4 + 0x65) << 0x1a) < 0)) {
    __sock_recv_wifi_status(param_2,param_1,iVar4);
  }
  if ((puVar12 != (undefined2 *)0x0) &&
     ((*(byte *)(iVar4 + 0x34) - 1 < 3 || (*(short *)(iVar4 + 0x42) != 0)))) {
    iVar5 = *(int *)(iVar4 + 0xa4);
    uVar1 = *(ushort *)(iVar4 + 0x98);
    *puVar12 = 10;
    *(undefined4 *)(puVar12 + 2) = 0;
    iVar5 = (uint)uVar1 + iVar5;
    puVar12[1] = *(undefined2 *)(iVar4 + 0x42);
    if (*(short *)(iVar4 + 0x94) == -0x227a) {
      puVar13 = (undefined4 *)((uint)*(ushort *)(iVar4 + 0x40) + iVar5);
      uVar8 = puVar13[1];
      uVar7 = puVar13[2];
      uVar10 = puVar13[3];
      *(undefined4 *)(puVar12 + 4) = *puVar13;
      *(undefined4 *)(puVar12 + 6) = uVar8;
      *(undefined4 *)(puVar12 + 8) = uVar7;
      *(undefined4 *)(puVar12 + 10) = uVar10;
      if ((int)((uint)*(byte *)(iVar11 + 0x3e) << 0x1e) < 0) {
        *(uint *)(puVar12 + 2) = puVar13[-6] & 0xffffff0f;
      }
      uVar8 = *(undefined4 *)(iVar4 + 0x18);
      uVar6 = __ipv6_addr_type(puVar12 + 4);
      if (((int)(uVar6 << 0x1a) < 0) ||
         ((uVar7 = 0, (uVar6 & 2) != 0 && (uVar7 = 0, (uVar6 & 0x30) != 0)))) {
        uVar7 = uVar8;
      }
      *(undefined4 *)(puVar12 + 0xc) = uVar7;
    }
    else {
      uVar8 = *(undefined4 *)(iVar5 + (uint)*(ushort *)(iVar4 + 0x40));
      *(undefined4 *)(puVar12 + 4) = 0;
      *(undefined4 *)(puVar12 + 6) = 0;
      *(undefined4 *)(puVar12 + 8) = 0xffff0000;
      *(undefined4 *)(puVar12 + 10) = uVar8;
      *(undefined4 *)(puVar12 + 0xc) = 0;
    }
    *param_4 = 0x1c;
  }
  uStack_54 = *(undefined4 *)(iVar4 + 0x30);
  uStack_50 = *(undefined4 *)(iVar4 + 0x34);
  uStack_4c = *(undefined4 *)(iVar4 + 0x38);
  uStack_48 = *(undefined4 *)(iVar4 + 0x3c);
  __memzero(auStack_44);
  if ((*(byte *)(iVar4 + 0x34) - 2 < 2) ||
     ((*(byte *)(iVar4 + 0x34) != 1 && (*(int *)(iVar4 + 0x18) != 0)))) {
    auStack_44[0] = 10;
    if (*(short *)(iVar11 + 0x3c) == 0) {
      sVar2 = *(short *)(iVar4 + 0x94);
      uVar1 = *(ushort *)(iVar4 + 0x98);
    }
    else {
      ip6_datagram_recv_common_ctl(param_1,param_2,iVar4);
      sVar2 = *(short *)(iVar4 + 0x94);
      uVar1 = *(ushort *)(iVar4 + 0x98);
    }
    if (sVar2 == -0x227a) {
      iVar5 = *(int *)(iVar4 + 0xa4) + (uint)uVar1;
      uStack_3c = *(undefined4 *)(iVar5 + 8);
      uStack_38 = *(undefined4 *)(iVar5 + 0xc);
      uStack_34 = *(undefined4 *)(iVar5 + 0x10);
      uStack_30 = *(undefined4 *)(iVar5 + 0x14);
      if (*(short *)(iVar11 + 0x3c) != 0) {
        ip6_datagram_recv_specific_ctl(param_1,param_2,iVar4);
      }
      uVar8 = *(undefined4 *)(iVar4 + 0x18);
      uVar6 = __ipv6_addr_type(&uStack_3c);
      if ((int)(uVar6 << 0x1a) < 0) {
        uStack_2c = uVar8;
      }
      else {
        uStack_2c = 0;
        if (((uVar6 & 2) != 0) && (uStack_2c = 0, (uVar6 & 0x30) != 0)) {
          uStack_2c = uVar8;
        }
      }
    }
    else {
      uStack_30 = *(undefined4 *)((uint)uVar1 + *(int *)(iVar4 + 0xa4) + 0xc);
      uStack_34 = 0xffff0000;
      uStack_3c = 0;
      uStack_38 = 0;
      if (*(short *)(param_1 + 0x1d2) != 0) {
        ip_cmsg_recv_offset(param_2,iVar4,0);
      }
    }
  }
  put_cmsg(param_2,0x29,0x19,0x2c,&uStack_54);
  param_2[10] = param_2[10] | 0x2000;
  consume_skb(iVar4);
  return iVar3;
}
