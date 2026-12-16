// 功能：swap 预读的 pmd 遍历回调：对 pmd 范围内的每个 PTE 若为 swap 项则调用 swapin_readahead 预读并更新预读统计，返回 0；处理 pmd 大页/缺页分支。
// 名称：swapin_walk_pmd_entry
// 地址：0xc0484838
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 swapin_walk_pmd_entry(uint *param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;

  uVar4 = *param_1;
  if (uVar4 != 0) {
    if ((uVar4 & 2) == 0) {
      if (param_2 != param_3) {
        uVar7 = *(undefined4 *)(param_4 + 0x1c);
        uVar2 = param_2 & 0x1fffff;
        uVar6 = 0;
        while( true ) {
          uVar4 = *(uint *)((uVar4 & 0xfffff000) + 0x7f000000 +
                           ((uVar2 >> 0xc) + (uVar6 >> 0xc)) * 4);
          uVar9 = uVar4 & 1;
          uVar8 = (uVar4 & 0x7c) * 0x800000;
          if (uVar4 == 0) {
            uVar9 = 1;
          }
          if (((uVar9 == 0) && (uVar8 < 0x3a000001)) &&
             (iVar3 = read_swap_cache_async(uVar8 | uVar4 >> 7,0x24200ca,uVar7,param_2,param_4),
             iVar3 != 0)) {
            if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
              iVar3 = *(int *)(iVar3 + 0x14) + -1;
            }
            piVar5 = (int *)(iVar3 + 0x10);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar3 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar3 + -1;
            if (iVar3 + -1 == 0) {
              __put_page();
            }
          }
          if (param_3 == param_2 + 0x1000) break;
          uVar6 = uVar6 + 0x1000;
          param_2 = param_2 + 0x1000;
          uVar4 = *param_1;
        }
      }
    }
    else {
      pmd_clear_bad();
    }
  }
  return 0;
}
