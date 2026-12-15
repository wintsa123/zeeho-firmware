// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68，操作全局量 LAB_00f50448、LAB_00f50558，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f50178
// 地址：0xf50178
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f50178(undefined4 *param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  char cVar18;
  uint local_30;

  uVar1 = param_3 >> 2;
  local_30 = param_2;
  do {
    if ((((uint)param_1 & 3) == 0) && ((param_3 & 3) == 0)) {
      cVar18 = param_3 != 4;
    }
    else {
      cVar18 = '\x02';
    }
    if (local_30 < 7) {
      puVar14 = param_1;
      do {
        puVar14 = (undefined4 *)((int)puVar14 + param_3);
        if ((undefined4 *)(param_3 * local_30 + (int)param_1) <= puVar14) {
          return;
        }
        puVar10 = puVar14;
        while (param_1 < puVar10) {
          puVar11 = (undefined4 *)((int)puVar10 - param_3);
          iVar4 = (*param_4)(puVar11,puVar10);
          if (iVar4 < 1) break;
          if (cVar18 == '\0') {
            uVar7 = *puVar10;
            *puVar10 = *puVar11;
            *puVar11 = uVar7;
          }
          else if (cVar18 == '\x01') {
            puVar16 = puVar11;
            uVar8 = uVar1;
            do {
              uVar7 = *puVar10;
              uVar8 = uVar8 - 1;
              *puVar10 = *puVar16;
              *puVar16 = uVar7;
              puVar16 = puVar16 + 1;
              puVar10 = puVar10 + 1;
            } while (0 < (int)uVar8);
          }
          else {
            iVar4 = 0;
            do {
              uVar2 = *(undefined1 *)((int)puVar10 + iVar4);
              *(undefined1 *)((int)puVar10 + iVar4) = *(undefined1 *)((int)puVar11 + iVar4);
              *(undefined1 *)((int)puVar11 + iVar4) = uVar2;
              iVar4 = iVar4 + 1;
            } while (0 < (int)(param_3 - iVar4));
          }
          puVar10 = puVar11;
        }
      } while( true );
    }
    puVar14 = (undefined4 *)(param_3 * (local_30 >> 1) + (int)param_1);
    if (local_30 != 7) {
      puVar10 = (undefined4 *)(param_3 * (local_30 - 1) + (int)param_1);
      if (local_30 < 0x29) {
        puVar11 = param_1;
      }
      else {
        iVar15 = param_3 * (local_30 >> 3);
        puVar11 = (undefined4 *)((int)param_1 + iVar15);
        puVar16 = (undefined4 *)((int)param_1 + iVar15 * 2);
        iVar4 = (*param_4)(param_1,puVar11);
        if (iVar4 < 0) {
          iVar4 = (*param_4)();
          if (-1 < iVar4) {
            iVar4 = (*param_4)(param_1,puVar16);
            if (iVar4 < 0) {
              puVar11 = puVar16;
            }
            else {
              puVar11 = param_1;
            }
          }
        }
        else {
          iVar4 = (*param_4)(puVar11,puVar16);
          if (iVar4 < 1) {
            iVar4 = (*param_4)(param_1,puVar16);
            if (iVar4 < 0) {
              puVar11 = param_1;
            }
            else {
              puVar11 = puVar16;
            }
          }
        }
        puVar17 = (undefined4 *)((int)puVar14 + -iVar15);
        puVar16 = (undefined4 *)((int)puVar14 + iVar15);
        iVar4 = (*param_4)(puVar17,puVar14);
        if (iVar4 < 0) {
          iVar4 = (*param_4)();
          if (-1 < iVar4) {
            iVar4 = (*param_4)(puVar17,puVar16);
            if (iVar4 < 0) {
              puVar14 = puVar16;
            }
            else {
              puVar14 = puVar17;
            }
          }
        }
        else {
          iVar4 = (*param_4)(puVar14,puVar16);
          if (iVar4 < 1) {
            iVar4 = (*param_4)(puVar17,puVar16);
            if (iVar4 < 0) {
              puVar14 = puVar17;
            }
            else {
              puVar14 = puVar16;
            }
          }
        }
        puVar16 = (undefined4 *)((int)puVar10 + iVar15 * -2);
        puVar17 = (undefined4 *)((int)puVar10 + -iVar15);
        iVar4 = (*param_4)(puVar16,puVar17);
        if (iVar4 < 0) {
          iVar4 = (*param_4)();
          if (iVar4 < 0) {
LAB_00f50448:
            puVar10 = puVar17;
          }
          else {
            iVar4 = (*param_4)(puVar16,puVar10);
            if (-1 < iVar4) {
              puVar10 = puVar16;
            }
          }
        }
        else {
          iVar4 = (*param_4)(puVar17,puVar10);
          if (0 < iVar4) goto LAB_00f50448;
          iVar4 = (*param_4)(puVar16,puVar10);
          if (iVar4 < 0) {
            puVar10 = puVar16;
          }
        }
      }
      iVar4 = (*param_4)(puVar11,puVar14);
      if (iVar4 < 0) {
        iVar4 = (*param_4)();
        if (-1 < iVar4) {
          iVar4 = (*param_4)(puVar11,puVar10);
          if (iVar4 < 0) {
            puVar14 = puVar10;
          }
          else {
            puVar14 = puVar11;
          }
        }
      }
      else {
        iVar4 = (*param_4)(puVar14,puVar10);
        if (iVar4 < 1) {
          iVar4 = (*param_4)(puVar11,puVar10);
          if (iVar4 < 0) {
            puVar14 = puVar11;
          }
          else {
            puVar14 = puVar10;
          }
        }
      }
    }
    if (cVar18 == '\0') {
      uVar7 = *param_1;
      *param_1 = *puVar14;
      *puVar14 = uVar7;
    }
    else if (cVar18 == '\x01') {
      puVar10 = param_1;
      uVar8 = uVar1;
      do {
        uVar7 = *puVar10;
        uVar8 = uVar8 - 1;
        *puVar10 = *puVar14;
        *puVar14 = uVar7;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      } while (0 < (int)uVar8);
    }
    else {
      iVar4 = 0;
      do {
        uVar2 = *(undefined1 *)((int)param_1 + iVar4);
        *(undefined1 *)((int)param_1 + iVar4) = *(undefined1 *)((int)puVar14 + iVar4);
        *(undefined1 *)((int)puVar14 + iVar4) = uVar2;
        iVar4 = iVar4 + 1;
      } while (0 < (int)(param_3 - iVar4));
    }
    bVar3 = false;
    puVar17 = (undefined4 *)((int)param_1 + param_3);
    puVar16 = (undefined4 *)(param_3 * (local_30 - 1) + (int)param_1);
    puVar14 = puVar17;
    puVar10 = puVar17;
    puVar11 = puVar16;
LAB_00f50558:
    for (; puVar14 <= puVar16; puVar14 = (undefined4 *)((int)puVar14 + param_3)) {
      iVar4 = (*param_4)(puVar14,param_1);
      if (0 < iVar4) break;
      if (iVar4 == 0) {
        if (cVar18 == '\0') {
          uVar7 = *puVar10;
          *puVar10 = *puVar14;
          *puVar14 = uVar7;
        }
        else {
          iVar4 = 0;
          if (cVar18 == '\x01') {
            puVar13 = puVar10;
            puVar6 = puVar14;
            uVar8 = uVar1;
            do {
              uVar7 = *puVar13;
              uVar8 = uVar8 - 1;
              *puVar13 = *puVar6;
              *puVar6 = uVar7;
              puVar13 = puVar13 + 1;
              puVar6 = puVar6 + 1;
            } while (0 < (int)uVar8);
          }
          else {
            do {
              uVar2 = *(undefined1 *)((int)puVar10 + iVar4);
              *(undefined1 *)((int)puVar10 + iVar4) = *(undefined1 *)((int)puVar14 + iVar4);
              *(undefined1 *)((int)puVar14 + iVar4) = uVar2;
              iVar4 = iVar4 + 1;
            } while (0 < (int)(param_3 - iVar4));
          }
        }
        puVar10 = (undefined4 *)((int)puVar10 + param_3);
        bVar3 = true;
      }
    }
    for (; puVar14 <= puVar16; puVar16 = (undefined4 *)((int)puVar16 - param_3)) {
      iVar4 = (*param_4)(puVar16,param_1);
      if (iVar4 < 0) goto LAB_00f506bc;
      if (iVar4 == 0) {
        if (cVar18 == '\0') {
          uVar7 = *puVar16;
          *puVar16 = *puVar11;
          *puVar11 = uVar7;
        }
        else {
          iVar4 = 0;
          if (cVar18 == '\x01') {
            puVar13 = puVar16;
            puVar6 = puVar11;
            uVar8 = uVar1;
            do {
              uVar7 = *puVar13;
              uVar8 = uVar8 - 1;
              *puVar13 = *puVar6;
              *puVar6 = uVar7;
              puVar13 = puVar13 + 1;
              puVar6 = puVar6 + 1;
            } while (0 < (int)uVar8);
          }
          else {
            do {
              uVar2 = *(undefined1 *)((int)puVar16 + iVar4);
              *(undefined1 *)((int)puVar16 + iVar4) = *(undefined1 *)((int)puVar11 + iVar4);
              *(undefined1 *)((int)puVar11 + iVar4) = uVar2;
              iVar4 = iVar4 + 1;
            } while (0 < (int)(param_3 - iVar4));
          }
        }
        puVar11 = (undefined4 *)((int)puVar11 - param_3);
        bVar3 = true;
      }
    }
    puVar13 = (undefined4 *)((int)param_1 + param_3 * local_30);
    if (!bVar3) goto LAB_00f50758;
    uVar5 = (int)puVar14 - (int)puVar10;
    uVar8 = (int)puVar10 - (int)param_1;
    if ((int)uVar5 <= (int)puVar10 - (int)param_1) {
      uVar8 = uVar5;
    }
    if (0 < (int)uVar8) {
      puVar10 = (undefined4 *)((int)puVar14 - uVar8);
      if (cVar18 == '\x02') {
        uVar12 = 0;
        do {
          uVar2 = *(undefined1 *)((int)param_1 + uVar12);
          *(undefined1 *)((int)param_1 + uVar12) = *(undefined1 *)((int)puVar10 + uVar12);
          *(undefined1 *)((int)puVar10 + uVar12) = uVar2;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar8);
      }
      else {
        uVar8 = uVar8 >> 2;
        puVar17 = param_1;
        do {
          uVar7 = *puVar17;
          uVar8 = uVar8 - 1;
          *puVar17 = *puVar10;
          *puVar10 = uVar7;
          puVar10 = puVar10 + 1;
          puVar17 = puVar17 + 1;
        } while (0 < (int)uVar8);
      }
    }
    uVar12 = (int)puVar11 - (int)puVar16;
    uVar8 = (int)puVar13 + (-param_3 - (int)puVar11);
    if ((int)uVar12 <= (int)uVar8) {
      uVar8 = uVar12;
    }
    if (0 < (int)uVar8) {
      puVar10 = (undefined4 *)((int)puVar13 - uVar8);
      if (cVar18 == '\x02') {
        uVar9 = 0;
        do {
          uVar2 = *(undefined1 *)((int)puVar14 + uVar9);
          *(undefined1 *)((int)puVar14 + uVar9) = *(undefined1 *)((int)puVar10 + uVar9);
          *(undefined1 *)((int)puVar10 + uVar9) = uVar2;
          uVar9 = uVar9 + 1;
        } while (uVar9 != uVar8);
      }
      else {
        uVar8 = uVar8 >> 2;
        do {
          uVar7 = *puVar14;
          uVar8 = uVar8 - 1;
          *puVar14 = *puVar10;
          *puVar10 = uVar7;
          puVar10 = puVar10 + 1;
          puVar14 = puVar14 + 1;
        } while (0 < (int)uVar8);
      }
    }
    if (param_3 < uVar5) {
      uVar7 = FUN_00f58e68(uVar5,param_3);
      FUN_00f50178(param_1,uVar7,param_3,param_4);
    }
    if (uVar12 <= param_3) {
      return;
    }
    param_1 = (undefined4 *)((int)puVar13 - uVar12);
    local_30 = FUN_00f58e68(uVar12,param_3);
  } while( true );
LAB_00f506bc:
  if (cVar18 == '\0') {
    uVar7 = *puVar14;
    *puVar14 = *puVar16;
    *puVar16 = uVar7;
  }
  else if (cVar18 == '\x01') {
    puVar13 = puVar14;
    puVar6 = puVar16;
    uVar8 = uVar1;
    do {
      uVar7 = *puVar13;
      uVar8 = uVar8 - 1;
      *puVar13 = *puVar6;
      *puVar6 = uVar7;
      puVar13 = puVar13 + 1;
      puVar6 = puVar6 + 1;
    } while (0 < (int)uVar8);
  }
  else {
    iVar4 = 0;
    do {
      uVar2 = *(undefined1 *)((int)puVar14 + iVar4);
      *(undefined1 *)((int)puVar14 + iVar4) = *(undefined1 *)((int)puVar16 + iVar4);
      *(undefined1 *)((int)puVar16 + iVar4) = uVar2;
      iVar4 = iVar4 + 1;
    } while (0 < (int)(param_3 - iVar4));
  }
  puVar14 = (undefined4 *)((int)puVar14 + param_3);
  bVar3 = true;
  puVar16 = (undefined4 *)((int)puVar16 - param_3);
  goto LAB_00f50558;
LAB_00f50758:
  if (puVar13 <= puVar17) {
    return;
  }
  puVar14 = puVar17;
  while (param_1 < puVar14) {
    puVar10 = (undefined4 *)((int)puVar14 - param_3);
    iVar4 = (*param_4)(puVar10,puVar14);
    if (iVar4 < 1) break;
    if (cVar18 == '\0') {
      uVar7 = *puVar14;
      *puVar14 = *puVar10;
      *puVar10 = uVar7;
    }
    else if (cVar18 == '\x01') {
      puVar11 = puVar10;
      uVar8 = uVar1;
      do {
        uVar7 = *puVar14;
        uVar8 = uVar8 - 1;
        *puVar14 = *puVar11;
        *puVar11 = uVar7;
        puVar11 = puVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (0 < (int)uVar8);
    }
    else {
      iVar4 = 0;
      do {
        uVar2 = *(undefined1 *)((int)puVar14 + iVar4);
        *(undefined1 *)((int)puVar14 + iVar4) = *(undefined1 *)((int)puVar10 + iVar4);
        *(undefined1 *)((int)puVar10 + iVar4) = uVar2;
        iVar4 = iVar4 + 1;
      } while (0 < (int)(param_3 - iVar4));
    }
    puVar14 = puVar10;
  }
  puVar17 = (undefined4 *)((int)puVar17 + param_3);
  goto LAB_00f50758;
}
