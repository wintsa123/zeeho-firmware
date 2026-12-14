// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f42190、FUN_00f45634、FUN_00f41544、FUN_00f45640、FUN_00f42758，操作全局量 LAB_00f42c44、LAB_00f42d4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f4296c
// 地址：0xf4296c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00f4296c(int *param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  short *psVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  short *psVar17;
  ushort uVar18;
  uint uVar19;
  byte *pbVar20;
  bool bVar21;
  bool bVar22;
  int *piVar23;

  if (*param_2 == 0x2f || *param_2 == 0x5c) {
    iVar8 = 0;
    pbVar13 = param_2 + 1;
  }
  else {
    iVar8 = *(int *)(*param_1 + 0x14);
    pbVar13 = param_2;
  }
  param_1[2] = iVar8;
  piVar23 = param_1;
  if (*pbVar13 < 0x20) {
    iVar8 = FUN_00f42190(param_1,0);
    param_1[5] = 0;
    return iVar8;
  }
  do {
    do {
      pbVar16 = pbVar13;
      pbVar13 = pbVar16 + 1;
    } while (*pbVar16 == 0x2f || *pbVar16 == 0x5c);
    uVar12 = 0;
    psVar17 = (short *)param_1[7];
    uVar11 = uVar12;
    while( true ) {
      uVar1 = (ushort)pbVar16[uVar12];
      uVar15 = uVar12 + 1;
      bVar21 = 0x2e < uVar1;
      if (uVar1 != 0x2f) {
        bVar21 = 0x1e < uVar1;
      }
      if ((!bVar21 || (uVar1 == 0x2f || uVar1 == 0x1f)) || (uVar1 == 0x5c)) break;
      if (uVar11 == 0xff) {
        return 6;
      }
      uVar18 = uVar1 + 0x20 & 0xff;
      uVar5 = uVar1 + 0x7f & 0xff;
      bVar22 = 0x1d < uVar5;
      bVar21 = uVar5 == 0x1e;
      if (0x1e < uVar5) {
        bVar22 = 0x1b < uVar18;
        bVar21 = uVar18 == 0x1c;
      }
      if (!bVar22 || bVar21) {
        bVar9 = pbVar16[uVar15];
        uVar1 = CONCAT11(pbVar16[uVar12],bVar9);
        uVar14 = bVar9 ^ 0x80;
        uVar15 = bVar9 - 0x40;
        bVar22 = 0x7b < uVar14;
        bVar21 = uVar14 == 0x7c;
        if (0x7c < uVar14) {
          bVar22 = 0x3d < uVar15;
          bVar21 = uVar15 == 0x3e;
        }
        if (bVar22 && !bVar21) {
          return 6;
        }
        uVar15 = uVar12 + 2;
      }
      uVar12 = uVar15;
      uVar15 = FUN_00f45634(uVar1,1);
      if (uVar15 == 0) {
        return 6;
      }
      if (uVar15 < 0x80) {
        pbVar13 = (byte *)0xf6cb5c;
        while( true ) {
          pbVar13 = pbVar13 + 1;
          if (*pbVar13 == 0) break;
          if (*pbVar13 == uVar15) {
            return 6;
          }
        }
      }
      psVar17[uVar11] = (short)uVar15;
      uVar11 = uVar11 + 1;
    }
    if (uVar1 < 0x20) {
      bVar9 = 4;
    }
    else {
      bVar9 = 0;
    }
    if (((uVar11 == 1) || ((uVar11 == 2 && (psVar17[1] == 0x2e)))) && (*psVar17 == 0x2e)) {
      psVar17[uVar11] = 0;
      uVar12 = 0;
      do {
        if (uVar12 < uVar11) {
          uVar4 = 0x2e;
        }
        else {
          uVar4 = 0x20;
        }
        *(undefined1 *)(param_1[6] + uVar12) = uVar4;
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0xb);
      iVar8 = param_1[6];
      bVar9 = bVar9 | 0x20;
    }
    else {
      psVar6 = psVar17 + uVar11;
      while( true ) {
        if (uVar11 == 0) {
          return 6;
        }
        psVar6 = psVar6 + -1;
        if (*psVar6 != 0x2e && *psVar6 != 0x20) break;
        uVar11 = uVar11 - 1;
      }
      psVar6 = psVar17 + uVar11;
      psVar17[uVar11] = 0;
      FUN_00f41544(param_1[6],0x20,0xb,0,piVar23,param_2,param_3,param_4);
      for (uVar12 = 0; psVar17[uVar12] == 0x20 || psVar17[uVar12] == 0x2e; uVar12 = uVar12 + 1) {
      }
      if (uVar12 != 0) {
        bVar9 = bVar9 | 3;
      }
      do {
        psVar6 = psVar6 + -1;
        if (*psVar6 == 0x2e) break;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      pbVar13 = (byte *)0x0;
      pbVar7 = (byte *)0x8;
      uVar14 = 0;
LAB_00f42c44:
      uVar19 = uVar12 + 1;
      uVar2 = (uint)(ushort)psVar17[uVar12];
      if (uVar2 != 0) {
        uVar12 = uVar19;
        if ((uVar2 == 0x20) || (uVar2 == 0x2e && uVar19 != uVar11)) {
          bVar9 = bVar9 | 3;
        }
        else {
          bVar21 = uVar11 <= uVar19;
          if (uVar19 != uVar11) {
            bVar21 = pbVar7 <= pbVar13;
          }
          if (!bVar21) {
            bVar10 = bVar9;
            if (uVar2 < 0x80) {
LAB_00f42d4c:
              pbVar20 = &UNK_00f6cb65;
              do {
                pbVar20 = pbVar20 + 1;
                if (*pbVar20 == 0) {
                  if ((uVar2 - 0x41 & 0xffff) < 0x1a) {
                    uVar14 = uVar14 | 2;
                  }
                  else if ((uVar2 - 0x61 & 0xffff) < 0x1a) {
                    uVar14 = uVar14 | 1;
                    uVar2 = uVar2 - 0x20 & 0xffff;
                  }
                  goto LAB_00f42da4;
                }
              } while (*pbVar20 != uVar2);
LAB_00f42d68:
              uVar2 = 0x5f;
              bVar10 = bVar10 | 3;
            }
            else {
              param_4 = 0;
              uVar3 = FUN_00f45640();
              uVar12 = uVar19;
              uVar2 = FUN_00f45634(uVar3,param_4);
              bVar10 = bVar9 | 2;
              param_2 = pbVar7;
              param_3 = uVar12;
              if (uVar2 < 0x100) {
                if (uVar2 != 0) goto LAB_00f42d4c;
                goto LAB_00f42d68;
              }
              if (pbVar7 + -1 <= pbVar13) {
                pbVar13 = pbVar7;
                bVar9 = bVar9 | 3;
                goto LAB_00f42c44;
              }
              pbVar13[param_1[6]] = (byte)(uVar2 >> 8);
              pbVar13 = pbVar13 + 1;
            }
LAB_00f42da4:
            pbVar13[param_1[6]] = (byte)uVar2;
            pbVar13 = pbVar13 + 1;
            bVar9 = bVar10;
            goto LAB_00f42c44;
          }
          if (pbVar7 == (byte *)0xb) {
            bVar9 = bVar9 | 3;
            goto LAB_00f42db4;
          }
          if ((uVar19 != uVar11) && (bVar9 = bVar9 | 3, uVar11 < uVar19)) goto LAB_00f42db4;
          uVar14 = (uVar14 & 0x3f) << 2;
          pbVar7 = (byte *)0xb;
          pbVar13 = (byte *)0x8;
          uVar12 = uVar11;
        }
        goto LAB_00f42c44;
      }
LAB_00f42db4:
      if (*(char *)param_1[6] == -0x1b) {
        *(char *)param_1[6] = '\x05';
      }
      if (pbVar7 == (byte *)0x8) {
        uVar14 = (uVar14 & 0x3f) << 2;
      }
      if (((uVar14 & 0xc) == 0xc) || ((uVar14 & 3) == 3)) {
        bVar9 = bVar9 | 2;
      }
      if ((bVar9 & 2) == 0) {
        if ((uVar14 & 3) == 1) {
          bVar9 = bVar9 | 0x10;
        }
        if ((uVar14 & 0xc) == 4) {
          bVar9 = bVar9 | 8;
        }
      }
      iVar8 = param_1[6];
    }
    *(byte *)(iVar8 + 0xb) = bVar9;
    iVar8 = FUN_00f42190(param_1,0);
    if (iVar8 == 0) {
      iVar8 = FUN_00f42758(param_1);
    }
    bVar9 = *(byte *)(param_1[6] + 0xb);
    if (iVar8 == 0) {
      if ((bVar9 & 4) != 0) {
        return 0;
      }
      if ((*(byte *)(param_1[5] + 0xb) & 0x10) == 0) {
        return 5;
      }
      iVar8 = FUN_00f417a8(*(undefined1 *)*param_1);
      param_1[2] = iVar8;
      pbVar13 = pbVar16 + uVar15;
    }
    else {
      if (iVar8 != 4) {
        return iVar8;
      }
      if ((bVar9 & 0x20) == 0) {
        if ((bVar9 & 4) == 0) {
          return 5;
        }
        return 4;
      }
      param_1[2] = 0;
      param_1[5] = 0;
      pbVar13 = pbVar16 + uVar15;
      if ((bVar9 & 4) != 0) {
        return 0;
      }
    }
  } while( true );
}
