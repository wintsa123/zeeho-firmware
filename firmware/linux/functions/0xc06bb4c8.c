// 功能：按sidx对xfrm_state模板数组排序：用比较函数做插入排序。
// 名称：__xfrm6_sort
// 地址：0xc06bb4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __xfrm6_sort(int param_1,undefined4 *param_2,int param_3,code *param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack_4c;
  undefined4 *puStack_48;
  int aiStack_44 [8];

  param_5 = param_5 * 4;
  iVar2 = -(param_5 + 7U & 0xfffffff8);
  puStack_48 = param_2;
  aiStack_44[0] = param_3;
  __memzero((int)aiStack_44 + iVar2 + -4,param_5);
  if (0 < param_3) {
    param_2 = param_2 + -1;
    puVar6 = param_2 + param_3;
    piVar5 = aiStack_44;
    do {
      param_2 = param_2 + 1;
      iVar3 = (*param_4)(*param_2);
      iVar4 = *(int *)((int)aiStack_44 + iVar3 * 4 + iVar2 + -4);
      piVar5 = piVar5 + 1;
      *piVar5 = iVar3;
      *(int *)((int)aiStack_44 + iVar3 * 4 + iVar2 + -4) = iVar4 + 1;
    } while (param_2 != puVar6);
  }
  piVar5 = (int *)((int)aiStack_44 + iVar2);
  do {
    iVar3 = *piVar5;
    piVar1 = piVar5 + 1;
    piVar5 = piVar5 + 1;
    *piVar5 = *piVar1 + iVar3;
  } while ((int *)((int)aiStack_44 + param_5 + iVar2 + -8) != piVar5);
  if (0 < aiStack_44[0]) {
    piVar5 = aiStack_44;
    puVar6 = puStack_48;
    do {
      piVar5 = piVar5 + 1;
      iVar3 = *piVar5 * 4 + iVar2 + -0x48;
      iVar4 = *(int *)((int)aiStack_44 + iVar3 + 0x40);
      *(int *)((int)aiStack_44 + iVar3 + 0x40) = iVar4 + 1;
      *(undefined4 *)(param_1 + iVar4 * 4) = *puVar6;
      puVar7 = puVar6 + 1;
      *puVar6 = 0;
      puVar6 = puVar7;
    } while (puStack_48 + aiStack_44[0] != puVar7);
  }
  return 0;
}
