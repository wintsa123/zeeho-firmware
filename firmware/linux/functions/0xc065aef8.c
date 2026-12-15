// 功能：为新接受的子连接查找输出路由：依据子 sock 与请求 sock 的地址端口构造 flowi4，再调用 ip_route_output_flow。
// 名称：inet_csk_route_child_sock
// 地址：0xc065aef8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint inet_csk_route_child_sock(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined4 uStack_28;

  iVar7 = param_3[0x2c];
  bVar2 = *(byte *)(param_1 + 0x1e4);
  uVar6 = *(uint *)(param_1 + 0x50);
  bVar3 = *(byte *)(param_1 + 0x1e0);
  uVar9 = param_3[5];
  uVar8 = param_3[0x2b];
  uVar4 = *(undefined1 *)(param_1 + 0xe1);
  if ((iVar7 == 0) || (*(char *)(iVar7 + 0x11) == '\0')) {
    uVar10 = *param_3;
  }
  else {
    uVar10 = *(undefined4 *)(iVar7 + 8);
  }
  uVar5 = *(undefined2 *)(param_3 + 3);
  uVar1 = *(ushort *)((int)param_3 + 0xe);
  *(undefined4 *)(param_2 + 0x238) = param_3[1];
  *(undefined4 *)(param_2 + 0x218) = uVar9;
  *(undefined4 *)(param_2 + 0x220) = uVar8;
  *(ushort *)(param_2 + 0x242) = uVar1 << 8 | uVar1 >> 8;
  *(undefined2 *)(param_2 + 0x240) = uVar5;
  *(byte *)(param_2 + 0x224) = bVar3 & 0x1e | (byte)((uVar6 & 0x3fff) >> 0xd);
  *(undefined1 *)(param_2 + 0x226) = uVar4;
  *(bool *)(param_2 + 0x227) = (bVar2 & 0x28) != 0;
  *(undefined4 *)(param_2 + 0x23c) = uVar10;
  *(undefined4 *)(param_2 + 0x21c) = 1;
  *(undefined1 *)(param_2 + 0x225) = 0;
  *(undefined4 *)(param_2 + 0x228) = 0;
  *(undefined4 *)(param_2 + 0x230) = 0;
  *(undefined4 *)(param_2 + 0x234) = 0;
  uStack_28 = param_4;
  uVar6 = ip_route_output_flow(&DAT_c082e2c8,param_2 + 0x218);
  if (uVar6 < 0xfffff001) {
    if (((iVar7 == 0) || (-1 < (int)((uint)*(byte *)(iVar7 + 0x14) << 0x1f))) ||
       (*(char *)(uVar6 + 0x5f) == '\0')) {
      return uVar6;
    }
    dst_release();
  }
  *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
  bVar11 = 0xfffffffe < _DAT_00000078;
  _DAT_00000078 = _DAT_00000078 + 1;
  _DAT_0000007c = _DAT_0000007c + (uint)bVar11;
  __local_bh_enable_ip(0xc065afc2,0x200);
  return 0;
}
