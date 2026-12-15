// 功能：为请求套接字（SYN-ACK）查找输出路由：按请求 sock 的地址、端口与标识构造 flowi4，调用 ip_route_output_flow 获取路由。
// 名称：inet_csk_route_req
// 地址：0xc065ae00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint inet_csk_route_req(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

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

  bVar2 = *(byte *)(param_1 + 0x1e4);
  iVar7 = param_3[0x2c];
  bVar3 = *(byte *)(param_1 + 0x1e0);
  uVar6 = *(uint *)(param_1 + 0x50);
  uVar8 = param_3[0x2b];
  uVar4 = *(undefined1 *)(param_1 + 0xe1);
  if ((iVar7 == 0) || (*(char *)(iVar7 + 0x11) == '\0')) {
    uVar10 = *param_3;
  }
  else {
    uVar10 = *(undefined4 *)(iVar7 + 8);
  }
  uVar9 = param_3[1];
  uVar5 = *(undefined2 *)(param_3 + 3);
  uVar1 = *(ushort *)((int)param_3 + 0xe);
  *param_2 = param_3[5];
  param_2[2] = uVar8;
  *(ushort *)((int)param_2 + 0x2a) = uVar1 << 8 | uVar1 >> 8;
  *(undefined1 *)((int)param_2 + 0xd) = 0;
  param_2[4] = 0;
  param_2[8] = uVar9;
  *(undefined2 *)(param_2 + 10) = uVar5;
  *(byte *)(param_2 + 3) = bVar3 & 0x1e | (byte)((uVar6 & 0x3fff) >> 0xd);
  *(undefined1 *)((int)param_2 + 0xe) = uVar4;
  *(bool *)((int)param_2 + 0xf) = (bVar2 & 0x28) != 0;
  param_2[9] = uVar10;
  param_2[1] = 1;
  param_2[6] = 0;
  param_2[7] = 0;
  uStack_28 = param_4;
  uVar6 = ip_route_output_flow(&DAT_c082e2c8,param_2,param_1);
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
  __local_bh_enable_ip(0xc065aeb6,0x200);
  return 0;
}
