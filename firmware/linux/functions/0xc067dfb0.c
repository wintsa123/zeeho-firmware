// 功能：在多个默认网关候选中检测邻居状态以选择存活网关：neigh_lookup查网关邻居，按NUD状态与优先级比较选出可用默认下一跳。
// 名称：fib_detect_death
// 地址：0xc067dfb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_detect_death(int param_1,int param_2,int *param_3,int *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = neigh_lookup(&DAT_c083054c,param_1 + 0x60,*(undefined4 *)(param_1 + 0x44));
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar2 + 0x49);
    uVar4 = (uint)bVar1;
    piVar3 = (int *)(iVar2 + 0x14);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar5 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar5);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      neigh_destroy();
    }
    if (uVar4 != 2) {
      if ((bVar1 & 0xde) == 0) {
        if (*param_4 < 0) {
          bVar5 = SBORROW4(uVar4,1);
          iVar2 = uVar4 - 1;
          if (uVar4 != 1) {
            bVar5 = SBORROW4(param_2,param_5);
            iVar2 = param_2 - param_5;
          }
          if ((uVar4 != 1 && param_2 != param_5) && iVar2 < 0 == bVar5) goto LAB_c067e022;
        }
        return 1;
      }
      if (param_2 == param_5) {
LAB_c067e022:
        *param_3 = param_1;
        *param_4 = param_2;
        return 1;
      }
    }
  }
  return 0;
}
