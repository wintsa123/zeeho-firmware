// 功能：在skb中构造MLD报文的IPv6首部：skb_put扩展空间后填写版本、载荷长度、hop limit为1、链路本地源地址与组播目的地址。
// 名称：ip6_mc_hdr.constprop.0
// 地址：0xc06b1f04
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_mc_hdr_constprop_0
               (int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
               uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(undefined2 *)(param_2 + 0x94) = 0xdd86;
  *(short *)(param_2 + 0x98) =
       (short)*(undefined4 *)(param_2 + 0xa8) - (short)*(undefined4 *)(param_2 + 0xa4);
  skb_put(param_2,0x28);
  iVar4 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  *(undefined4 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) = 0x60;
  *(ushort *)(iVar4 + 4) = (ushort)((param_6 & 0xff) << 8) | (ushort)(param_6 >> 8) & 0xff;
  *(undefined1 *)(iVar4 + 6) = 0;
  iVar2 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar2 = *(int *)(param_1 + 0x1c8);
  }
  *(char *)(iVar4 + 7) = (char)((int)((uint)*(ushort *)(iVar2 + 0x30) << 0x10) >> 0x17);
  uVar1 = param_4[1];
  uVar3 = param_4[2];
  uVar5 = param_4[3];
  *(undefined4 *)(iVar4 + 8) = *param_4;
  *(undefined4 *)(iVar4 + 0xc) = uVar1;
  *(undefined4 *)(iVar4 + 0x10) = uVar3;
  *(undefined4 *)(iVar4 + 0x14) = uVar5;
  uVar1 = param_5[1];
  uVar3 = param_5[2];
  uVar5 = param_5[3];
  *(undefined4 *)(iVar4 + 0x18) = *param_5;
  *(undefined4 *)(iVar4 + 0x1c) = uVar1;
  *(undefined4 *)(iVar4 + 0x20) = uVar3;
  *(undefined4 *)(iVar4 + 0x24) = uVar5;
  return;
}
