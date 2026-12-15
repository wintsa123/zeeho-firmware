// 功能：类似 iov_iter_get_pages 但由函数内部自动分配页数组：估算页数后调用 get_pages_array，再锁定用户页或取 pipe 页；失败时 kvfree 页数组并返回错误码。
// 名称：iov_iter_get_pages_alloc
// 地址：0xc053a66c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iov_iter_get_pages_alloc(uint *param_1,int *param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_24;

  uVar12 = param_1[2];
  if (param_3 <= param_1[2]) {
    uVar12 = param_3;
  }
  if (uVar12 == 0) {
    return 0;
  }
  uVar10 = *param_1;
  if ((int)(uVar10 << 0x1c) < 0) {
    iVar3 = sanity();
    if (iVar3 != 0) {
      uVar10 = param_1[1];
      uVar5 = param_1[4];
      if ((uVar10 != 0) &&
         (*(undefined **)(uVar5 * 0x18 + *(int *)(param_1[3] + 0x44) + 0xc) != &DAT_c06d33a8 ||
          uVar10 == 0x1000)) {
        uVar10 = 0;
        uVar5 = *(int *)(param_1[3] + 0x1c) - 1U & uVar5 + 1;
      }
      *param_4 = uVar10;
      uVar4 = ((*(int *)(param_1[3] + 0x18) + -1) - uVar5 & *(int *)(param_1[3] + 0x1c) - 1U) + 1;
      uVar13 = uVar4 * 0x1000 - uVar10;
      if (uVar12 <= uVar13) {
        uVar4 = uVar12 + 0xfff + uVar10 >> 0xc;
        uVar13 = uVar12;
      }
      piVar8 = (int *)get_pages_array(uVar4);
      if (piVar8 == (int *)0x0) {
        return 0xfffffff4;
      }
      uVar10 = param_1[3];
      uStack_24 = uVar5;
      uVar12 = push_pipe(param_1,uVar13,&uStack_24,param_4);
      if (uVar12 == 0) {
        uVar12 = 0xfffffff2;
      }
      else {
        uVar5 = *param_4;
        if (0 < (int)(uVar5 + uVar12)) {
          piVar9 = piVar8;
          do {
            iVar3 = *(int *)(*(int *)(uVar10 + 0x44) + uStack_24 * 0x18);
            piVar6 = piVar9 + 1;
            *piVar9 = iVar3;
            if ((*(uint *)(iVar3 + 0x14) & 1) != 0) {
              iVar3 = *(uint *)(iVar3 + 0x14) - 1;
            }
            piVar9 = (int *)(iVar3 + 0x10);
            HintPreloadData(piVar9);
            do {
              ExclusiveAccess(piVar9);
              bVar2 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar2);
            *piVar9 = *piVar9 + 1;
            uStack_24 = uStack_24 + 1 & *(int *)(uVar10 + 0x1c) - 1U;
            piVar9 = piVar6;
          } while (piVar6 != piVar8 + ((uVar5 + uVar12) - 1 >> 0xc) + 1);
        }
      }
      *param_2 = (int)piVar8;
      return uVar12;
    }
  }
  else {
    uVar5 = param_1[1];
    if ((int)(uVar10 << 0x1d) < 0) {
      piVar8 = (int *)param_1[3];
      iVar3 = *piVar8;
      if (piVar8[1] - uVar5 <= uVar12) {
        uVar12 = piVar8[1] - uVar5;
      }
      if (uVar12 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      *param_4 = uVar5 + piVar8[2];
      piVar8 = (int *)get_pages_array(1);
      *param_2 = (int)piVar8;
      if (piVar8 == (int *)0x0) {
        return 0xfffffff4;
      }
      *piVar8 = iVar3;
      if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
        iVar3 = *(int *)(iVar3 + 0x14) + -1;
      }
      piVar8 = (int *)(iVar3 + 0x10);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
      return uVar12;
    }
    puVar7 = (uint *)param_1[3];
    if ((uVar10 & 2) == 0) {
      uVar10 = puVar7[1] - uVar5;
      if (uVar12 <= uVar10) {
        uVar10 = uVar12;
      }
      if (uVar10 == 0) {
        do {
          puVar1 = puVar7 + 3;
          puVar7 = puVar7 + 2;
          uVar10 = *puVar1;
          if (uVar12 <= *puVar1) {
            uVar10 = uVar12;
          }
        } while (uVar10 == 0);
        uVar5 = *puVar7;
      }
      else {
        uVar5 = *puVar7 + uVar5;
      }
      *param_4 = uVar5 & 0xfff;
      iVar11 = (uVar5 & 0xfff) + uVar10;
      uVar12 = iVar11 + 0xfffU >> 0xc;
      iVar3 = get_pages_array(uVar12);
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      uVar10 = get_user_pages_fast(uVar5 & 0xfffff000,uVar12,~*param_1 & 1,iVar3);
      if ((int)uVar10 < 0) {
        kvfree(iVar3);
        return uVar10;
      }
      *param_2 = iVar3;
      if (uVar12 != uVar10) {
        iVar11 = uVar10 << 0xc;
      }
      return iVar11 - *param_4;
    }
    uVar5 = puVar7[1] - uVar5;
    if (uVar12 <= uVar5) {
      uVar5 = uVar12;
    }
    while (uVar5 == 0) {
      puVar1 = puVar7 + 3;
      puVar7 = puVar7 + 2;
      uVar5 = *puVar1;
      if (uVar12 <= *puVar1) {
        uVar5 = uVar12;
      }
    }
  }
  return 0xfffffff2;
}
