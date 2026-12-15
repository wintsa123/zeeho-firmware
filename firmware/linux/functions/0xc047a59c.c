// 功能：在 pmd 下分配 PTE 页表：pte_alloc_one 取零页，加 pmd_lock 后若 pmd 仍为空则安装并更新 NR_PAGETABLE，否则释放多余页，返回 0 或 -ENOMEM。
// 名称：__pte_alloc
// 地址：0xc047a59c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __pte_alloc(int param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 in_cr7;
  undefined4 in_cr10;

  piVar2 = (int *)__alloc_pages_nodemask(0x26080c0,0,&DAT_c0834478);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    (*DAT_c078d01c)(((int)piVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000800);
    piVar4 = (int *)(&DAT_c0834180 + (*piVar2 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    HintPreloadData(0xc0842440);
    do {
      ExclusiveAccess(0xc0842440);
      bVar1 = (bool)hasExclusiveAccess(0xc0842440);
    } while (!bVar1);
    if (*param_2 == 0) {
      piVar4 = (int *)(param_1 + 0x30);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      _DAT_c0842440 = _DAT_c0842440 + 1;
      *piVar4 = *piVar4 + 1;
      uVar5 = ((int)piVar2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x800U | DAT_c08054c8;
      *param_2 = uVar5;
      param_2[1] = uVar5 + 0x400;
      coprocessor_moveto(0xf,0,1,param_2,in_cr7,in_cr10);
      DataSynchronizationBarrier(10);
      uVar3 = 0;
    }
    else {
      piVar4 = (int *)(&DAT_c0834180 + (*piVar2 >> 0x1f) * -0x2e0);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      _DAT_c0842440 = _DAT_c0842440 + 1;
      *piVar4 = *piVar4 + -1;
      HintPreloadData(0xc0842440);
      do {
        ExclusiveAccess(0xc0842440);
        bVar1 = (bool)hasExclusiveAccess(0xc0842440);
      } while (!bVar1);
      _DAT_c0842440 = _DAT_c0842440 + -1;
      __free_pages(piVar2,0);
      uVar3 = 0;
    }
  }
  return uVar3;
}
