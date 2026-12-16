// 功能：在路由缓存失效后为连接套接字重建输出路由：按当前地址与端口构造 flowi4，经 ip_route_output_flow 找新路由并更新 sk 的路由与 caps。
// 名称：inet_csk_rebuild_route
// 地址：0xc065b5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_csk_rebuild_route
               (undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  uVar9 = *param_1;
  iVar6 = param_1[0x76];
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0x11) != '\0')) {
    uVar9 = *(undefined4 *)(iVar6 + 8);
  }
  uVar11 = param_1[0x73];
  uVar2 = *(undefined2 *)(param_1 + 3);
  uVar3 = *(undefined2 *)(param_1 + 0x75);
  uVar7 = *(byte *)(param_1 + 0x78) & 0x1e | (param_1[0x14] & 0x3fff) >> 0xd;
  uVar1 = *(undefined1 *)((int)param_1 + 0xe1);
  uVar10 = param_1[5];
  if (param_1 == (undefined4 *)0x0) {
    uVar5 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = param_1[0x50];
    if ((*(byte *)(param_1 + 0x79) & 0x28) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  *(char *)(param_2 + 3) = (char)uVar7;
  *param_2 = uVar10;
  param_2[2] = uVar8;
  *(undefined1 *)((int)param_2 + 0xe) = uVar1;
  *(undefined1 *)((int)param_2 + 0xf) = uVar5;
  param_2[9] = uVar9;
  *(undefined1 *)((int)param_2 + 0xd) = 0;
  param_2[4] = 0;
  param_2[8] = uVar11;
  *(undefined2 *)(param_2 + 10) = uVar2;
  *(undefined2 *)((int)param_2 + 0x2a) = uVar3;
  param_2[1] = 1;
  param_2[6] = 0;
  param_2[7] = 0;
  uVar4 = ip_route_output_flow(&DAT_c082e2c8,param_2,param_1,uVar7,param_4);
  uVar7 = 0;
  if (uVar4 != 0 && uVar4 < 0xfffff001) {
    sk_setup_caps(param_1,uVar4);
    uVar7 = uVar4;
  }
  return uVar7;
}
