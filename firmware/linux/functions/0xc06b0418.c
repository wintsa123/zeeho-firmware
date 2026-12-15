// 功能：收到 IPv4 ICMP 错误时生成对应的 ICMPv6 不可达报文并发送给原 IPv6 源地址。
// 名称：ip6_err_gen_icmpv6_unreach
// 地址：0xc06b0418
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_err_gen_icmpv6_unreach(int param_1,int param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  uint uVar4;
  undefined4 uVar5;
  void *__src;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar8 = *(uint *)(param_1 + 0x54);
  uVar4 = param_2 + 0x30;
  if ((uVar4 <= uVar8 - *(int *)(param_1 + 0x58)) ||
     ((uVar4 <= uVar8 &&
      (iVar2 = __pskb_pull_tail(param_1,uVar4 + (*(int *)(param_1 + 0x58) - uVar8)), iVar2 != 0))))
  {
    if ((param_4 < 0x80) || (((param_4 & 7) != 0 || (*(uint *)(param_1 + 0x54) < param_4)))) {
      param_4 = 0;
      iVar2 = skb_clone(param_1,0x2080020);
    }
    else {
      iVar2 = skb_copy(param_1,0x2080020);
    }
    if (iVar2 != 0) {
      uVar4 = *(uint *)(iVar2 + 0x48);
      if (uVar4 != 0) {
        if (-1 < (int)(uVar4 << 0x1f)) {
          dst_release(uVar4 & 0xfffffffe);
        }
        *(undefined4 *)(iVar2 + 0x48) = 0;
      }
      skb_pull(iVar2,param_2);
      uVar1 = (short)*(undefined4 *)(iVar2 + 0xa8) - (short)*(int *)(iVar2 + 0xa4);
      *(ushort *)(iVar2 + 0x98) = uVar1;
      iVar3 = rt6_lookup(&DAT_c082e2c8,*(int *)(iVar2 + 0xa4) + (uint)uVar1 + 8,0,0,0);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar3 + 0xc);
      }
      uStack_28 = 0xffff0000;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_24 = *(undefined4 *)
                   (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0xc);
      iVar7 = 0;
      if (param_4 != 0) {
        __src = *(void **)(iVar2 + 0xa8);
        __dest = (void *)((int)__src - param_2);
        *(void **)(iVar2 + 0xa8) = __dest;
        *(short *)(iVar2 + 0x98) = (short)__dest - (short)*(undefined4 *)(iVar2 + 0xa4);
        *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + param_2;
        memmove(__dest,__src,param_4 - param_2);
        if (param_2 != 0) {
          __memzero(*(int *)(iVar2 + 0xa8) + (param_4 - param_2),param_2);
        }
        iVar7 = (param_4 >> 3) << 0x18;
      }
      if (param_3 == 0xb) {
        uVar6 = 0;
        uVar5 = 3;
      }
      else {
        uVar6 = 3;
        uVar5 = 1;
      }
      icmp6_send(iVar2,uVar5,uVar6,iVar7,&uStack_30);
      if (iVar3 != 0) {
        dst_release(iVar3);
      }
      kfree_skb(iVar2);
      return 0;
    }
  }
  return 1;
}
