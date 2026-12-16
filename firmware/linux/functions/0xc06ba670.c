// 功能：为TCPv6请求查路由：把req的fl6填入flowi6，处理目的选项路由，ip6_dst_lookup_flow返回dst。
// 名称：inet6_csk_route_req
// 地址：0xc06ba670
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet6_csk_route_req(int param_1,undefined4 *param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_28 [16];

  iVar6 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  __memzero(param_2,0x48);
  *(undefined1 *)((int)param_2 + 0xe) = param_4;
  uVar2 = *(undefined4 *)(param_3 + 0x28);
  uVar3 = *(undefined4 *)(param_3 + 0x2c);
  uVar4 = *(undefined4 *)(param_3 + 0x30);
  param_2[8] = *(undefined4 *)(param_3 + 0x24);
  param_2[9] = uVar2;
  param_2[10] = uVar3;
  param_2[0xb] = uVar4;
  uVar2 = fl6_update_dst(param_2,*(undefined4 *)(iVar6 + 0x5c),auStack_28);
  uVar3 = *(undefined4 *)(param_3 + 0x38);
  uVar4 = *(undefined4 *)(param_3 + 0x3c);
  uVar5 = *(undefined4 *)(param_3 + 0x40);
  param_2[0xc] = *(undefined4 *)(param_3 + 0x34);
  param_2[0xd] = uVar3;
  param_2[0xe] = uVar4;
  param_2[0xf] = uVar5;
  *param_2 = *(undefined4 *)(param_3 + 0x14);
  param_2[2] = *(undefined4 *)(param_3 + 0xac);
  *(undefined2 *)(param_2 + 0x11) = *(undefined2 *)(param_3 + 0xc);
  *(ushort *)((int)param_2 + 0x46) =
       *(ushort *)(param_3 + 0xe) << 8 | *(ushort *)(param_3 + 0xe) >> 8;
  uVar1 = ip6_dst_lookup_flow(param_1,param_2,uVar2);
  if (0xfffff000 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}
