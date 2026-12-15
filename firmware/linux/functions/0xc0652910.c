// 功能：对 inet_peer 的 AVL 树执行再平衡：沿插入/删除路径计算高度差，按需进行单旋或双旋并更新各节点平衡因子。
// 名称：peer_avl_rebalance.constprop.0
// 地址：0xc0652910
// 组件：Linux
// 反编译器：Ghidra 12.2

void peer_avl_rebalance_constprop_0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;

  if (param_2 <= param_1) {
    return;
  }
  do {
    param_2 = param_2 + -1;
    piVar7 = (int *)*param_2;
    piVar2 = (int *)*piVar7;
    piVar1 = (int *)*piVar2;
    piVar6 = (int *)piVar2[1];
    iVar4 = piVar6[7];
    iVar3 = piVar1[7];
    iVar9 = iVar4 + 1;
    iVar11 = iVar3 + 1;
    if (iVar9 < iVar3) {
      iVar3 = *piVar1;
      piVar10 = (int *)piVar1[1];
      uVar5 = piVar10[7];
      if (*(uint *)(iVar3 + 0x1c) < uVar5) {
        iVar8 = *piVar10;
        iVar11 = piVar10[1];
        piVar2[7] = iVar9;
        *piVar2 = iVar11;
        piVar2[1] = (int)piVar6;
        *piVar1 = iVar3;
        piVar1[7] = iVar9;
        piVar1[1] = iVar8;
        *piVar10 = (int)piVar1;
        piVar10[7] = iVar4 + 2;
        piVar10[1] = (int)piVar2;
        *piVar7 = (int)piVar10;
      }
      else {
        *piVar2 = (int)piVar10;
        piVar2[7] = uVar5 + 1;
        piVar2[1] = (int)piVar6;
        *piVar1 = iVar3;
        piVar1[1] = (int)piVar2;
        piVar1[7] = piVar2[7] + 1;
        *piVar7 = (int)piVar1;
      }
    }
    else if (iVar11 < iVar4) {
      iVar4 = piVar6[1];
      piVar10 = (int *)*piVar6;
      uVar5 = piVar10[7];
      if (*(uint *)(iVar4 + 0x1c) < uVar5) {
        iVar8 = *piVar10;
        iVar9 = piVar10[1];
        piVar2[7] = iVar11;
        piVar2[1] = iVar8;
        *piVar2 = (int)piVar1;
        piVar6[1] = iVar4;
        piVar6[7] = iVar11;
        *piVar6 = iVar9;
        piVar10[1] = (int)piVar6;
        piVar10[7] = iVar3 + 2;
        *piVar10 = (int)piVar2;
        *piVar7 = (int)piVar10;
      }
      else {
        piVar2[1] = (int)piVar10;
        piVar2[7] = uVar5 + 1;
        *piVar2 = (int)piVar1;
        piVar6[1] = iVar4;
        *piVar6 = (int)piVar2;
        piVar6[7] = piVar2[7] + 1;
        *piVar7 = (int)piVar6;
      }
    }
    else {
      if (iVar3 < iVar4) {
        iVar3 = iVar4;
      }
      piVar2[7] = iVar3 + 1;
    }
  } while (param_1 < param_2);
  return;
}
