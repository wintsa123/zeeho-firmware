// 功能：回收活动 LRU：隔离活动页，依据引用与状态决定激活/降级/释放，并处理 pagevec 回填。
// 名称：shrink_active_list
// 地址：0xc046f248
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shrink_active_list(undefined4 param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint ****ppppuVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  uint ***pppuVar6;
  uint uVar7;
  uint ***pppuVar8;
  uint ****ppppuVar9;
  uint ****ppppuVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  byte in_Q;
  uint in_cpsr;
  int iStack_48;
  int iStack_44;
  uint ****ppppuStack_40;
  uint ****ppppuStack_3c;
  uint ****ppppuStack_38;
  uint ****ppppuStack_34;
  uint ****ppppuStack_30;
  uint ****ppppuStack_2c;

  ppppuStack_38 = (uint ****)&ppppuStack_38;
  ppppuStack_30 = (uint ****)&ppppuStack_30;
  ppppuStack_40 = (uint ****)&ppppuStack_40;
  ppppuStack_3c = (uint ****)&ppppuStack_40;
  ppppuStack_34 = ppppuStack_38;
  ppppuStack_2c = ppppuStack_30;
  lru_add_drain();
  if ((*(byte *)(param_3 + 0x1c) & 2) == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_3 + 0x1c) << 0x1f)) {
    uVar7 = uVar7 | 1;
  }
  disableIRQinterrupts();
  iVar3 = isolate_lru_pages(param_1,param_2,&ppppuStack_40,&iStack_48,param_3,uVar7,param_4);
  iVar11 = ((param_4 - 2U < 2) + 0x1a1) * 4;
  piVar13 = (int *)(param_2 + -0x628 + iVar11);
  HintPreloadData(piVar13);
  do {
    ExclusiveAccess(piVar13);
    bVar1 = (bool)hasExclusiveAccess(piVar13);
  } while (!bVar1);
  *piVar13 = *piVar13 + iVar3;
  piVar12 = (int *)(iVar11 + -0x3f7be2c0);
  HintPreloadData(piVar12);
  do {
    ExclusiveAccess(piVar12);
    bVar1 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar1);
  *piVar12 = *piVar12 + iVar3;
  piVar5 = (int *)(param_2 + 100);
  if (param_4 - 2U < 2) {
    iVar11 = 4;
  }
  else {
    iVar11 = 0;
  }
  iVar11 = param_2 + iVar11;
  HintPreloadData(piVar5);
  *(int *)(iVar11 + 0x30) = *(int *)(iVar11 + 0x30) + iVar3;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + iStack_48;
  HintPreloadData(0xc08423cc);
  do {
    ExclusiveAccess(0xc08423cc);
    bVar1 = (bool)hasExclusiveAccess(0xc08423cc);
  } while (!bVar1);
  enableIRQinterrupts();
  if (&ppppuStack_40 == (uint *****)ppppuStack_40) {
    iVar14 = 0;
    _DAT_c08423cc = _DAT_c08423cc + iStack_48;
  }
  else {
    iVar14 = 0;
    _DAT_c08423cc = _DAT_c08423cc + iStack_48;
    do {
      _cond_resched();
      ppppuVar2 = ppppuStack_3c;
      ppppuVar10 = ppppuStack_3c + -5;
      pppuVar6 = *ppppuStack_3c;
      pppuVar8 = ppppuStack_3c[1];
      pppuVar6[1] = (uint **)pppuVar8;
      *pppuVar8 = (uint **)pppuVar6;
      *ppppuStack_3c = (uint ***)0x100;
      ppppuVar2[1] = (uint ***)0x200;
      iVar4 = page_evictable(ppppuVar10);
      if (iVar4 == 0) {
        putback_lru_page(ppppuVar10);
      }
      else {
        uVar7 = in_cpsr;
        if ((_DAT_c08448e4 != 0) && (((uint)ppppuVar2[-5] & 0x1800) != 0)) {
          pppuVar6 = *ppppuVar2;
          iVar4 = (int)pppuVar6 << 0x1f;
          if (iVar4 < 0) {
            ppppuVar9 = (uint ****)((int)pppuVar6 - 1);
          }
          else {
            ppppuVar9 = ppppuVar10;
          }
          iVar4 = (uint)(byte)((iVar4 < 0) << 4 | (iVar4 == 0) << 3 |
                               (((uint)pppuVar6 & 2) != 0) << 2 | in_Q) << 0x1b;
          disableIRQinterrupts();
          pppuVar6 = *ppppuVar9;
          *ppppuVar9 = (uint ***)((uint)pppuVar6 | 1);
          uVar7 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          if (-1 < (int)pppuVar6 << 0x1f) {
            if (((uint)ppppuVar2[-5] & 0x1800) != 0) {
              try_to_release_page(ppppuVar10,0);
              iVar4 = extraout_r1;
            }
            unlock_page(ppppuVar10,iVar4);
          }
        }
        iVar4 = page_referenced(ppppuVar10,0,*(undefined4 *)(param_3 + 0x10),&iStack_44);
        if ((iVar4 != 0) && (iVar14 = iVar14 + 1, iStack_44 << 0x1d < 0)) {
          if ((int)*ppppuVar2 << 0x1f < 0) {
            ppppuVar9 = (uint ****)((int)*ppppuVar2 - 1);
          }
          else {
            ppppuVar9 = ppppuVar10;
          }
          if (-1 < (int)*ppppuVar9 << 0xd) {
            ppppuStack_38[1] = (uint ***)ppppuVar2;
            *ppppuVar2 = (uint ***)ppppuStack_38;
            ppppuStack_38 = ppppuVar2;
            ppppuVar2[1] = (uint ***)&ppppuStack_38;
            in_cpsr = uVar7;
            goto LAB_c046f3cc;
          }
        }
        if ((int)*ppppuVar2 << 0x1f < 0) {
          ppppuVar10 = (uint ****)((int)*ppppuVar2 - 1);
        }
        disableIRQinterrupts();
        *ppppuVar10 = (uint ***)((uint)*ppppuVar10 & 0xffffffbf);
        in_Q = (uVar7 >> 0x1b & 1) != 0;
        ppppuStack_30[1] = (uint ***)ppppuVar2;
        *ppppuVar2 = (uint ***)ppppuStack_30;
        ppppuStack_30 = ppppuVar2;
        ppppuVar2[1] = (uint ***)&ppppuStack_30;
        in_cpsr = uVar7 & 0xffffff00;
      }
LAB_c046f3cc:
    } while (&ppppuStack_40 != (uint *****)ppppuStack_40);
  }
  disableIRQinterrupts();
  HintPreloadData(piVar13);
  *(int *)(iVar11 + 0x28) = *(int *)(iVar11 + 0x28) + iVar14;
  move_active_pages_to_lru(param_2,&ppppuStack_38,&ppppuStack_40,param_4);
  move_active_pages_to_lru(param_2,&ppppuStack_30,&ppppuStack_40,param_4 + -1);
  do {
    ExclusiveAccess(piVar13);
    bVar1 = (bool)hasExclusiveAccess(piVar13);
  } while (!bVar1);
  *piVar13 = *piVar13 + -iVar3;
  HintPreloadData(piVar12);
  do {
    ExclusiveAccess(piVar12);
    bVar1 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar1);
  *piVar12 = *piVar12 + -iVar3;
  enableIRQinterrupts();
  free_hot_cold_page_list(&ppppuStack_40,1);
  return;
}
