// 功能：将未回收页放回非活动 LRU：按页是否可回收、隔离状态分组处理并更新统计。
// 名称：putback_inactive_pages
// 地址：0xc046ec80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void putback_inactive_pages(int param_1,uint ******param_2)

{
  bool bVar1;
  int iVar2;
  uint *******pppppppuVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint ******ppppppuVar7;
  uint ******ppppppuVar8;
  int iVar9;
  int *piVar10;
  uint *******pppppppuVar11;
  uint *******pppppppuVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uStack_44;
  int iStack_40;
  uint *******pppppppuStack_30;
  uint *******pppppppuStack_2c;

  ppppppuVar7 = (uint ******)*param_2;
  pppppppuStack_30 = (uint *******)&pppppppuStack_30;
  pppppppuVar3 = (uint *******)&pppppppuStack_30;
  do {
    while( true ) {
      while( true ) {
        if (param_2 == ppppppuVar7) {
          if (&pppppppuStack_30 != (uint ********)pppppppuStack_30) {
            ppppppuVar7 = (uint ******)*param_2;
            pppppppuStack_30[1] = param_2;
            *param_2 = (uint *****)pppppppuStack_30;
            *pppppppuVar3 = ppppppuVar7;
            ppppppuVar7[1] = (uint *****)pppppppuVar3;
          }
          return;
        }
        pppppppuVar11 = (uint *******)param_2[1];
        pppppppuVar12 = pppppppuVar11 + -5;
        ppppppuVar7 = *pppppppuVar11;
        ppppppuVar8 = pppppppuVar11[1];
        ppppppuVar7[1] = (uint *****)ppppppuVar8;
        *ppppppuVar8 = (uint *****)ppppppuVar7;
        *pppppppuVar11 = (uint ******)0x100;
        pppppppuVar11[1] = (uint ******)0x200;
        pppppppuStack_2c = pppppppuVar3;
        iVar2 = page_evictable(pppppppuVar12);
        if (iVar2 != 0) break;
        enableIRQinterrupts();
        putback_lru_page(pppppppuVar12);
        disableIRQinterrupts();
        ppppppuVar7 = (uint ******)*param_2;
        pppppppuVar3 = pppppppuStack_2c;
      }
      if ((int)*pppppppuVar11 << 0x1f < 0) {
        pppppppuVar3 = (uint *******)((int)*pppppppuVar11 - 1);
      }
      else {
        pppppppuVar3 = pppppppuVar12;
      }
      disableIRQinterrupts();
      *pppppppuVar3 = (uint ******)((uint)*pppppppuVar3 | 0x20);
      if ((int)*pppppppuVar11 << 0x1f < 0) {
        pppppppuVar3 = (uint *******)((int)*pppppppuVar11 - 1);
      }
      else {
        pppppppuVar3 = pppppppuVar12;
      }
      if (((uint)*pppppppuVar3 & 0x80000) == 0) {
        if ((int)*pppppppuVar11 << 0x1f < 0) {
          pppppppuVar3 = (uint *******)((int)*pppppppuVar11 - 1);
        }
        else {
          pppppppuVar3 = pppppppuVar12;
        }
        if ((~((uint)*pppppppuVar3 >> 0x12) & 1) == 0) {
          iVar13 = 4;
          uVar5 = 1;
          uVar15 = 0;
        }
        else {
          iVar13 = 0xc;
          uVar5 = 3;
          uVar15 = 2;
        }
        if ((int)*pppppppuVar11 << 0x1f < 0) {
          pppppppuVar3 = (uint *******)((int)*pppppppuVar11 - 1);
        }
        else {
          pppppppuVar3 = pppppppuVar12;
        }
        if ((int)*pppppppuVar3 << 0x19 < 0) {
          uStack_44 = uVar5 + 1;
          uVar14 = uVar5 & 0xfffffffd;
          iVar9 = (uVar5 + 0x19c) * 4;
          iVar16 = uVar5 << 3;
          iStack_40 = iVar9 + -0x66c;
          iVar2 = iVar13;
          uVar15 = uVar5;
        }
        else {
          uVar14 = 0;
          iVar16 = uVar15 << 3;
          iVar9 = (uVar15 + 0x19c) * 4;
          iVar2 = iVar9 + -0x670;
          uStack_44 = uVar5;
          iStack_40 = iVar13;
        }
      }
      else {
        uVar14 = 4;
        uVar15 = 4;
        iStack_40 = 0x14;
        iVar2 = 0x10;
        iVar16 = 0x20;
        uStack_44 = 5;
        iVar9 = 0x680;
      }
      ppppppuVar7 = pppppppuVar11[-5];
      iVar13 = param_1 + -0x628;
      piVar10 = (int *)(iVar9 + iVar13);
      HintPreloadData(piVar10);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      piVar4 = (int *)(&DAT_c08423b0 + iVar2);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piVar6 = (int *)(iVar13 + (((int)ppppppuVar7 >> 0x1f) * -0xb8 + uStack_44 + 0xa8) * 4);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      piVar6 = (int *)(&DAT_c0842418 + iStack_40);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      ppppppuVar7 = *(uint *******)(param_1 + uVar15 * 8);
      ppppppuVar7[1] = (uint *****)pppppppuVar11;
      *pppppppuVar11 = ppppppuVar7;
      pppppppuVar11[1] = (uint ******)(param_1 + iVar16);
      *(uint ********)(param_1 + iVar16) = pppppppuVar11;
      if (uVar14 == 1) {
        if (uVar15 - 2 < 2) {
          iVar2 = 4;
        }
        else {
          iVar2 = 0;
        }
        *(int *)(iVar2 + param_1 + 0x28) = *(int *)(iVar2 + param_1 + 0x28) + 1;
      }
      pppppppuVar3 = pppppppuVar11 + -1;
      HintPreloadData(pppppppuVar3);
      do {
        ExclusiveAccess(pppppppuVar3);
        ppppppuVar7 = *pppppppuVar3;
        bVar1 = (bool)hasExclusiveAccess(pppppppuVar3);
      } while (!bVar1);
      *pppppppuVar3 = (uint ******)((int)ppppppuVar7 - 1U);
      if ((uint ******)((int)ppppppuVar7 - 1U) == (uint ******)0x0) break;
LAB_c046ef06:
      ppppppuVar7 = (uint ******)*param_2;
      pppppppuVar3 = pppppppuStack_2c;
    }
    HintPreloadData(piVar10);
    if (((uint)*pppppppuVar11 & 1) == 0) {
      pppppppuVar3 = pppppppuVar12;
    }
    else {
      pppppppuVar3 = (uint *******)((int)*pppppppuVar11 - 1);
    }
    *pppppppuVar3 = (uint ******)((uint)*pppppppuVar3 & 0xffffffdf);
    if (((uint)*pppppppuVar11 & 1) == 0) {
      pppppppuVar3 = pppppppuVar12;
    }
    else {
      pppppppuVar3 = (uint *******)((int)*pppppppuVar11 - 1);
    }
    *pppppppuVar3 = (uint ******)((uint)*pppppppuVar3 & 0xffffffbf);
    ppppppuVar8 = *pppppppuVar11;
    ppppppuVar7 = pppppppuVar11[1];
    ppppppuVar8[1] = (uint *****)ppppppuVar7;
    *ppppppuVar7 = (uint *****)ppppppuVar8;
    ppppppuVar7 = pppppppuVar11[-5];
    *pppppppuVar11 = (uint ******)0x100;
    pppppppuVar11[1] = (uint ******)0x200;
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + -1;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
    piVar10 = (int *)(iVar13 + (((int)ppppppuVar7 >> 0x1f) * -0xb8 + uStack_44 + 0xa8) * 4);
    HintPreloadData(piVar10);
    do {
      ExclusiveAccess(piVar10);
      bVar1 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar1);
    *piVar10 = *piVar10 + -1;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + -1;
    if (((int)pppppppuVar11[-5] << 0x11 < 0) || ((int)*pppppppuVar11 << 0x1f < 0)) {
      enableIRQinterrupts();
      (**(code **)(&DAT_c06d15d4 + (uint)*(ushort *)(pppppppuVar11 + 9) * 4))(pppppppuVar12);
      disableIRQinterrupts();
      goto LAB_c046ef06;
    }
    pppppppuStack_30[1] = (uint ******)pppppppuVar11;
    *pppppppuVar11 = (uint ******)pppppppuStack_30;
    pppppppuVar11[1] = (uint ******)&pppppppuStack_30;
    ppppppuVar7 = (uint ******)*param_2;
    pppppppuStack_30 = pppppppuVar11;
    pppppppuVar3 = pppppppuStack_2c;
  } while( true );
}
