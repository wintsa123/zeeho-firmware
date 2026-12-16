// 功能：收到一般查询后的组处理：删除组定时器，用prandom_u32与取模随机化报告延迟，再mod_timer重新安排该组的MLD定时器。
// 名称：igmp6_group_queried
// 地址：0xc06b1dec
// 组件：Linux
// 反编译器：Ghidra 12.2

void igmp6_group_queried(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r1;
  int *piVar5;

  if ((((param_1[1] == 0 && param_1[2] == 0) && *param_1 == 0x2ff) && param_1[3] == 0x1000000) ||
     ((*param_1 & 0xe00) == 0)) {
    return;
  }
  iVar2 = del_timer(param_1 + 0xc);
  if (iVar2 != 0) {
    piVar5 = param_1 + 0x14;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + -1;
    uVar4 = param_1[0xe] + 30000;
    if (uVar4 < param_2) goto LAB_c06b1e50;
  }
  uVar3 = prandom_u32();
  __aeabi_uidivmod(uVar3,param_2);
  uVar4 = extraout_r1;
LAB_c06b1e50:
  param_1[0xe] = uVar4 - 30000;
  iVar2 = mod_timer(param_1 + 0xc,uVar4 - 30000,0xffff8ad0,uVar4 - 30000,param_4);
  if (iVar2 == 0) {
    piVar5 = param_1 + 0x14;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  param_1[0x12] = param_1[0x12] | 1;
  return;
}
