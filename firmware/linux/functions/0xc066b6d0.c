// 功能：IPv4 TCP 主动连接：校验地址与端口并自动绑定源地址，查输出路由；初始化目的地址、序号、接收窗口、时间戳和路由缓存，置 SYN_SENT 并调用 tcp_connect，失败时清理路由与状态。
// 名称：tcp_v4_connect
// 地址：0xc066b6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066b904) */
/* WARNING: Removing unreachable block (ram,0xc066b90e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint tcp_v4_connect(int *param_1,short *param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  int iStack_30;
  uint uStack_2c;

  if (param_3 < 0x10) {
    return 0xffffffea;
  }
  if (*param_2 != 2) {
    return 0xffffff9f;
  }
  iVar9 = param_1[0x76];
  iVar10 = *(int *)(param_2 + 2);
  if ((iVar9 == 0) || (*(char *)(iVar9 + 0x11) == '\0')) {
    iVar7 = iVar10;
  }
  else {
    if (iVar10 == 0) {
      return 0xffffffea;
    }
    iVar7 = *(int *)(iVar9 + 8);
  }
  sVar2 = param_2[1];
  bVar3 = *(byte *)(param_1 + 0x78) & 0x1e | (byte)((param_1[0x14] & 0x3fffU) >> 0xd);
  iStack_30 = param_1[5];
  uStack_2c = (uint)*(ushort *)(param_1 + 0x75);
  piVar11 = param_1 + 0x86;
  param_1[0x86] = iStack_30;
  *(char *)((int)param_1 + 0x227) = (char)((*(byte *)(param_1 + 0x79) & 0x3f) >> 5);
  param_1[0x87] = 1;
  *(undefined1 *)((int)param_1 + 0x225) = 0;
  param_1[0x8a] = 0;
  *(byte *)(param_1 + 0x89) = bVar3;
  *(short *)(param_1 + 0x90) = sVar2;
  param_1[0x8f] = iVar7;
  *(ushort *)((int)param_1 + 0x242) = *(ushort *)(param_1 + 0x75);
  param_1[0x8e] = param_1[0x73];
  param_1[0x88] = param_1[0x50];
  *(undefined1 *)((int)param_1 + 0x226) = 6;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  if (iVar7 == 0 || param_1[0x73] == 0) {
    uVar5 = __ip_route_output_key_hash(&DAT_c082e2c8,piVar11,0xffffffff);
    if (0xfffff000 < uVar5) goto LAB_c066b91a;
    dst_release();
    *(byte *)(param_1 + 0x89) = bVar3;
    param_1[0x86] = iStack_30;
  }
  uVar5 = ip_route_output_flow(&DAT_c082e2c8,piVar11,param_1);
  if (0xfffff000 < uVar5) {
LAB_c066b91a:
    if (uVar5 == 0xffffff9b) {
      *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) + 0x200;
      bVar12 = 0xfffffffe < _DAT_00000078;
      _DAT_00000078 = _DAT_00000078 + 1;
      _DAT_0000007c = _DAT_0000007c + (uint)bVar12;
      __local_bh_enable_ip(0xc066b924,0x200);
    }
    return uVar5;
  }
  if ((*(uint *)(uVar5 + 0x58) & 0x30000000) != 0) {
    dst_release();
    return 0xffffff9b;
  }
  if ((iVar9 == 0) || (*(char *)(iVar9 + 0x11) == '\0')) {
    iVar10 = param_1[0x8f];
  }
  iVar7 = param_1[0x73];
  if (iVar7 == 0) {
    iVar7 = param_1[0x8e];
    param_1[0x73] = iVar7;
  }
  param_1[1] = iVar7;
  param_1[0x10] = iVar7;
  param_1[0xf] = -0x10000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  if ((param_1[0x115] != 0) && (*param_1 != iVar10)) {
    param_1[0x116] = 0;
    param_1[0x115] = 0;
    if ((*(byte *)((int)param_1 + 0x403) & 0x40) == 0) {
      param_1[0x12f] = *(byte *)((int)param_1 + 0x403) & 0x40;
    }
  }
  sVar1 = param_2[1];
  *param_1 = iVar10;
  param_1[0xc] = iVar10;
  param_1[0xb] = -0x10000;
  *(short *)(param_1 + 3) = sVar1;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x2da) = 0;
  if (iVar9 != 0) {
    *(ushort *)((int)param_1 + 0x2da) = (ushort)*(byte *)(iVar9 + 0x10);
  }
  *(undefined2 *)((int)param_1 + 0x46a) = 0x218;
  tcp_set_state(param_1,2);
  uVar6 = inet_hash_connect(&DAT_c0830178,param_1);
  uVar8 = uVar5;
  if (uVar6 == 0) {
    iVar9 = prandom_u32();
    if (iVar9 == 0) {
      iVar9 = 1;
    }
    param_1[0x27] = iVar9;
    if ((short)param_1[3] != sVar2 || *(ushort *)(param_1 + 0x75) != uStack_2c) {
      *(short *)(param_1 + 0x90) = (short)param_1[3];
      *(ushort *)((int)param_1 + 0x242) = *(ushort *)(param_1 + 0x75);
      dst_release(uVar5);
      param_1[0x86] = param_1[5];
      *(byte *)(param_1 + 0x89) =
           *(byte *)(param_1 + 0x78) & 0x1e | (byte)((param_1[0x14] & 0x3fffU) >> 0xd);
      uVar5 = ip_route_output_flow(&DAT_c082e2c8,piVar11,param_1);
      if (0xfffff000 < uVar5) {
        uVar8 = 0;
        uVar6 = uVar5;
        goto LAB_c066b850;
      }
    }
    param_1[0x42] = 1;
    sk_setup_caps(param_1,uVar5);
    if ((param_1[0x12f] == 0) && (-1 < (int)((uint)*(byte *)((int)param_1 + 0x403) << 0x19))) {
      iVar9 = secure_tcp_sequence_number(param_1[0x73],*param_1,(short)param_1[0x75],param_2[1]);
      param_1[0x12f] = iVar9;
    }
    uVar4 = prandom_u32();
    *(undefined2 *)((int)param_1 + 0x1d6) = uVar4;
    uVar6 = tcp_connect(param_1);
    if (uVar6 == 0) {
      return 0;
    }
    uVar8 = 0;
  }
LAB_c066b850:
  tcp_set_state(param_1,7);
  dst_release(uVar8);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  return uVar6;
}
