// 功能：遍历 VMA [start,end) 的页表：对已映射页通过 __munlock_pagevec 批量解除 mlocked 标记，处理缺页与大页，结束后修正 mm->locked_vm 统计。
// 名称：munlock_vma_pages_range
// 地址：0xc047d4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void munlock_vma_pages_range(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_6c [4];
  uint auStack_68 [17];

  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfff7dfff;
  if (param_3 <= param_2) {
    return;
  }
  do {
    auStack_68[0] = 0;
    auStack_68[1] = 0;
    piVar2 = (int *)follow_page_mask(param_1,param_2,0xc,auStack_6c);
    if ((piVar2 == (int *)0x0) || ((int *)0xfffff000 < piVar2)) {
      uVar7 = param_2 + 0x1000;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x20);
      auStack_68[auStack_68[0] + 2] = (uint)piVar2;
      iVar9 = *piVar2;
      uVar7 = param_2 + 0x1000;
      auStack_68[0] = auStack_68[0] + 1;
      piVar2 = (int *)__get_locked_pte(uVar3,param_2,auStack_6c);
      uVar8 = param_2 + 0x200000 & 0xffe00000;
      if (param_3 - 1 <= uVar8 - 1) {
        uVar8 = param_3;
      }
      do {
        if ((((uVar8 <= uVar7) || (piVar2 = piVar2 + 1, -1 < *piVar2 << 0x1f)) ||
            (piVar4 = (int *)vm_normal_page(param_1,uVar7), piVar4 == (int *)0x0)) ||
           (*piVar4 >> 0x1f != iVar9 >> 0x1f)) break;
        piVar6 = piVar4;
        if (piVar4[5] << 0x1f < 0) {
          piVar6 = (int *)(piVar4[5] + -1);
        }
        piVar6 = piVar6 + 4;
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + 1;
        uVar7 = uVar7 + 0x1000;
        uVar5 = auStack_68[0] + 1;
        auStack_68[auStack_68[0] + 2] = (uint)piVar4;
        auStack_68[0] = uVar5;
      } while (uVar5 != 0xe);
      __munlock_pagevec(auStack_68,&DAT_c0833eb8 + (iVar9 >> 0x1f) * -0xb8);
    }
    _cond_resched();
    param_2 = uVar7;
    if (param_3 <= uVar7) {
      return;
    }
  } while( true );
}
