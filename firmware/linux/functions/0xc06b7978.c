// 功能：接收并解析IPv6目的选项头：拉取扩展头长度后调用ip6_parse_tlv逐项处理，失败释放skb并返回错误。
// 名称：ipv6_destopt_rcv
// 地址：0xc06b7978
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_destopt_rcv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_18;

  uVar5 = *(ushort *)(param_1 + 0x96);
  uVar8 = *(uint *)(param_1 + 0x54);
  iVar7 = *(int *)(param_1 + 0x58);
  iVar4 = *(int *)(param_1 + 0xa4) + (uint)uVar5;
  iVar3 = iVar4 - *(int *)(param_1 + 0xa8);
  uVar9 = uVar8 - iVar7;
  uVar10 = iVar3 + 8;
  uVar6 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  uStack_18 = param_4;
  if (uVar9 < uVar10) {
    if ((uVar8 < uVar10) || (iVar3 = __pskb_pull_tail(param_1,(iVar7 - uVar8) + uVar10), iVar3 == 0)
       ) goto LAB_c06b7a90;
    uVar5 = *(ushort *)(param_1 + 0x96);
    uVar8 = *(uint *)(param_1 + 0x54);
    iVar7 = *(int *)(param_1 + 0x58);
    iVar4 = *(int *)(param_1 + 0xa4) + (uint)uVar5;
    iVar3 = iVar4 - *(int *)(param_1 + 0xa8);
    uVar9 = uVar8 - iVar7;
  }
  uVar10 = iVar3 + (*(byte *)(iVar4 + 1) + 1) * 8;
  if (uVar9 < uVar10) {
    if ((uVar8 < uVar10) || (iVar3 = __pskb_pull_tail(param_1,uVar10 + (iVar7 - uVar8)), iVar3 == 0)
       ) {
LAB_c06b7a90:
      iVar3 = *(int *)(uVar6 + 200);
      if (iVar3 != 0) {
        uVar6 = (uint)&uStack_18 & 0xffffe000;
        *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 0x200;
        iVar3 = *(int *)(iVar3 + 0x160);
        uVar6 = *(uint *)(iVar3 + 0x38);
        *(uint *)(iVar3 + 0x38) = uVar6 + 1;
        *(uint *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + (uint)(0xfffffffe < uVar6);
        __local_bh_enable_ip(0xc06b7a96,0x200);
      }
      uVar6 = (uint)&uStack_18 & 0xffffe000;
      *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 0x200;
      bVar11 = 0xfffffffe < uRam00000038;
      uRam00000038 = uRam00000038 + 1;
      iRam0000003c = iRam0000003c + (uint)bVar11;
      __local_bh_enable_ip(0xc06b7ac4,0x200);
      kfree_skb(param_1);
      return 0xffffffff;
    }
    uVar5 = *(ushort *)(param_1 + 0x96);
  }
  sVar2 = uVar5 - *(short *)(param_1 + 0x98);
  *(short *)(param_1 + 0x22) = sVar2;
  *(short *)(param_1 + 0x24) = sVar2;
  iVar3 = ip6_parse_tlv(&DAT_c06fc3a0,param_1);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 1);
    *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 0x22);
    *(ushort *)(param_1 + 0x96) = *(ushort *)(param_1 + 0x96) + (bVar1 + 1) * 8;
    return 1;
  }
  iVar3 = *(int *)(uVar6 + 200);
  if (iVar3 != 0) {
    uVar6 = (uint)&uStack_18 & 0xffffe000;
    *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 0x200;
    iVar3 = *(int *)(iVar3 + 0x160);
    uVar6 = *(uint *)(iVar3 + 0x38);
    *(uint *)(iVar3 + 0x38) = uVar6 + 1;
    *(uint *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + (uint)(0xfffffffe < uVar6);
    __local_bh_enable_ip(0xc06b79ce,0x200);
  }
  uVar6 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar6 + 4) = *(int *)(uVar6 + 4) + 0x200;
  bVar11 = 0xfffffffe < uRam00000038;
  uRam00000038 = uRam00000038 + 1;
  iRam0000003c = iRam0000003c + (uint)bVar11;
  __local_bh_enable_ip(0xc06b79fc,0x200);
  return 0xffffffff;
}
