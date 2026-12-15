// 功能：发送MLD报文的核心流程：校验链路本地地址与组地址类型，sock_alloc_send_skb分配skb，填写ICMPv6 MLD首部与组地址，计算校验和并经icmp6_dst_alloc与ip6_xmit发出。
// 名称：igmp6_send
// 地址：0xc06b2784
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void igmp6_send(undefined4 *param_1,int param_2,uint param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 auStack_a4 [13];
  undefined1 auStack_70 [76];

  iVar10 = ((uint)*(ushort *)(param_2 + 0x156) + (uint)*(ushort *)(param_2 + 0x15a) & 0xfffffff0) +
           0x10;
  uVar1 = *(ushort *)(param_2 + 0x15c);
  puVar13 = (undefined4 *)&DAT_c06fd0c4;
  if (param_3 != 0x84) {
    puVar13 = param_1;
  }
  uStack_ac = 0x205003a;
  uStack_a8 = 0x10000;
  if (*(int *)(param_2 + 0x1c4) != 0) {
    iVar7 = *(int *)(*(int *)(param_2 + 0x1c4) + 0x160);
    disableIRQinterrupts();
    uVar5 = *(uint *)(iVar7 + 0x28);
    *(uint *)(iVar7 + 0x28) = uVar5 + 1;
    *(uint *)(iVar7 + 0x2c) = *(int *)(iVar7 + 0x2c) + (uint)(0xfffffffe < uVar5);
    disableIRQinterrupts();
    uVar5 = *(uint *)(iVar7 + 0x30);
    *(uint *)(iVar7 + 0x30) = uVar5 + 0x48;
    *(uint *)(iVar7 + 0x34) = *(int *)(iVar7 + 0x34) + (uint)(0xffffffb7 < uVar5);
  }
  disableIRQinterrupts();
  bVar14 = 0xfffffffe < uRam00000028;
  uRam00000028 = uRam00000028 + 1;
  iRam0000002c = iRam0000002c + (uint)bVar14;
  disableIRQinterrupts();
  bVar14 = 0xffffffb7 < uRam00000030;
  uRam00000030 = uRam00000030 + 0x48;
  iRam00000034 = iRam00000034 + (uint)bVar14;
  puStack_b4 = param_1;
  iVar7 = sock_alloc_send_skb(0,uVar1 + 0x48 + iVar10,1,&uStack_b0);
  if (iVar7 == 0) {
    iVar10 = *(int *)(param_2 + 0x1c4);
    if (iVar10 != 0) {
      *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) + 0x200;
      iVar10 = *(int *)(iVar10 + 0x160);
      uVar5 = *(uint *)(iVar10 + 0x70);
      *(uint *)(iVar10 + 0x70) = uVar5 + 1;
      *(uint *)(iVar10 + 0x74) = *(int *)(iVar10 + 0x74) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b2a48,0x200);
    }
    *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) =
         *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) + 0x200;
    uVar4 = 0xc06b2a76;
  }
  else {
    *(undefined4 *)(iVar7 + 0x70) = 7;
    *(int *)(iVar7 + 0xa8) = *(int *)(iVar7 + 0xa8) + iVar10;
    *(int *)(iVar7 + 0x9c) = iVar10 + *(int *)(iVar7 + 0x9c);
    iVar10 = ipv6_get_lladdr(param_2,auStack_a4,0x40);
    puVar11 = auStack_a4;
    uStack_bc = 0x20;
    if (iVar10 != 0) {
      puVar11 = &DAT_c06fd0e4;
    }
    puStack_c0 = puVar13;
    ip6_mc_hdr_constprop_0(0,iVar7,param_2,puVar11);
    puVar2 = (undefined4 *)skb_put(iVar7,8);
    *puVar2 = uStack_ac;
    puVar2[1] = uStack_a8;
    puVar3 = (undefined1 *)skb_put(iVar7,0x18);
    __memzero(puVar3,0x18);
    *puVar3 = (char)param_3;
    uVar4 = puStack_b4[1];
    uVar6 = puStack_b4[2];
    uVar8 = puStack_b4[3];
    *(undefined4 *)(puVar3 + 8) = *puStack_b4;
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
    *(undefined4 *)(puVar3 + 0x10) = uVar6;
    *(undefined4 *)(puVar3 + 0x14) = uVar8;
    puStack_c0 = (undefined4 *)csum_partial(puVar3,0x18,0);
    uVar5 = __csum_ipv6_magic(puVar11,puVar13,0x18000000,0x3a000000);
    *(ushort *)(puVar3 + 2) = ~(ushort)(uVar5 + (uVar5 >> 0x10 | uVar5 << 0x10) >> 0x10);
    uStack_bc = *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0xc0);
    iVar10 = *(int *)(iVar7 + 0xa4) + (uint)*(ushort *)(iVar7 + 0x98);
    iVar12 = *(int *)(*(int *)(iVar7 + 0x14) + 0x1c4);
    puStack_c0 = (undefined4 *)(iVar10 + 0x18);
    icmpv6_flow_init(0,auStack_70,param_3 & 0xff,iVar10 + 8);
    uStack_b0 = icmp6_dst_alloc(*(undefined4 *)(iVar7 + 0x14),auStack_70);
    if (uStack_b0 < 0xfffff001) {
      *(uint *)(iVar7 + 0x48) = uStack_b0;
      uStack_b0 = (**(code **)((uStack_b0 & 0xfffffffe) + 0x2c))(&DAT_c082e2c8,0,iVar7);
    }
    else {
      kfree_skb(iVar7);
    }
    if (uStack_b0 == 0) {
      if (iVar12 != 0) {
        piVar9 = (int *)(*(int *)(iVar12 + 0x168) + (param_3 + 0x100) * 4);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          bVar14 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar14);
        *piVar9 = *piVar9 + 1;
      }
      piVar9 = (int *)((param_3 + 0x100) * 4);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar14 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar14);
      *piVar9 = *piVar9 + 1;
      if (iVar12 != 0) {
        piVar9 = (int *)(*(int *)(iVar12 + 0x164) + 0xc);
        HintPreloadData(piVar9);
        do {
          ExclusiveAccess(piVar9);
          bVar14 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar14);
        *piVar9 = *piVar9 + 1;
      }
      disableIRQinterrupts();
      _DAT_0000000c = _DAT_0000000c + 1;
      return;
    }
    if (iVar12 != 0) {
      *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) =
           *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) + 0x200;
      iVar10 = *(int *)(iVar12 + 0x160);
      uVar5 = *(uint *)(iVar10 + 0x70);
      *(uint *)(iVar10 + 0x70) = uVar5 + 1;
      *(uint *)(iVar10 + 0x74) = *(int *)(iVar10 + 0x74) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b29e0,0x200);
    }
    *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) =
         *(int *)(((uint)&puStack_c0 & 0xffffe000) + 4) + 0x200;
    uVar4 = 0xc06b2a0e;
  }
  bVar14 = 0xfffffffe < _DAT_00000070;
  _DAT_00000070 = _DAT_00000070 + 1;
  _DAT_00000074 = _DAT_00000074 + (uint)bVar14;
  __local_bh_enable_ip(uVar4,0x200);
  return;
}
