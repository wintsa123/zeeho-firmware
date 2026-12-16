// 功能：清理并排序区间数组：去掉空区间、合并可合并的相邻区间，调用 sort 按起始值排序，返回剩余区间数。
// 名称：clean_sort_range
// 地址：0xc0431b48
// 组件：Linux
// 反编译器：Ghidra 12.2

int clean_sort_range(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;

  iVar8 = param_2 + -1;
  if (0 < iVar8) {
    iVar6 = 0;
    puVar5 = param_1;
    do {
      while (puVar5[3] == 0 && puVar5[2] == 0) {
        puVar7 = param_1 + iVar8 * 4;
        iVar3 = iVar8;
        do {
          piVar1 = puVar7 + 2;
          piVar2 = puVar7 + 3;
          puVar7 = puVar7 + -4;
          if (*piVar2 != 0 || *piVar1 != 0) {
            iVar8 = iVar3;
            break;
          }
          iVar3 = iVar3 + -1;
        } while (iVar6 < iVar3);
        if (iVar3 == iVar6) goto LAB_c0431bba;
        puVar7 = param_1 + iVar8 * 4;
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + -1;
        uVar4 = puVar7[1];
        *puVar5 = *puVar7;
        puVar5[1] = uVar4;
        uVar4 = puVar7[3];
        puVar5[2] = puVar7[2];
        puVar5[3] = uVar4;
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar5 = puVar5 + 4;
        if (iVar8 <= iVar6) goto LAB_c0431bba;
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 4;
    } while (iVar6 < iVar8);
  }
LAB_c0431bba:
  if (0 < param_2) {
    iVar8 = 0;
    puVar5 = param_1;
    do {
      piVar1 = puVar5 + 2;
      piVar2 = puVar5 + 3;
      puVar5 = puVar5 + 4;
      if (*piVar1 == 0 && *piVar2 == 0) goto LAB_c0431bdc;
      iVar8 = iVar8 + 1;
    } while (param_2 != iVar8);
  }
  iVar8 = param_2;
LAB_c0431bdc:
  sort(param_1,iVar8,0x10,0xc04318fd,0);
  return iVar8;
}
