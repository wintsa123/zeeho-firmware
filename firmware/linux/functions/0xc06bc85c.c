// 功能：IPv6隧道模式封装：构造外层IPv6头（源目的地址、hoplimit取自路由），压入skb并设置协议。
// 名称：xfrm6_mode_tunnel_output
// 地址：0xc06bc85c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_mode_tunnel_output(int param_1,int param_2)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  iVar3 = *(int *)(param_2 + 0xa4);
  uVar12 = *(uint *)(param_2 + 0x48);
  uVar8 = (*(int *)(param_2 + 0xa8) - iVar3) - *(int *)(param_1 + 0xac);
  uVar9 = uVar8 & 0xffff;
  sVar1 = (short)uVar8;
  *(short *)(param_2 + 0x98) = sVar1;
  *(short *)(param_2 + 0x9a) = sVar1 + 6;
  *(short *)(param_2 + 0x96) = sVar1 + 0x28;
  iVar11 = iVar3 + uVar9;
  *(byte *)(iVar3 + uVar9) = *(byte *)(iVar3 + uVar9) & 0xf | 0x60;
  uVar2 = *(undefined1 *)(param_2 + 0x3f);
  *(undefined2 *)(iVar11 + 1) = *(undefined2 *)(param_2 + 0x3d);
  *(undefined1 *)(iVar11 + 3) = uVar2;
  sVar1 = **(short **)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x10);
  if (sVar1 == 2) {
    uVar2 = 4;
  }
  else if (sVar1 == 10) {
    uVar2 = 0x29;
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(iVar11 + 6) = uVar2;
  bVar5 = (byte)*(int *)(param_1 + 0xb4);
  bVar13 = -1 < *(int *)(param_1 + 0xb4) << 0x1f;
  if (bVar13) {
    bVar5 = *(byte *)(param_2 + 0x39) & 0xfc;
  }
  uVar8 = *(byte *)(param_2 + 0x39) & 3;
  if (bVar13) {
    uVar6 = (uint)(char)bVar5;
  }
  else {
    uVar6 = 0;
  }
  if (uVar8 == 3) {
    uVar8 = 2;
  }
  uVar8 = uVar6 & 0xff | uVar8;
  if ((int)((uint)*(byte *)(param_1 + 0x99) << 0x1f) < 0) {
    uVar8 = uVar6 & 0xfc;
  }
  *(ushort *)(iVar3 + uVar9) =
       (ushort)((uVar8 & 0xf) << 0xc) | (ushort)(uVar8 >> 4) | *(ushort *)(iVar3 + uVar9) & 0xff0;
  uVar2 = ip6_dst_hoplimit(*(undefined4 *)((uVar12 & 0xfffffffe) + 8));
  *(undefined1 *)(iVar11 + 7) = uVar2;
  uVar4 = *(undefined4 *)(param_1 + 0xa0);
  uVar7 = *(undefined4 *)(param_1 + 0xa4);
  uVar10 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(iVar11 + 0xc) = uVar4;
  *(undefined4 *)(iVar11 + 0x10) = uVar7;
  *(undefined4 *)(iVar11 + 0x14) = uVar10;
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  uVar10 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar11 + 0x1c) = uVar4;
  *(undefined4 *)(iVar11 + 0x20) = uVar7;
  *(undefined4 *)(iVar11 + 0x24) = uVar10;
  return 0;
}
