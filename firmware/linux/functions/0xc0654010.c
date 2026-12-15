// 功能：供 AF_PACKET 抓包路径使用的分片重组入口：解析 IP 头，直接返回完整报文或将克隆报文送入 ip_defrag 重组后返回可读 skb。
// 名称：ip_check_defrag
// 地址：0xc0654010
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_check_defrag(undefined4 param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte abStack_34 [2];
  ushort uStack_32;
  ushort uStack_2e;

  if (*(short *)(param_2 + 0x94) != 8) {
    return param_2;
  }
  iVar5 = ((uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4)) - *(int *)(param_2 + 0xa8);
  iVar2 = skb_copy_bits(param_2,iVar5,abStack_34,0x14);
  if (iVar2 < 0) {
    return param_2;
  }
  uVar4 = abStack_34[0] & 0xf;
  if (uVar4 < 5) {
    return param_2;
  }
  if ((abStack_34[0] & 0xf0) != 0x40) {
    return param_2;
  }
  uVar3 = *(uint *)(param_2 + 0x54);
  uVar1 = uStack_32 << 8 | uStack_32 >> 8;
  uVar6 = iVar5 + (uint)uVar1;
  if (uVar3 < uVar6) {
    return param_2;
  }
  if ((uint)uVar1 < uVar4 << 2) {
    return param_2;
  }
  if ((uStack_2e & 0xff3f) == 0) {
    return param_2;
  }
  if (*(int *)(param_2 + 0xb0) == 1) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = skb_clone(param_2,0x2080020);
    if (iVar2 == 0) goto LAB_c0654106;
    consume_skb(param_2);
    uVar3 = *(uint *)(iVar2 + 0x54);
    uVar4 = abStack_34[0] & 0xf;
    param_2 = iVar2;
  }
  uVar4 = iVar5 + uVar4 * 4;
  if (uVar3 - *(int *)(param_2 + 0x58) < uVar4) {
    if ((uVar3 < uVar4) ||
       (iVar2 = __pskb_pull_tail(param_2,(*(int *)(param_2 + 0x58) - uVar3) + uVar4), iVar2 == 0))
    goto LAB_c0654106;
    uVar3 = *(uint *)(param_2 + 0x54);
  }
  if ((uVar3 <= uVar6) || (iVar2 = pskb_trim_rcsum_slow(param_2,uVar6), iVar2 == 0)) {
    __memzero(param_2 + 0x18);
    iVar2 = ip_defrag(param_1,param_2,param_3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x78) = 0;
      *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xe7;
      return param_2;
    }
    return 0;
  }
LAB_c0654106:
  kfree_skb(param_2);
  return 0;
}
