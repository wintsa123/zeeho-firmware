// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016，操作全局量 LAB_ram_02dd8b02、LAB_ram_02dd8bce，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd89cc
// 地址：0x2dd89cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd89cc(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  ulonglong uVar17;

  iVar15 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar15 + 0x2d400);
  iVar12 = *(int *)(iVar3 + 0xa5348);
  iVar10 = *(int *)(iVar3 + 0x1bc);
  *(code **)(iVar15 + 8) = FUN_ram_02dd8fc6;
  if (iVar12 == 0) {
    uVar9 = iVar10 << 3;
    *(uint *)(iVar3 + 0x1b8) = uVar9;
    if (*(char *)(iVar15 + 0x2d2d0) != '\0') {
      for (; 0x1f < (int)uVar9; uVar9 = uVar9 - 0x20) {
      }
      return 1;
    }
    if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
      for (; 0x1f < (int)uVar9; uVar9 = uVar9 - 0x20) {
        FUN_ram_02d98016(0x20);
      }
      FUN_ram_02d98016(uVar9 & 0x1f);
      return 1;
    }
    for (; 0x1f < (int)uVar9; uVar9 = uVar9 - 0x20) {
    }
    return 1;
  }
  iVar3 = 0;
  if (*(int *)(iVar12 + 0x584) != 0) {
    if (*(int *)(iVar12 + 0x5c8) == 0) {
      iVar3 = 0;
      if (*(int *)(iVar12 + 0x5cc) == 0) goto LAB_ram_02dd8b02;
      bVar1 = *(byte *)(iVar12 + 0x835);
      bVar2 = *(byte *)(iVar12 + 0x836);
    }
    else {
      bVar1 = *(byte *)(iVar12 + 0x70d);
      bVar2 = *(byte *)(iVar12 + 0x70e);
    }
    if ((*(char *)(iVar15 + 0x2d2d0) == '\0') && ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0)) {
      FUN_ram_02d98016();
      FUN_ram_02d98016(bVar2 + 1 & 0x1f);
    }
    iVar3 = bVar1 + 1 + bVar2 + 1;
  }
LAB_ram_02dd8b02:
  if ((*(int *)(iVar12 + 0x584) != 0) && (*(int *)(iVar12 + 0x5d4) != 0)) {
    if (*(char *)(iVar15 + 0x2d2d0) == '\0') {
      if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
        uVar9 = FUN_ram_02d98016(4);
      }
      else {
        uVar9 = _DAT_ram_9c00f010;
      }
    }
    else {
      uVar9 = _DAT_ram_9c00d410;
    }
    iVar3 = iVar3 + 4;
    uVar14 = 0;
    *(char *)(*(int *)(iVar15 + 0x2d400) + 0x1ab) = (char)uVar9;
    if (uVar9 < 9) {
      uVar9 = 1 << (uVar9 & 0x1f);
      uVar14 = 3;
      if (((uVar9 & 0x160) == 0) && (uVar14 = 2, (uVar9 & 0x98) == 0)) {
        uVar14 = (uint)((uVar9 & 7) != 0);
      }
    }
    pcVar13 = (char *)(iVar15 + 0x2d2d0);
    puVar11 = (uint *)(iVar15 + 0x2d400);
    for (uVar9 = 0; uVar9 != uVar14; uVar9 = uVar9 + 1) {
      if (*pcVar13 == '\0') {
        if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
          iVar4 = FUN_ram_02d98016(1);
          if (iVar4 != 0) {
            if (*pcVar13 != '\0') goto LAB_ram_02dd8bce;
            goto LAB_ram_02dd8bec;
          }
        }
        else if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd8bec:
          if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
            uVar7 = FUN_ram_02d98016(0x13);
            uVar8 = *puVar11;
            uVar5 = uVar7 >> 0x11 & 3;
            *(char *)(uVar8 + 0x1aa) = (char)uVar5;
            uVar7 = uVar7 >> 10 & 1;
          }
          else {
            *(char *)(*puVar11 + 0x1aa) = (char)_DAT_ram_9c00f008;
            uVar7 = _DAT_ram_9c00f004;
            uVar5 = _DAT_ram_9c00f020;
            uVar8 = _DAT_ram_9c00f004;
          }
          goto LAB_ram_02dd8c2c;
        }
LAB_ram_02dd8bc2:
        iVar3 = iVar3 + 1;
      }
      else {
        if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd8bc2;
LAB_ram_02dd8bce:
        *(char *)(*puVar11 + 0x1aa) = (char)_DAT_ram_9c00d408;
        uVar7 = _DAT_ram_9c00d404;
        uVar5 = _DAT_ram_9c00d420;
        uVar8 = _DAT_ram_9c00d404;
LAB_ram_02dd8c2c:
        if (uVar7 == 0) {
          if (*pcVar13 == '\0') {
            if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
              uVar16 = FUN_ram_02d98016(1,uVar5,uVar8);
              uVar5 = (uint)((ulonglong)uVar16 >> 0x20);
              if ((int)uVar16 != 0) {
                if (*pcVar13 != '\0') goto LAB_ram_02dd8caa;
                goto LAB_ram_02dd8cba;
              }
            }
            else if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd8cba:
              if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
                uVar17 = FUN_ram_02d98016(7,uVar5);
                uVar6 = (undefined4)(uVar17 >> 0x20);
                if ((uVar17 & 1) != 0) {
                  if (*pcVar13 != '\0') goto LAB_ram_02dd8cea;
                  goto LAB_ram_02dd8cfa;
                }
              }
              else {
                uVar6 = _DAT_ram_9c00f018;
                if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd8cfa:
                  if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
                    uVar17 = FUN_ram_02d98016(7,uVar6);
                    uVar6 = (undefined4)(uVar17 >> 0x20);
                    if ((uVar17 & 1) != 0) {
                      if (*pcVar13 != '\0') goto LAB_ram_02dd8d48;
                      goto LAB_ram_02dd8d2c;
                    }
                  }
                  else {
                    uVar6 = _DAT_ram_9c00f018;
                    if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd8d2c:
                      if ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0) {
                        FUN_ram_02d98016(5,uVar6);
                      }
                      goto LAB_ram_02dd8d48;
                    }
                  }
LAB_ram_02dd8d20:
                  iVar3 = iVar3 + 0x23;
                  goto LAB_ram_02dd8d4c;
                }
              }
LAB_ram_02dd8ce0:
              iVar3 = iVar3 + 0x1c;
              goto LAB_ram_02dd8d4c;
            }
LAB_ram_02dd8ca0:
            iVar3 = iVar3 + 0x15;
          }
          else {
            if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd8ca0;
LAB_ram_02dd8caa:
            if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd8ce0;
LAB_ram_02dd8cea:
            if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd8d20;
LAB_ram_02dd8d48:
            iVar3 = iVar3 + 0x28;
          }
        }
        else {
          if ((*pcVar13 == '\0') && ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0)) {
            FUN_ram_02d98016(0x11,uVar5,uVar8);
          }
          iVar3 = iVar3 + 0x25;
        }
LAB_ram_02dd8d4c:
        if (*(int *)(iVar12 + 0x5cc) == 0) {
          if (*(int *)(iVar12 + 0x5c8) != 0) {
            bVar1 = *(byte *)(iVar12 + 0x70f);
            goto LAB_ram_02dd8d62;
          }
          uVar7 = 0x18;
        }
        else {
          bVar1 = *(byte *)(iVar12 + 0x837);
LAB_ram_02dd8d62:
          uVar7 = (uint)bVar1;
          if (uVar7 == 0) goto LAB_ram_02dd8dae;
        }
        if ((((int)(*(int *)(*puVar11 + 0xa80e8) + iVar3 + uVar7) <= iVar10 * 8 + 7) &&
            (*pcVar13 == '\0')) && ((*(byte *)(iVar15 + 0x2d340) >> 4 & 1) == 0)) {
          FUN_ram_02d98016();
        }
        iVar3 = iVar3 + uVar7;
      }
LAB_ram_02dd8dae:
    }
  }
  *(int *)(*(int *)(iVar15 + 0x2d400) + 0x1b8) =
       iVar3 + *(int *)(*(int *)(iVar15 + 0x2d400) + 0xa80e8);
  return 1;
}
