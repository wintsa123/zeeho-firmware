// 功能：解析接收报文的逐跳选项头：__pskb_pull_tail拉起首部后调用ip6_parse_tlv，失败kfree_skb并返回错误。
// 名称：ipv6_parse_hopopts
// 地址：0xc06b81bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_parse_hopopts(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar2 = *(uint *)(param_1 + 0x54);
  iVar5 = *(int *)(param_1 + 0x58);
  uVar4 = uVar2 - iVar5;
  if (uVar4 < 0x30) {
    if ((uVar2 < 0x30) || (iVar5 = __pskb_pull_tail(param_1,(iVar5 + 0x30) - uVar2), iVar5 == 0))
    goto LAB_c06b823c;
    uVar2 = *(uint *)(param_1 + 0x54);
    iVar5 = *(int *)(param_1 + 0x58);
    uVar4 = uVar2 - iVar5;
  }
  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1) * 8 +
          0x30;
  if ((uVar3 <= uVar4) ||
     ((uVar3 <= uVar2 && (iVar5 = __pskb_pull_tail(param_1,(uVar3 + iVar5) - uVar2), iVar5 != 0))))
  {
    *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) | 0x20;
    iVar5 = ip6_parse_tlv(&DAT_c06fc3d8,param_1);
    if (iVar5 == 0) {
      return 0xffffffff;
    }
    bVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
    *(undefined2 *)(param_1 + 0x26) = 0x28;
    *(ushort *)(param_1 + 0x96) = *(ushort *)(param_1 + 0x96) + (bVar1 + 1) * 8;
    return 1;
  }
LAB_c06b823c:
  kfree_skb(param_1);
  return 0xffffffff;
}
