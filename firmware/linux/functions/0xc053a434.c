// 功能：把 iov_iter 当前数据锁定到物理页并返回页数组：用户 iovec 用 get_user_pages_fast 锁定，pipe 直接取已有页，按 maxsize 截断并输出起始页内偏移，返回可访问字节数。
// 名称：iov_iter_get_pages
// 地址：0xc053a434
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iov_iter_get_pages(uint *param_1,int *param_2,uint param_3,uint param_4,uint *param_5)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint auStack_24 [2];

  uVar4 = param_1[2];
  if (param_3 <= param_1[2]) {
    uVar4 = param_3;
  }
  if (uVar4 == 0) {
    return 0;
  }
  uVar5 = *param_1;
  if ((int)(uVar5 << 0x1c) < 0) {
    iVar8 = sanity();
    if (iVar8 != 0) {
      uVar5 = param_1[1];
      auStack_24[0] = param_1[4];
      if ((uVar5 != 0) &&
         (*(undefined **)(auStack_24[0] * 0x18 + *(int *)(param_1[3] + 0x44) + 0xc) != &DAT_c06d33a8
          || uVar5 == 0x1000)) {
        uVar5 = 0;
        auStack_24[0] = *(int *)(param_1[3] + 0x1c) - 1U & auStack_24[0] + 1;
      }
      *param_5 = uVar5;
      uVar9 = param_1[3];
      uVar3 = ((*(int *)(uVar9 + 0x18) + -1) - auStack_24[0] & *(int *)(uVar9 + 0x1c) - 1U) + 1;
      if (uVar3 <= param_4) {
        param_4 = uVar3;
      }
      uVar5 = param_4 * 0x1000 - uVar5;
      if (uVar4 <= uVar5) {
        uVar5 = uVar4;
      }
      uVar4 = push_pipe(param_1,uVar5,auStack_24,param_5);
      if (uVar4 != 0) {
        uVar5 = *param_5;
        if ((int)(uVar5 + uVar4) < 1) {
          return uVar4;
        }
        piVar7 = param_2;
        do {
          iVar8 = *(int *)(*(int *)(uVar9 + 0x44) + auStack_24[0] * 0x18);
          piVar10 = piVar7 + 1;
          *piVar7 = iVar8;
          if (*(int *)(iVar8 + 0x14) << 0x1f < 0) {
            iVar8 = *(int *)(iVar8 + 0x14) + -1;
          }
          piVar7 = (int *)(iVar8 + 0x10);
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar2 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar2);
          *piVar7 = *piVar7 + 1;
          auStack_24[0] = auStack_24[0] + 1 & *(int *)(uVar9 + 0x1c) - 1U;
          piVar7 = piVar10;
        } while (param_2 + ((uVar5 + uVar4) - 1 >> 0xc) + 1 != piVar10);
        return uVar4;
      }
    }
  }
  else {
    uVar3 = param_1[1];
    if ((int)(uVar5 << 0x1d) < 0) {
      piVar7 = (int *)param_1[3];
      iVar8 = *piVar7;
      uVar5 = piVar7[1] - uVar3;
      if (uVar4 <= piVar7[1] - uVar3) {
        uVar5 = uVar4;
      }
      if (uVar5 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      *param_5 = uVar3 + piVar7[2];
      *param_2 = iVar8;
      if (*(int *)(iVar8 + 0x14) << 0x1f < 0) {
        iVar8 = *(int *)(iVar8 + 0x14) + -1;
      }
      piVar7 = (int *)(iVar8 + 0x10);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar2 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar2);
      *piVar7 = *piVar7 + 1;
      return uVar5;
    }
    puVar6 = (uint *)param_1[3];
    if ((uVar5 & 2) == 0) {
      uVar5 = puVar6[1] - uVar3;
      if (uVar4 <= puVar6[1] - uVar3) {
        uVar5 = uVar4;
      }
      if (uVar5 == 0) {
        do {
          puVar1 = puVar6 + 3;
          puVar6 = puVar6 + 2;
          uVar5 = *puVar1;
          if (uVar4 <= *puVar1) {
            uVar5 = uVar4;
          }
        } while (uVar5 == 0);
        uVar3 = *puVar6;
        *param_5 = uVar3 & 0xfff;
        uVar5 = uVar5 + (uVar3 & 0xfff);
        uVar4 = *param_1;
        uVar9 = param_4 << 0xc;
        if (uVar5 <= param_4 << 0xc) {
          uVar9 = uVar5;
        }
      }
      else {
        uVar3 = *puVar6 + uVar3;
        *param_5 = uVar3 & 0xfff;
        uVar5 = (uVar3 & 0xfff) + uVar5;
        uVar4 = *param_1;
        uVar9 = param_4 << 0xc;
        if (uVar5 <= param_4 << 0xc) {
          uVar9 = uVar5;
        }
      }
      uVar5 = uVar9 + 0xfff >> 0xc;
      uVar4 = get_user_pages_fast(uVar3 & 0xfffff000,uVar5,~uVar4 & 1,param_2);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      if (uVar5 != uVar4) {
        uVar9 = uVar4 << 0xc;
      }
      return uVar9 - *param_5;
    }
    uVar5 = puVar6[1] - uVar3;
    if (uVar4 <= puVar6[1] - uVar3) {
      uVar5 = uVar4;
    }
    while (uVar5 == 0) {
      puVar1 = puVar6 + 3;
      puVar6 = puVar6 + 2;
      uVar5 = *puVar1;
      if (uVar4 <= *puVar1) {
        uVar5 = uVar4;
      }
    }
  }
  return 0xfffffff2;
}
