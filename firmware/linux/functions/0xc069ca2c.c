// 功能：IPv6 组播输入：更新 MIB，校验报文目的地址是否加入组播组，否则丢弃，否则进 ip6_input。
// 名称：ip6_mc_input
// 地址：0xc069ca2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_mc_input(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  iVar3 = *(int *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 200);
  if (iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0x160);
    uVar2 = *(uint *)(iVar3 + 0xb8);
    *(uint *)(iVar3 + 0xb8) = uVar2 + 1;
    uVar1 = *(uint *)(iVar3 + 0xd8);
    *(uint *)(iVar3 + 0xbc) = *(int *)(iVar3 + 0xbc) + (uint)(0xfffffffe < uVar2);
    uVar2 = *(uint *)(param_1 + 0x54);
    *(uint *)(iVar3 + 0xd8) = uVar1 + uVar2;
    *(uint *)(iVar3 + 0xdc) = *(int *)(iVar3 + 0xdc) + (uint)CARRY4(uVar1,uVar2);
  }
  bVar4 = 0xfffffffe < uRam000000b8;
  uRam000000b8 = uRam000000b8 + 1;
  iRam000000bc = iRam000000bc + (uint)bVar4;
  bVar4 = CARRY4(uRam000000d8,*(uint *)(param_1 + 0x54));
  uRam000000d8 = uRam000000d8 + *(uint *)(param_1 + 0x54);
  iRam000000dc = iRam000000dc + (uint)bVar4;
  iVar3 = ipv6_chk_mcast_addr(*(undefined4 *)(param_1 + 0x14),
                              *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x18,0,
                              (uint)*(ushort *)(param_1 + 0x98),param_4);
  if (iVar3 == 0) {
    kfree_skb(param_1);
    return 0;
  }
  ip6_input(param_1);
  return 0;
}
