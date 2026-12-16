// 功能：释放一个已空的 zspage：逐页 reset_page、解锁并 __put_page 归还，最后 kmem_cache_free 释放 zspage 描述结构
// 名称：__free_zspage
// 地址：0xc048e4b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __free_zspage(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  if ((*param_3 & 0x3fc000) != 0x160000) {
                    /* WARNING: Subroutine does not return */
    get_zspage_mapping_part_0();
  }
  piVar4 = (int *)param_3[3];
  while( true ) {
    if (*piVar4 << 0x17 < 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)piVar4[2];
    }
    reset_page(piVar4);
    unlock_page(piVar4);
    piVar3 = (int *)(&DAT_c0834190 + (*piVar4 >> 0x1f) * -0x2e0);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
    HintPreloadData(0xc0842450);
    do {
      ExclusiveAccess(0xc0842450);
      bVar1 = (bool)hasExclusiveAccess(0xc0842450);
    } while (!bVar1);
    if (piVar4[5] << 0x1f < 0) {
      piVar4 = (int *)(piVar4[5] - 1);
    }
    piVar3 = piVar4 + 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    _DAT_c0842450 = _DAT_c0842450 + -1;
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_page(piVar4);
    }
    if (piVar5 == (int *)0x0) break;
    piVar4 = piVar5;
  }
  kmem_cache_free(*(undefined4 *)(param_1 + 0xc),param_3);
  piVar4 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar4);
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) - *(int *)(param_2 + 0x24);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 - *(int *)(param_2 + 0x28);
  return;
}
