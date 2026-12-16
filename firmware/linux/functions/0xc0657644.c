// 功能：解析收到的 IP 辅助控制消息：根据 cmsg 类型填充 pktinfo、ttl、tos、校验和、选项与原始数据，并通过 put_cmsg 交给用户。
// 名称：ip_cmsg_recv_offset
// 地址：0xc0657644
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_cmsg_recv_offset(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint auStack_50 [2];
  undefined1 auStack_48 [40];

  uVar1 = *(ushort *)(*(int *)(param_2 + 0x10) + 0x1d2);
  uVar5 = (uint)uVar1;
  if ((int)(uVar5 << 0x1f) < 0) {
    uStack_58 = *(uint *)(param_2 + 0x18);
    uStack_54 = *(undefined4 *)(param_2 + 0x1c);
    auStack_50[0] = *(uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0x10);
    put_cmsg(param_1,0,8,0xc,&uStack_58);
    uVar5 = uVar5 & 0xfffffffe;
    if ((uVar1 & 0xfffe) == 0) {
      return;
    }
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    uStack_58 = (uint)*(byte *)((uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4) + 8);
    put_cmsg(param_1,0,2,4,&uStack_58);
    uVar5 = uVar5 & 0xfffffffd;
    if (uVar5 == 0) {
      return;
    }
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    put_cmsg(param_1,0,1,1,(uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4) + 1);
    uVar5 = uVar5 & 0xfffffffb;
    if (uVar5 == 0) {
      return;
    }
  }
  if ((int)(uVar5 << 0x1c) < 0) {
    if (*(char *)(param_2 + 0x24) != '\0') {
      put_cmsg(param_1,0,6,*(char *)(param_2 + 0x24),
               *(int *)(param_2 + 0xa4) + *(ushort *)(param_2 + 0x98) + 0x14);
    }
    if ((uVar5 & 0xfffffff7) == 0) {
      return;
    }
    uVar5 = uVar5 & 0xfffffff7;
  }
  if ((int)(uVar5 << 0x1b) < 0) {
    if (*(char *)(param_2 + 0x24) != '\0') {
      iVar3 = __ip_options_echo(&uStack_58,param_2,param_2 + 0x1c);
      if (iVar3 == 0) {
        ip_options_undo(&uStack_58);
        put_cmsg(param_1,0,7,auStack_50[0] & 0xff,auStack_48);
      }
      else {
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 8;
      }
    }
    uVar5 = uVar5 & 0xffffffef;
    if (uVar5 == 0) {
      return;
    }
  }
  if (((int)(uVar5 << 0x1a) < 0) && (uVar5 = uVar5 & 0xffffffdf, uVar5 == 0)) {
    return;
  }
  if (-1 < (int)(uVar5 << 0x19)) goto LAB_c0657676;
  iVar6 = *(int *)(param_2 + 0xa4);
  puVar4 = (undefined1 *)((uint)*(ushort *)(param_2 + 0x96) + iVar6);
  iVar3 = (int)puVar4 - *(int *)(param_2 + 0xa8);
  if ((*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x58)) - iVar3 < 4) {
    if (param_2 != 0) {
      iVar3 = skb_copy_bits(param_2,iVar3,auStack_5c,4);
      puVar4 = auStack_5c;
      if (-1 < iVar3) {
        iVar6 = *(int *)(param_2 + 0xa4);
        goto LAB_c06576c2;
      }
    }
  }
  else if (puVar4 != (undefined1 *)0x0) {
LAB_c06576c2:
    uStack_58 = CONCAT22(uStack_58._2_2_,2);
    uStack_54 = *(undefined4 *)(iVar6 + (uint)*(ushort *)(param_2 + 0x98) + 0x10);
    uStack_58 = CONCAT22(*(undefined2 *)(puVar4 + 2),2);
    __memzero(auStack_50,8);
    put_cmsg(param_1,0,0x14,0x10,&uStack_58);
  }
  uVar5 = uVar5 & 0xffffffbf;
  if (uVar5 == 0) {
    return;
  }
LAB_c0657676:
  if (((int)(uVar5 << 0x18) < 0) &&
     (uVar5 = *(uint *)(param_2 + 0x6c), (*(byte *)(param_2 + 0x65) & 3) == 2)) {
    uStack_58 = uVar5;
    if (param_4 != 0) {
      uVar2 = skb_checksum(param_2,((*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96)) -
                                   *(int *)(param_2 + 0xa8)) + param_3,param_4,0);
      uStack_58 = uVar5 + ~uVar2 + (uint)CARRY4(uVar5,~uVar2);
    }
    put_cmsg(param_1,0,0x17,4,&uStack_58);
  }
  return;
}
