// 功能：为 skb 执行 IPv6 输入路由并挂载目的项，设置 skb 的路由信息。
// 名称：ip6_route_input
// 地址：0xc06a63cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_input(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5a;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;

  uVar1 = *(ushort *)(param_1 + 0x98);
  iVar7 = *(int *)(param_1 + 0xa4);
  iVar6 = *(int *)(param_1 + 0x14);
  mmioset(auStack_68,0,0x48);
  iVar8 = iVar7 + (uint)uVar1;
  uStack_60 = *(undefined4 *)(param_1 + 0x88);
  uStack_64 = *(undefined4 *)(iVar6 + 0xc0);
  uStack_48 = *(undefined4 *)(iVar8 + 0x18);
  uStack_44 = *(undefined4 *)(iVar8 + 0x1c);
  uStack_40 = *(undefined4 *)(iVar8 + 0x20);
  uStack_3c = *(undefined4 *)(iVar8 + 0x24);
  uStack_5a = *(undefined1 *)(iVar8 + 6);
  uStack_38 = *(undefined4 *)(iVar8 + 8);
  uStack_34 = *(undefined4 *)(iVar8 + 0xc);
  uStack_30 = *(undefined4 *)(iVar8 + 0x10);
  uStack_2c = *(undefined4 *)(iVar8 + 0x14);
  uVar5 = *(uint *)(param_1 + 0x48);
  uVar2 = uVar5 & 0xfffffffe;
  uStack_28 = *(uint *)(iVar7 + (uint)uVar1) & 0xffffff0f;
  if (uVar2 == 0) {
    if (uVar5 == 0) goto LAB_c06a6452;
  }
  else {
    if ((int)((uint)*(ushort *)(uVar2 + 0x30) << 0x16) < 0) {
      puVar4 = (undefined4 *)(uVar2 + 0x58);
    }
    else {
      if (*(int *)(uVar2 + 0x4c) == 0) goto LAB_c06a644a;
      puVar4 = (undefined4 *)(*(int *)(uVar2 + 0x4c) + 0x16);
    }
    if ((puVar4 != (undefined4 *)0x0) && (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x41) << 0x1f)))
    {
      uStack_50 = *puVar4;
      uStack_4c = puVar4[1];
    }
  }
LAB_c06a644a:
  if (-1 < (int)(uVar5 << 0x1f)) {
    dst_release();
    iVar6 = *(int *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
LAB_c06a6452:
  uVar3 = ip6_route_input_lookup(&DAT_c082e2c8,iVar6,auStack_68,4);
  *(undefined4 *)(param_1 + 0x48) = uVar3;
  return;
}
