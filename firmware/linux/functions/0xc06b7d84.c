// 功能：处理IPv6 Jumbo Payload选项：校验声明长度，pskb_trim_rcsum裁剪报文长度，非法时发ICMPv6参数问题并释放skb。
// 名称：ipv6_hop_jumbo
// 地址：0xc06b7d84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_hop_jumbo(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 auStack_90 [128];

  puVar5 = auStack_90 + 0x80;
  iVar2 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  iVar1 = iVar2 + param_2;
  if ((*(char *)(iVar1 + 1) == '\x04') && ((param_2 & 3) == 2)) {
    uVar3 = *(uint *)(iVar1 + 2);
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    if (uVar3 < 0x10000) {
      uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      if (uVar3 == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
      }
      else {
        iVar1 = *(int *)(uVar3 + 200);
      }
      if (iVar1 != 0) {
        *(int *)(((uint)puVar5 & 0xffffe000) + 4) =
             *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
        iVar1 = *(int *)(iVar1 + 0x160);
        uVar3 = *(uint *)(iVar1 + 0x38);
        *(uint *)(iVar1 + 0x38) = uVar3 + 1;
        *(uint *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + (uint)(0xfffffffe < uVar3);
        __local_bh_enable_ip(0xc06b7e64,0x200);
      }
      *(int *)(((uint)puVar5 & 0xffffe000) + 4) = *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
      bVar4 = 0xfffffffe < uRam00000038;
      uRam00000038 = uRam00000038 + 1;
      iRam0000003c = iRam0000003c + (uint)bVar4;
      __local_bh_enable_ip(0xc06b7e92,0x200);
      icmpv6_param_prob(param_1,0,param_2 + 2);
      return 0;
    }
    if (*(short *)(iVar2 + 4) != 0) {
      uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      if (uVar3 == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
      }
      else {
        iVar1 = *(int *)(uVar3 + 200);
      }
      if (iVar1 != 0) {
        *(int *)(((uint)puVar5 & 0xffffe000) + 4) =
             *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
        iVar1 = *(int *)(iVar1 + 0x160);
        uVar3 = *(uint *)(iVar1 + 0x38);
        *(uint *)(iVar1 + 0x38) = uVar3 + 1;
        *(uint *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + (uint)(0xfffffffe < uVar3);
        __local_bh_enable_ip(0xc06b7eea,0x200);
      }
      *(int *)(((uint)puVar5 & 0xffffe000) + 4) = *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
      bVar4 = 0xfffffffe < uRam00000038;
      uRam00000038 = uRam00000038 + 1;
      iRam0000003c = iRam0000003c + (uint)bVar4;
      __local_bh_enable_ip(0xc06b7f18,0x200);
      icmpv6_param_prob(param_1,0,param_2);
      return 0;
    }
    if (*(uint *)(param_1 + 0x54) - 0x28 < uVar3) {
      uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      if (uVar3 == 0) {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
      }
      else {
        iVar1 = *(int *)(uVar3 + 200);
      }
      if (iVar1 != 0) {
        *(int *)(((uint)puVar5 & 0xffffe000) + 4) =
             *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
        iVar1 = *(int *)(iVar1 + 0x160);
        uVar3 = *(uint *)(iVar1 + 0x60);
        *(uint *)(iVar1 + 0x60) = uVar3 + 1;
        *(uint *)(iVar1 + 100) = *(int *)(iVar1 + 100) + (uint)(0xfffffffe < uVar3);
        __local_bh_enable_ip(0xc06b7f70,0x200);
      }
      *(int *)(((uint)puVar5 & 0xffffe000) + 4) = *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
      bVar4 = 0xfffffffe < uRam00000060;
      uRam00000060 = uRam00000060 + 1;
      iRam00000064 = iRam00000064 + (uint)bVar4;
      __local_bh_enable_ip(0xc06b7f9e,0x200);
    }
    else if ((*(uint *)(param_1 + 0x54) <= uVar3 + 0x28) ||
            (iVar1 = pskb_trim_rcsum_slow(), iVar1 == 0)) {
      return 1;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
    if (uVar3 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
    }
    else {
      iVar1 = *(int *)(uVar3 + 200);
    }
    if (iVar1 != 0) {
      *(int *)(((uint)puVar5 & 0xffffe000) + 4) = *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
      iVar1 = *(int *)(iVar1 + 0x160);
      uVar3 = *(uint *)(iVar1 + 0x38);
      *(uint *)(iVar1 + 0x38) = uVar3 + 1;
      *(uint *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x3c) + (uint)(0xfffffffe < uVar3);
      __local_bh_enable_ip(0xc06b7db8,0x200);
    }
    *(int *)(((uint)puVar5 & 0xffffe000) + 4) = *(int *)(((uint)puVar5 & 0xffffe000) + 4) + 0x200;
    bVar4 = 0xfffffffe < uRam00000038;
    uRam00000038 = uRam00000038 + 1;
    iRam0000003c = iRam0000003c + (uint)bVar4;
    __local_bh_enable_ip(0xc06b7de6,0x200);
  }
  kfree_skb(param_1);
  return 0;
}
