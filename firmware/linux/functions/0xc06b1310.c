// 功能：发送 MLD 报文：构造 IPv6 头与 ICMPv6 MLD 负载、计算校验和，并通过 icmp6_dst_alloc 取得路由后输出。
// 名称：mld_sendpack
// 地址：0xc06b1310
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mld_sendpack(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_98;
  undefined4 uStack_94;
  undefined1 auStack_68 [76];

  iVar5 = *(int *)(param_1 + 0xa4);
  uVar1 = *(ushort *)(param_1 + 0x96);
  iVar7 = (uint)*(ushort *)(param_1 + 0x98) + iVar5;
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
  if (iVar8 != 0) {
    iVar2 = *(int *)(iVar8 + 0x160);
    disableIRQinterrupts();
    uVar6 = *(uint *)(iVar2 + 0x28);
    *(uint *)(iVar2 + 0x28) = uVar6 + 1;
    *(uint *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) + (uint)(0xfffffffe < uVar6);
    disableIRQinterrupts();
    uVar3 = *(uint *)(iVar2 + 0x30);
    uVar6 = *(uint *)(param_1 + 0x54);
    *(uint *)(iVar2 + 0x30) = uVar3 + uVar6;
    *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + (uint)CARRY4(uVar3,uVar6);
  }
  disableIRQinterrupts();
  bVar9 = 0xfffffffe < uRam00000028;
  uRam00000028 = uRam00000028 + 1;
  iRam0000002c = iRam0000002c + (uint)bVar9;
  disableIRQinterrupts();
  bVar9 = CARRY4(uRam00000030,*(uint *)(param_1 + 0x54));
  uRam00000030 = uRam00000030 + *(uint *)(param_1 + 0x54);
  iRam00000034 = iRam00000034 + (uint)bVar9;
  uVar6 = (*(int *)(param_1 + 0x9c) - ((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4))
          ) - 0x28;
  uVar3 = *(int *)(param_1 + 0x9c) - ((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4));
  *(ushort *)(iVar7 + 4) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
  iStack_98 = csum_partial((uint)*(ushort *)(param_1 + 0x96) + *(int *)(param_1 + 0xa4),uVar3,0);
  uVar6 = __csum_ipv6_magic(iVar7 + 8,iVar7 + 0x18,
                            uVar3 * 0x1000000 | (uVar3 >> 8 & 0xff) << 0x10 |
                            (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18,0x3a000000);
  *(ushort *)((uint)uVar1 + iVar5 + 2) = ~(ushort)(uVar6 + (uVar6 >> 0x10 | uVar6 << 0x10) >> 0x10);
  uStack_94 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0);
  iVar5 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  iStack_98 = iVar5 + 0x18;
  icmpv6_flow_init(0,auStack_68,0x8f,iVar5 + 8);
  uVar6 = icmp6_dst_alloc(*(undefined4 *)(param_1 + 0x14),auStack_68);
  if (uVar6 < 0xfffff001) {
    *(uint *)(param_1 + 0x48) = uVar6;
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (uVar6 != 0) {
      kfree_skb(param_1);
      goto LAB_c06b14e6;
    }
  }
  iVar5 = (**(code **)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x2c))(&DAT_c082e2c8,0,param_1);
  if (iVar5 == 0) {
    if (iVar8 != 0) {
      piVar4 = (int *)(*(int *)(iVar8 + 0x168) + 0x63c);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar9 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar9);
      *piVar4 = *piVar4 + 1;
    }
    HintPreloadData(0x63c);
    do {
      ExclusiveAccess(0x63c);
      iVar5 = iRam0000063c + 1;
      bVar9 = (bool)hasExclusiveAccess(0x63c);
    } while (!bVar9);
    iRam0000063c = iVar5;
    if (iVar8 != 0) {
      piVar4 = (int *)(*(int *)(iVar8 + 0x164) + 0xc);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar9 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar9);
      *piVar4 = *piVar4 + 1;
    }
    disableIRQinterrupts();
    _DAT_0000000c = _DAT_0000000c + 1;
    return;
  }
LAB_c06b14e6:
  if (iVar8 != 0) {
    *(int *)(((uint)&iStack_98 & 0xffffe000) + 4) =
         *(int *)(((uint)&iStack_98 & 0xffffe000) + 4) + 0x200;
    iVar5 = *(int *)(iVar8 + 0x160);
    uVar6 = *(uint *)(iVar5 + 0x70);
    *(uint *)(iVar5 + 0x70) = uVar6 + 1;
    *(uint *)(iVar5 + 0x74) = *(int *)(iVar5 + 0x74) + (uint)(0xfffffffe < uVar6);
    __local_bh_enable_ip(0xc06b14e8,0x200);
  }
  *(int *)(((uint)&iStack_98 & 0xffffe000) + 4) =
       *(int *)(((uint)&iStack_98 & 0xffffe000) + 4) + 0x200;
  bVar9 = 0xfffffffe < _DAT_00000070;
  _DAT_00000070 = _DAT_00000070 + 1;
  _DAT_00000074 = _DAT_00000074 + (uint)bVar9;
  __local_bh_enable_ip(0xc06b1516,0x200);
  return;
}
