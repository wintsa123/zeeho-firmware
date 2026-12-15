// 功能：回收非活动 LRU 页：隔离页、计算扫描压力、处理拥塞等待后调用 shrink_page_list 并回填未回收页。
// 名称：shrink_inactive_list
// 地址：0xc046efa0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 shrink_inactive_list(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint **ppuVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  byte in_Q;
  uint in_cpsr;
  uint uVar14;
  undefined8 uVar15;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  uVar4 = param_3[6];
  ppuVar5 = &puStack_60;
  uVar10 = param_4 - 2;
  uStack_44 = 0;
  uStack_40 = 0;
  pppppppuStack_30 = &pppppppuStack_30;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  if ((int)uVar4 < 0) {
    return 0;
  }
  iVar7 = uVar4 * 0xb8;
  iVar11 = param_2 + -0x628;
  while( true ) {
    iVar1 = iVar7 * 4;
    if (uVar10 < 2) {
      iVar9 = 0xab;
    }
    else {
      iVar9 = 0xa9;
    }
    iVar9 = iVar9 + iVar7;
    iVar7 = iVar7 + -0xb8;
    if ((*(int *)(param_2 + -0x600 + iVar1) != 0) && (0x1f < *(uint *)(iVar11 + iVar9 * 4))) break;
    bVar13 = uVar4 == 0;
    uVar4 = uVar4 - 1;
    if (bVar13) {
      return 0;
    }
  }
  pppppppuStack_2c = pppppppuStack_30;
  if (-1 < *(int *)(*(int *)(((uint)&puStack_60 & 0xffffe000) + 0xc) + 0xc) << 0xd) {
    do {
      if (uVar10 < 2) {
        ppuVar5 = (uint **)_DAT_c08423b8;
      }
      if (uVar10 < 2) {
        puVar3 = _DAT_c08423c8;
      }
      else {
        puVar3 = _DAT_c08423c4;
        ppuVar5 = (uint **)_DAT_c08423b0;
      }
      if ((param_3[1] & 0xc0) == 0xc0) {
        ppuVar5 = (uint **)((uint)ppuVar5 >> 3);
      }
      if (puVar3 <= ppuVar5) break;
      congestion_wait(0,10);
      iVar7 = *(int *)(((uint)&puStack_60 & 0xffffe000) + 0xc);
      if ((**(int **)(iVar7 + 4) << 0x1f < 0) && (*(int *)(iVar7 + 0x360) << 0x17 < 0)) {
        return 0x20;
      }
      ppuVar5 = (uint **)(*(int *)(iVar7 + 0xc) << 0xd);
    } while (-1 < (int)ppuVar5);
  }
  lru_add_drain();
  if (((byte)param_3[7] & 2) == 0) {
    puStack_5c = (uint *)0x2;
  }
  else {
    puStack_5c = (uint *)0x0;
  }
  if (-1 < (int)((uint)(byte)param_3[7] << 0x1f)) {
    puStack_5c = (uint *)((uint)puStack_5c | 1);
  }
  disableIRQinterrupts();
  puStack_60 = param_3;
  puStack_58 = (uint *)param_4;
  uVar4 = isolate_lru_pages(param_1,param_2,&pppppppuStack_30,&iStack_48);
  iVar7 = ((uVar10 < 2) + 0x1a1) * 4;
  piVar12 = (int *)(iVar11 + iVar7);
  HintPreloadData(piVar12);
  do {
    ExclusiveAccess(piVar12);
    bVar13 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar13);
  *piVar12 = *piVar12 + uVar4;
  piVar8 = (int *)(iVar7 + -0x3f7be2c0);
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    bVar13 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar13);
  *piVar8 = *piVar8 + uVar4;
  piVar6 = (int *)(param_2 + 100);
  if (uVar10 < 2) {
    iVar7 = 4;
  }
  else {
    iVar7 = 0;
  }
  HintPreloadData(piVar6);
  *(uint *)(iVar7 + param_2 + 0x30) = *(int *)(iVar7 + param_2 + 0x30) + uVar4;
  do {
    ExclusiveAccess(piVar6);
    bVar13 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar13);
  *piVar6 = *piVar6 + iStack_48;
  HintPreloadData(0xc08423cc);
  do {
    ExclusiveAccess(0xc08423cc);
    bVar13 = (bool)hasExclusiveAccess(0xc08423cc);
  } while (!bVar13);
  enableIRQinterrupts();
  if (uVar4 == 0) {
    _DAT_c08423cc = _DAT_c08423cc + iStack_48;
    return 0;
  }
  piStack_50 = &iStack_34;
  uStack_4c = 0;
  puStack_54 = &uStack_38;
  puStack_58 = &uStack_40;
  puStack_5c = &uStack_3c;
  puStack_60 = &uStack_44;
  _DAT_c08423cc = _DAT_c08423cc + iStack_48;
  uVar2 = shrink_page_list(&pppppppuStack_30,iVar11,param_3,1);
  disableIRQinterrupts();
  HintPreloadData(piVar12);
  putback_inactive_pages(param_2,&pppppppuStack_30);
  do {
    ExclusiveAccess(piVar12);
    bVar13 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar13);
  *piVar12 = *piVar12 + -uVar4;
  HintPreloadData(piVar8);
  do {
    ExclusiveAccess(piVar8);
    bVar13 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar13);
  *piVar8 = *piVar8 + -uVar4;
  enableIRQinterrupts();
  uVar15 = free_hot_cold_page_list(&pppppppuStack_30,1);
  uVar10 = uStack_38;
  uVar14 = in_cpsr;
  if (uStack_38 != 0 && uStack_38 == uVar4) {
    uVar10 = (uint)(byte)((uStack_38 == 0 || uStack_38 != uVar4) << 3 | 4U | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 4;
    uVar14 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
  }
  if (uStack_44 != 0) {
    uVar10 = uStack_40;
    if (uStack_44 == uStack_40) {
      uVar10 = (uint)(byte)(((int)(uStack_44 - uStack_40) < 0) << 4 | 8U |
                            (uStack_40 <= uStack_44) << 2 | SBORROW4(uStack_44,uStack_40) << 1 |
                           in_Q) << 0x1b;
      disableIRQinterrupts();
      *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 1;
      in_Q = (uVar14 >> 0x1b & 1) != 0;
    }
  }
  if (uStack_3c == uVar4) {
    uVar10 = (uint)(byte)(((int)(uStack_3c - uVar4) < 0) << 4 | 8U | (uVar4 <= uStack_3c) << 2 |
                          SBORROW4(uStack_3c,uVar4) << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 2;
  }
  if ((iStack_34 != 0) &&
     (iVar7 = current_may_throttle((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar10), iVar7 != 0)
     ) {
    congestion_wait(0,10);
  }
  if ((int)((uint)(byte)param_3[7] << 0x1b) < 0) {
    return uVar2;
  }
  if ((*(uint *)(*(int *)(((uint)&puStack_60 & 0xffffe000) + 0xc) + 0xc) & 0x40000) != 0) {
    return uVar2;
  }
  iVar7 = current_may_throttle();
  if (iVar7 == 0) {
    return uVar2;
  }
  wait_iff_congested(iVar11,0,10);
  return uVar2;
}
