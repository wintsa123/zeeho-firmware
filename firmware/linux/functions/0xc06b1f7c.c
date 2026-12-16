// 功能：为MLD报告分配skb：sock_alloc_send_skb申请缓冲，__ipv6_get_lladdr取链路本地源地址，再调用ip6_mc_hdr写入IPv6头，失败返回空。
// 名称：mld_newpack
// 地址：0xc06b1f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int mld_newpack(int *param_1,uint param_2)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [5];

  iVar6 = *param_1;
  uVar7 = (uint)*(ushort *)(iVar6 + 0x15c);
  uStack_40 = 0x205003a;
  uStack_3c = 0x10000;
  iVar5 = ((uint)*(ushort *)(iVar6 + 0x156) + (uint)*(ushort *)(iVar6 + 0x15a) & 0xfffffff0) + 0x10;
  iVar3 = uVar7 + param_2 + iVar5;
  if (0xf3f < iVar3) {
    iVar3 = 0xf40;
  }
  iVar3 = sock_alloc_send_skb(0,iVar3,1,auStack_44);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x70) = 7;
    *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + iVar5;
    iVar5 = iVar5 + *(int *)(iVar3 + 0x9c);
    *(int *)(iVar3 + 0x9c) = iVar5;
    if (*(int *)(iVar3 + 0x58) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06b2080);
      (*pcVar1)();
    }
    iVar5 = *(int *)(iVar3 + 0xa0) - iVar5;
    if (param_2 < iVar5 - uVar7) {
      uVar7 = iVar5 - param_2;
    }
    *(uint *)(iVar3 + 0x88) = uVar7;
    iVar5 = __ipv6_get_lladdr(param_1,auStack_38,0x40);
    puVar4 = auStack_38;
    if (iVar5 != 0) {
      puVar4 = &DAT_c06fd0e4;
    }
    ip6_mc_hdr_constprop_0(0,iVar3,iVar6,puVar4,&DAT_c0833014,0);
    puVar4 = (undefined4 *)skb_put(iVar3,8);
    *puVar4 = uStack_40;
    puVar4[1] = uStack_3c;
    *(short *)(iVar3 + 0x96) =
         (short)*(undefined4 *)(iVar3 + 0x9c) - (short)*(undefined4 *)(iVar3 + 0xa4);
    skb_put(iVar3,8);
    uVar2 = *(ushort *)(iVar3 + 0x96);
    iVar5 = *(int *)(iVar3 + 0xa4);
    *(undefined4 *)(iVar5 + (uint)uVar2) = 0x8f;
    *(undefined4 *)(iVar5 + (uint)uVar2 + 4) = 0;
  }
  return iVar3;
}
