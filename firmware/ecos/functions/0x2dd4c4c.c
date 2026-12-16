// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddb76c、FUN_ram_02d98016、FUN_ram_02ddb802、FUN_ram_02dd2fec，使用字符串 "[H264]ERROR: H.264 got NULL sps/pps "，并访问全局量 LAB_ram_02dd5038，根据条件分支处理。
// 名称：FUN_ram_02dd4c4c
// 地址：0x2dd4c4c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd4c4c(int param_1)

{
  undefined2 uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;

  iVar12 = *(int *)(param_1 + 0x10);
  iVar7 = *(int *)(*(int *)(iVar12 + 0x2d400) + 0xa5340);
  *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar12 + 0x2d344);
  if (*(char *)(iVar12 + 0x2d3f3) == '\0') {
    if ((*(byte *)(iVar12 + 0x2d340) >> 4 & 1) == 0) {
      iVar11 = *(int *)(param_1 + 0x10);
      iVar4 = *(int *)(iVar11 + 0x2d400);
      iVar13 = *(int *)(iVar4 + 0xa5340);
      iVar8 = *(int *)(iVar4 + 0xa5348);
      iVar4 = *(int *)(iVar4 + 0xa5344);
      *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar11 + 0x2d344);
      if ((iVar8 == 0) || (iVar4 == 0)) {
        FUN_ram_02e6869e("[H264]ERROR: H.264 got NULL sps/pps\n");
        uVar1 = *(undefined2 *)(*(int *)(iVar11 + 0x2d400) + 0x1ce);
        *(undefined2 *)(iVar11 + 0x3e) = *(undefined2 *)(*(int *)(iVar11 + 0x2d400) + 0x1d0);
        *(undefined2 *)(iVar11 + 0x3c) = uVar1;
      }
      else {
        uVar3 = FUN_ram_02ddb76c(iVar11);
        *(undefined1 *)(iVar13 + 0xa8) = uVar3;
        if (*(char *)(iVar8 + 0x1a) != '\0') {
          uVar3 = FUN_ram_02ddb76c(iVar11);
          *(undefined1 *)(iVar13 + 0xa9) = uVar3;
        }
        iVar10 = 0;
        uVar16 = (uint)*(byte *)(iVar13 + 0x38);
        if ((uint)*(byte *)(iVar13 + 0x38) < (uint)*(byte *)(iVar13 + 0x39)) {
          uVar16 = (uint)*(byte *)(iVar13 + 0x39);
        }
        piVar14 = (int *)(iVar13 + 0xac);
        for (; iVar10 < (int)uVar16; iVar10 = iVar10 + 1) {
          iVar9 = 1 << (*(byte *)(iVar13 + 0xa8) & 0x1f);
          *piVar14 = iVar9;
          piVar14[0x60] = iVar9;
          iVar9 = 1 << (*(byte *)(iVar13 + 0xa9) & 0x1f);
          piVar14[1] = iVar9;
          piVar14[0x61] = iVar9;
          iVar9 = 1 << (*(byte *)(iVar13 + 0xa9) & 0x1f);
          piVar14[2] = iVar9;
          piVar14[0x62] = iVar9;
          piVar14 = piVar14 + 3;
        }
        *(undefined4 *)(iVar13 + 0x132ac) = 0xffffffff;
        puVar15 = (uint *)(iVar13 + 0x132b0);
        *puVar15 = 0xffffffff;
        *(undefined4 *)(iVar13 + 0x132b4) = 0xffffffff;
        piVar14 = (int *)(iVar13 + 0xb0);
        *(undefined4 *)(iVar13 + 0x132b8) = 0xffffffff;
        for (uVar16 = 0; iVar10 = _DAT_ram_9c00d404,
            (int)uVar16 < (int)(uint)*(byte *)(iVar13 + 0x38); uVar16 = uVar16 + 1) {
          if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
            if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
              iVar10 = FUN_ram_02d98016(1);
            }
            else {
              iVar10 = _DAT_ram_9c00f004;
            }
            *(int *)(iVar13 + 0x1333c) = iVar10;
          }
          else {
            *(int *)(iVar13 + 0x1333c) = _DAT_ram_9c00d404;
          }
          if (iVar10 == 0) {
            piVar14[-1] = 1 << (*(byte *)(iVar13 + 0xa8) & 0x1f);
            piVar14[0x23f] = 0;
          }
          else {
            iVar10 = FUN_ram_02ddb802(iVar11);
            piVar14[-1] = iVar10;
            iVar10 = FUN_ram_02ddb802(iVar11);
            piVar14[0x23f] = iVar10;
            *(uint *)(iVar13 + 0x132ac) = *(uint *)(iVar13 + 0x132ac) & ~(1 << (uVar16 & 0x1f));
          }
          iVar10 = _DAT_ram_9c00d404;
          if (*(char *)(iVar8 + 0x1a) != '\0') {
            if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
              if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                iVar10 = FUN_ram_02d98016(1);
              }
              else {
                iVar10 = _DAT_ram_9c00f004;
              }
              *(int *)(iVar13 + 0x13344) = iVar10;
            }
            else {
              *(int *)(iVar13 + 0x13344) = _DAT_ram_9c00d404;
            }
            iVar9 = 2;
            piVar17 = piVar14;
            while( true ) {
              if (iVar10 == 0) {
                bVar2 = *(byte *)(iVar13 + 0xa9);
                piVar17[0x240] = 0;
                *piVar17 = 1 << (bVar2 & 0x1f);
              }
              else {
                iVar5 = FUN_ram_02ddb802(iVar11);
                *piVar17 = iVar5;
                iVar5 = FUN_ram_02ddb802(iVar11);
                piVar17[0x240] = iVar5;
                *puVar15 = *puVar15 & ~(1 << (uVar16 & 0x1f));
              }
              piVar17 = piVar17 + 1;
              if (iVar9 == 1) break;
              iVar9 = 1;
            }
          }
          piVar14 = piVar14 + 3;
        }
        if ((*(char *)(iVar13 + 0x1c) == '\x01') && (*(char *)(iVar4 + 2000) == '\x01')) {
          piVar14 = (int *)(iVar13 + 0x230);
          for (uVar16 = 0; iVar4 = _DAT_ram_9c00d404,
              (int)uVar16 < (int)(uint)*(byte *)(iVar13 + 0x39); uVar16 = uVar16 + 1) {
            if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
              if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                iVar4 = FUN_ram_02d98016(1);
              }
              else {
                iVar4 = _DAT_ram_9c00f004;
              }
              *(int *)(iVar13 + 0x13340) = iVar4;
            }
            else {
              *(int *)(iVar13 + 0x13340) = _DAT_ram_9c00d404;
            }
            if (iVar4 == 0) {
              piVar14[-1] = 1 << (*(byte *)(iVar13 + 0xa8) & 0x1f);
              piVar14[0x23f] = 0;
            }
            else {
              iVar4 = FUN_ram_02ddb802(iVar11);
              piVar14[-1] = iVar4;
              iVar4 = FUN_ram_02ddb802(iVar11);
              piVar14[0x23f] = iVar4;
              *(uint *)(iVar13 + 0x132b4) = *(uint *)(iVar13 + 0x132b4) & ~(1 << (uVar16 & 0x1f));
            }
            iVar4 = _DAT_ram_9c00d404;
            if (*(char *)(iVar8 + 0x1a) != '\0') {
              if (*(char *)(iVar11 + 0x2d2d0) == '\0') {
                if ((*(byte *)(iVar11 + 0x2d340) >> 4 & 1) == 0) {
                  iVar4 = FUN_ram_02d98016(1);
                }
                else {
                  iVar4 = _DAT_ram_9c00f004;
                }
                *(int *)(iVar13 + 0x13348) = iVar4;
              }
              else {
                *(int *)(iVar13 + 0x13348) = _DAT_ram_9c00d404;
              }
              iVar10 = 2;
              piVar17 = piVar14;
              while( true ) {
                if (iVar4 == 0) {
                  bVar2 = *(byte *)(iVar13 + 0xa9);
                  piVar17[0x240] = 0;
                  *piVar17 = 1 << (bVar2 & 0x1f);
                }
                else {
                  iVar9 = FUN_ram_02ddb802(iVar11);
                  *piVar17 = iVar9;
                  iVar9 = FUN_ram_02ddb802(iVar11);
                  piVar17[0x240] = iVar9;
                  *(uint *)(iVar13 + 0x132b8) =
                       *(uint *)(iVar13 + 0x132b8) & ~(1 << (uVar16 & 0x1f));
                }
                piVar17 = piVar17 + 1;
                if (iVar10 == 1) break;
                iVar10 = 1;
              }
            }
            piVar14 = piVar14 + 3;
          }
        }
      }
      goto LAB_ram_02dd5038;
    }
    iVar4 = FUN_ram_02dd2fec();
  }
  else {
    iVar4 = FUN_ram_02dd2e36();
  }
  if (iVar4 == 0) {
    uVar1 = *(undefined2 *)(*(int *)(iVar12 + 0x2d400) + 0x1ce);
    *(undefined2 *)(iVar12 + 0x3e) = *(undefined2 *)(*(int *)(iVar12 + 0x2d400) + 0x1d0);
    *(undefined2 *)(iVar12 + 0x3c) = uVar1;
    return 1;
  }
LAB_ram_02dd5038:
  if (*(char *)(iVar7 + 0x132c0) == '\0') {
    pcVar6 = FUN_ram_02dd5072;
  }
  else {
    pcVar6 = (code *)&LAB_ram_02dd5c38;
  }
  *(code **)(iVar12 + 8) = pcVar6;
  return 1;
}
