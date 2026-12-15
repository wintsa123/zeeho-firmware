// 功能：从 buddy 分配指定 order/migratetype 的页块：按迁移类型遍历 freelist，找到后摘链并拆分高阶块，必要时切 fallback 类型迁移页块。
// 名称：__rmqueue
// 地址：0xc0466484
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __rmqueue(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  char acStack_29 [5];

  if (param_2 < 0xb) {
    iVar7 = param_3 * 8;
    piVar4 = (int *)(param_2 * 0x34 + iVar7 + 0x40 + param_1);
    uVar6 = param_2;
    do {
      piVar9 = (int *)*piVar4;
      iVar1 = ((param_3 * -8 + -0x40) - param_1) + (int)piVar4;
      if ((piVar4 != piVar9) && (piVar5 = piVar9 + -5, piVar5 != (int *)0x0)) {
        piVar4 = (int *)piVar9[1];
        iVar10 = uVar6 * 0x34 + param_1;
        iVar2 = *piVar9;
        if ((int)param_2 < (int)uVar6) {
          iVar1 = iVar1 + 0x40;
        }
        *(int **)(iVar2 + 4) = piVar4;
        if ((int)param_2 < (int)uVar6) {
          iVar1 = iVar1 + param_1;
        }
        *piVar4 = iVar2;
        piVar9[1] = 0x200;
        piVar9[-2] = -1;
        *piVar9 = 0x100;
        piVar9[2] = 0;
        uVar3 = 1 << (uVar6 & 0xff);
        *(int *)(iVar10 + 0x70) = *(int *)(iVar10 + 0x70) + -1;
        if ((int)param_2 < (int)uVar6) {
          do {
            iVar2 = iVar1 + -0x34;
            uVar3 = uVar3 >> 1;
            uVar6 = uVar6 - 1;
            iVar10 = *(int *)(iVar2 + param_3 * 8);
            *(int **)(iVar10 + 4) = piVar5 + uVar3 * 8 + 5;
            piVar5[uVar3 * 8 + 5] = iVar10;
            piVar5[uVar3 * 8 + 6] = iVar2 + iVar7;
            *(int **)(iVar2 + iVar7) = piVar5 + uVar3 * 8 + 5;
            *(int *)(iVar1 + -4) = *(int *)(iVar1 + -4) + 1;
            piVar5[uVar3 * 8 + 7] = uVar6;
            piVar5[uVar3 * 8 + 3] = -0x80;
            iVar1 = iVar2;
          } while (param_2 != uVar6);
        }
        piVar9[-3] = param_3;
        return piVar5;
      }
      uVar6 = uVar6 + 1;
      piVar4 = piVar4 + 0xd;
    } while (uVar6 != 0xb);
    if (param_3 == 1) {
      piVar4 = (int *)(param_2 * 0x34 + 0x60 + param_1);
      uVar6 = param_2;
      do {
        piVar9 = (int *)*piVar4;
        iVar1 = (-0x60 - param_1) + (int)piVar4;
        if ((piVar4 != piVar9) && (piVar5 = piVar9 + -5, piVar5 != (int *)0x0)) {
          piVar4 = (int *)piVar9[1];
          iVar7 = uVar6 * 0x34 + param_1;
          iVar2 = *piVar9;
          if ((int)param_2 < (int)uVar6) {
            iVar1 = iVar1 + 0x40;
          }
          *(int **)(iVar2 + 4) = piVar4;
          uVar3 = uVar6;
          if ((int)param_2 < (int)uVar6) {
            uVar3 = 0xffffff80;
          }
          *piVar4 = iVar2;
          piVar9[1] = 0x200;
          piVar9[-2] = -1;
          *piVar9 = 0x100;
          piVar9[2] = 0;
          uVar8 = 1 << (uVar6 & 0xff);
          *(int *)(iVar7 + 0x70) = *(int *)(iVar7 + 0x70) + -1;
          if ((int)param_2 < (int)uVar6) {
            iVar7 = param_1 + iVar1;
            do {
              uVar8 = uVar8 >> 1;
              uVar6 = uVar6 - 1;
              iVar1 = *(int *)(iVar7 + -0x14);
              *(int **)(iVar1 + 4) = piVar5 + uVar8 * 8 + 5;
              piVar5[uVar8 * 8 + 5] = iVar1;
              piVar5[uVar8 * 8 + 6] = iVar7 + -0x14;
              *(int **)(iVar7 + -0x14) = piVar5 + uVar8 * 8 + 5;
              *(int *)(iVar7 + -4) = *(int *)(iVar7 + -4) + 1;
              piVar5[uVar8 * 8 + 7] = uVar6;
              piVar5[uVar8 * 8 + 3] = uVar3;
              iVar7 = iVar7 + -0x34;
            } while (param_2 != uVar6);
          }
          piVar9[-3] = 4;
          return piVar5;
        }
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 0xd;
      } while (uVar6 != 0xb);
    }
    iVar1 = param_1 + 0x248;
    uVar6 = 10;
    do {
      iVar2 = find_suitable_fallback(iVar1,uVar6,param_3,0,acStack_29);
      if (iVar2 != -1) {
        piVar9 = *(int **)(uVar6 * 0x34 + iVar2 * 8 + param_1 + 0x40);
        piVar4 = piVar9 + -5;
        if (acStack_29[0] != '\0') {
          if ((uint)piVar9[2] < 10) {
            iVar2 = move_freepages_block(param_1,piVar4);
            if ((0x1ff < iVar2) || (DAT_c08008ec != 0)) {
              set_pageblock_migratetype(piVar4,param_3);
            }
          }
          else {
            iVar2 = 1 << (piVar9[2] - 10U & 0xff);
            iVar10 = iVar2 + -1;
            if (iVar2 != 0) {
              piVar5 = piVar4;
              do {
                iVar10 = iVar10 + -1;
                set_pageblock_migratetype(piVar5,param_3);
                piVar5 = piVar5 + 0x2000;
              } while (iVar10 != -1);
            }
          }
        }
        param_1 = uVar6 * 0x34 + param_1;
        uVar3 = 1 << (uVar6 & 0xff);
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
        iVar2 = *piVar9;
        piVar5 = (int *)piVar9[1];
        *(int **)(iVar2 + 4) = piVar5;
        *piVar5 = iVar2;
        *piVar9 = 0x100;
        piVar9[1] = 0x200;
        piVar9[-2] = -1;
        piVar9[2] = 0;
        if ((int)param_2 < (int)uVar6) {
          do {
            iVar2 = iVar1 + -0x34;
            uVar3 = uVar3 >> 1;
            uVar6 = uVar6 - 1;
            iVar10 = *(int *)(iVar2 + param_3 * 8);
            *(int **)(iVar10 + 4) = piVar4 + uVar3 * 8 + 5;
            piVar4[uVar3 * 8 + 5] = iVar10;
            piVar4[uVar3 * 8 + 6] = iVar2 + iVar7;
            *(int **)(iVar2 + iVar7) = piVar4 + uVar3 * 8 + 5;
            *(int *)(iVar1 + -4) = *(int *)(iVar1 + -4) + 1;
            piVar4[uVar3 * 8 + 7] = uVar6;
            piVar4[uVar3 * 8 + 3] = -0x80;
            iVar1 = iVar2;
          } while (param_2 != uVar6);
        }
        piVar9[-3] = param_3;
        return piVar4;
      }
      uVar6 = uVar6 - 1;
      iVar1 = iVar1 + -0x34;
      bVar12 = uVar6 <= param_2;
      bVar11 = param_2 == uVar6;
      if (!bVar12 || bVar11) {
        bVar12 = 9 < uVar6;
        bVar11 = uVar6 == 10;
      }
    } while (!bVar12 || bVar11);
  }
  return (int *)0x0;
}
