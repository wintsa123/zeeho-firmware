// 功能：多路径 IPv6 路由选择：按 flowi6 计算哈希，在有序 nexthop 列表中选路并结合 rt6_score_route 决定出口。
// 名称：rt6_multipath_select
// 地址：0xc06a3b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt6_multipath_select(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  undefined1 auStack_58 [64];

  iVar6 = *(int *)(param_1 + 0x74);
  uVar5 = __get_hash_from_flowi6(param_2,auStack_58);
  __aeabi_uidivmod(uVar5,iVar6 + 1);
  if (extraout_r1 == 0) {
    return param_1;
  }
  piVar4 = (int *)**(int **)(param_1 + 0x6c);
  iVar6 = extraout_r1;
  piVar3 = *(int **)(param_1 + 0x6c);
  while( true ) {
    piVar2 = piVar4;
    iVar1 = (int)(piVar3 + -0x1b);
    if (param_1 == iVar1) {
      return iVar1;
    }
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
    piVar4 = (int *)*piVar2;
    piVar3 = piVar2;
  }
  iVar6 = rt6_score_route(iVar1,param_3,param_4);
  if (iVar6 < 0) {
    return param_1;
  }
  return iVar1;
}
