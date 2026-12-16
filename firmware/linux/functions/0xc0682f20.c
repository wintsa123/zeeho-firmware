// 功能：汇总IP隧道设备统计：把per-cpu计数器与netdev统计累加到rtnl_link_stats64结构。
// 名称：ip_tunnel_get_stats64
// 地址：0xc0682f20
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * ip_tunnel_get_stats64(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  netdev_stats_to_stats64(param_2,param_1 + 200);
  puVar4 = *(uint **)(param_1 + 0x2b8);
  disableIRQinterrupts();
  uVar7 = *puVar4;
  uVar10 = puVar4[1];
  uVar11 = puVar4[4];
  uVar9 = puVar4[5];
  uVar1 = puVar4[2];
  uVar6 = puVar4[3];
  uVar8 = puVar4[6];
  uVar12 = puVar4[7];
  enableIRQinterrupts();
  uVar2 = *param_2;
  uVar5 = param_2[4];
  *param_2 = uVar2 + uVar7;
  uVar3 = param_2[2];
  param_2[1] = param_2[1] + uVar10 + CARRY4(uVar2,uVar7);
  param_2[2] = uVar3 + uVar11;
  param_2[3] = param_2[3] + uVar9 + CARRY4(uVar3,uVar11);
  param_2[4] = uVar5 + uVar1;
  uVar2 = param_2[6];
  param_2[5] = param_2[5] + uVar6 + CARRY4(uVar5,uVar1);
  param_2[6] = uVar2 + uVar8;
  param_2[7] = param_2[7] + uVar12 + CARRY4(uVar2,uVar8);
  return param_2;
}
