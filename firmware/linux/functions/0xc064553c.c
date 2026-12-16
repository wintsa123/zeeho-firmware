// 功能：递归解释执行 ematch 树：按 match 顺序取 ops->match 的结果，依据 flags 做取反及 AND/OR 短路，遇到容器（ops 为空）压栈递归其 children，直到整棵树计算完并返回布尔结果。
// 名称：__tcf_em_tree_match
// 地址：0xc064553c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __tcf_em_tree_match(undefined4 param_1,ushort *param_2,undefined4 param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int aiStack_a0 [32];

  uVar3 = (uint)*param_2;
  uVar2 = 0;
  iVar6 = 0;
  iVar7 = 0;
LAB_c0645552:
  if (iVar6 < (int)uVar3) {
    do {
      iVar8 = *(int *)(param_2 + 2) + iVar6 * 0x14;
      iVar5 = *(int *)(*(int *)(param_2 + 2) + iVar6 * 0x14);
      if (iVar5 == 0) {
        if (0x1f < iVar7) {
          iVar7 = net_ratelimit();
          if (iVar7 != 0) {
            printk(&DAT_c0785980);
          }
          return 0xffffffff;
        }
        aiStack_a0[iVar7] = iVar6;
        iVar6 = *(int *)(iVar8 + 4);
        iVar7 = iVar7 + 1;
        goto LAB_c0645552;
      }
      uVar2 = (**(code **)(iVar5 + 0xc))(param_1,iVar8,param_3);
      uVar3 = (uint)*(ushort *)(iVar8 + 0xe);
      if ((int)(uVar3 << 0x1d) < 0) {
        uVar2 = (uint)(uVar2 == 0);
      }
      if ((*(ushort *)(iVar8 + 0xe) & 3) == 0) break;
      if (uVar2 == 0) {
        iVar5 = uVar3 << 0x1f;
      }
      else {
        iVar5 = uVar3 << 0x1e;
      }
      if (iVar5 < 0) break;
      uVar3 = (uint)*param_2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar3);
  }
  if (iVar7 == 0) {
    return uVar2;
  }
  piVar4 = aiStack_a0 + iVar7;
  do {
    piVar4 = piVar4 + -1;
    iVar7 = iVar7 + -1;
    uVar1 = *(ushort *)(*piVar4 * 0x14 + *(int *)(param_2 + 2) + 0xe);
    if ((uVar1 & 4) != 0) {
      uVar2 = (uint)(uVar2 == 0);
    }
    if ((uVar1 & 3) != 0) {
      if (uVar2 == 0) {
        iVar6 = (uint)uVar1 << 0x1f;
      }
      else {
        iVar6 = (uint)uVar1 << 0x1e;
      }
      if (-1 < iVar6) break;
    }
    if (iVar7 == 0) {
      return uVar2;
    }
  } while( true );
  uVar3 = (uint)*param_2;
  iVar6 = *piVar4 + 1;
  goto LAB_c0645552;
}
