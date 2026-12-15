// 功能：原始套接字接收消息：处理缓存错误后 skb_recv_datagram 取包，复制到用户迭代器并填充地址、时间戳与 IP 控制消息，最后释放 skb。
// 名称：raw_recvmsg
// 地址：0xc06712f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint raw_recvmsg(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4,uint param_5,
                undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uStack_24;

  uStack_24 = 0xffffffa1;
  if ((param_5 & 1) != 0) {
    return 0xffffffa1;
  }
  if ((int)(param_5 << 0x12) < 0) {
    uStack_24 = ip_recv_error();
  }
  else {
    puVar5 = (undefined2 *)*param_2;
    iVar1 = skb_recv_datagram(param_1,param_5,param_4,&uStack_24);
    if (iVar1 != 0) {
      uVar4 = *(uint *)(iVar1 + 0x54);
      if (param_3 < *(uint *)(iVar1 + 0x54)) {
        param_2[10] = param_2[10] | 0x20;
        uVar4 = param_3;
      }
      uStack_24 = skb_copy_datagram_iter(iVar1,0,param_2 + 2,uVar4);
      if (uStack_24 == 0) {
        if (((*(uint *)(param_1 + 0x50) & 0x40800) == 0) &&
           ((*(ushort *)(param_1 + 0x17c) & 0x50) == 0)) {
          uVar2 = *(undefined4 *)(iVar1 + 8);
          uVar3 = *(undefined4 *)(iVar1 + 0xc);
          *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
          *(undefined4 *)(param_1 + 0x170) = uVar2;
          *(undefined4 *)(param_1 + 0x174) = uVar3;
          *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
        }
        else {
          __sock_recv_ts_and_drops(param_2,param_1,iVar1);
        }
        if (puVar5 != (undefined2 *)0x0) {
          *puVar5 = 2;
          uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xa4) + (uint)*(ushort *)(iVar1 + 0x98) + 0xc);
          puVar5[1] = 0;
          *(undefined4 *)(puVar5 + 2) = uVar2;
          __memzero(puVar5 + 4,8);
          *param_6 = 0x10;
        }
        if (*(short *)(param_1 + 0x1d2) != 0) {
          ip_cmsg_recv_offset(param_2,iVar1,0);
        }
        if ((int)(param_5 << 0x1a) < 0) {
          uVar4 = *(uint *)(iVar1 + 0x54);
        }
      }
      skb_free_datagram(param_1,iVar1);
      if (uStack_24 == 0) {
        return uVar4;
      }
      return uStack_24;
    }
  }
  if (uStack_24 == 0) {
    uStack_24 = 0;
  }
  return uStack_24;
}
