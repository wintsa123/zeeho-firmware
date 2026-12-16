// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dd2c9e、FUN_ram_02dd2ce4、FUN_ram_02d10b6c，使用字符串 "[H264]%s ERR:Got NULSps/pps "，并访问全局量 LAB_ram_02dd34a4，根据条件分支处理。
// 名称：FUN_ram_02dd31a2
// 地址：0x2dd31a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd31a2(int param_1,uint *param_2)

{
  undefined2 uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  int iVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int unaff_gp;
  uint local_38;

  if ((param_1 == 0) || (param_2 == (uint *)0x0)) {
    return;
  }
  uVar28 = (uint)*(byte *)(param_1 + 0x2d2cf);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x2d344);
  uVar8 = param_2[0xb];
  iVar9 = *(int *)(param_1 + 0x2d400);
  iVar27 = *(int *)(iVar9 + 0x10);
  iVar31 = *(int *)(iVar9 + 0x14);
  iVar30 = *(int *)(iVar9 + 0xa5348);
  iVar24 = *(int *)(iVar9 + 0xa5344);
  if ((iVar30 == 0) || (iVar24 == 0)) {
    FUN_ram_02e6869e("[H264]%s ERR:Got NULSps/pps\n","H264_SpmpProgramStoreReg");
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x2d400) + 0x1ce);
    *(undefined2 *)(param_1 + 0x3e) = *(undefined2 *)(*(int *)(param_1 + 0x2d400) + 0x1d0);
    *(undefined2 *)(param_1 + 0x3c) = uVar1;
    return;
  }
  local_38 = (uint)(byte)param_2[0xe];
  uVar29 = (uint)*(byte *)((int)param_2 + 0x39);
  uVar16 = local_38 * 2;
  uVar16 = uVar16 * (uVar16 < 0x20) | (uint)(0x1f < uVar16) * 0x20;
  FUN_ram_02dd2c9e(param_1,(ushort)param_2[0x16] | 0x4060000);
  uVar10 = 0x4070000;
  if (param_2[0x17] == 0) {
    uVar10 = 0x4070001;
  }
  FUN_ram_02dd2c9e(param_1,uVar10);
  FUN_ram_02dd2c9e(param_1,(ushort)param_2[5] | 0x4240000);
  FUN_ram_02dd2c9e(param_1,(ushort)param_2[0xc] | 0x4080000);
  FUN_ram_02dd2c9e(param_1,*(ushort *)(iVar24 + 0x7e8) | 0x4050000);
  uVar10 = 0x4200000;
  if ((char)param_2[0x4cb0] != '\0') {
    uVar10 = 0x4200001;
  }
  FUN_ram_02dd2c9e(param_1,uVar10);
  FUN_ram_02dd2c9e(param_1,*(ushort *)(iVar24 + 8) | 0x4210000);
  FUN_ram_02dd2c9e(param_1,*(uint *)(iVar24 + 0x7dc) & 0x3f | 0x4040000 |
                           (*(uint *)(iVar24 + 0x7e0) & 0x3f) << 6);
  FUN_ram_02dd2c9e(param_1,*(ushort *)(uVar8 + 4) | 0x4280000);
  puVar13 = param_2 + 0x4cb2;
  FUN_ram_02dd2c9e(param_1,*(byte *)(uVar8 + 0xc) | 0x4090000);
  FUN_ram_02dd2c9e(param_1,(byte)*puVar13 | 0x4020000);
  FUN_ram_02dd2c9e(param_1,(ushort)param_2[0x4cb3] | 0x4030000);
  uVar17 = (uint)(byte)*puVar13;
  if (uVar17 == 0) {
    FUN_ram_02dd2c9e(param_1,0x4220000);
    uVar17 = 0x4230000;
  }
  else {
    if (param_2[0xc] == 0) {
      FUN_ram_02dd2c9e(param_1,*param_2 / uVar17 & 0xffff | 0x4220000);
      bVar2 = (byte)*puVar13;
      uVar17 = *param_2;
    }
    else {
      FUN_ram_02dd2c9e(param_1,(*param_2 / (uVar17 << 1) & 0x7fff) << 1 | 0x4220000);
      bVar2 = (byte)*puVar13;
      uVar17 = *param_2 >> 1;
    }
    uVar17 = uVar17 % (uint)bVar2 | 0x4230000;
  }
  FUN_ram_02dd2c9e(param_1,uVar17);
  FUN_ram_02dd2c9e(param_1,(ushort)((byte)param_2[0xe] - 1) | 0x4250000);
  FUN_ram_02dd2c9e(param_1,(ushort)(*(byte *)((int)param_2 + 0x39) - 1) | 0x4260000);
  iVar18 = *(int *)(param_1 + 0x2d400);
  iVar11 = *(int *)(iVar18 + 0xa5340);
  uVar17 = *(uint *)(iVar18 + 0x18) >> 1 & 1;
  pcVar19 = *(char **)(iVar18 + 0xa5380);
  if (((((uVar17 == 0) && (*(int *)(*(int *)(iVar11 + 0x2c) + 0x18) == 0)) &&
       (*(int *)(iVar18 + 0xa80dc) == 0)) &&
      (((*(int *)(*(int *)(iVar11 + 0x2c) + 0x1a0) == 0 && (*(int *)(iVar18 + 0xa80e0) == 0)) ||
       (*(char *)(iVar11 + 0x1c) != '\x01')))) &&
     ((*(char *)(iVar11 + 0x38) == *(char *)(iVar18 + 0xa80d7) &&
      ((*(char *)(iVar11 + 0x39) == *(char *)(iVar18 + 0xa80d8) ||
       (*(char *)(iVar11 + 0x1c) != '\x01')))))) {
    uVar32 = 0;
LAB_ram_02dd34a4:
    if ((((*(int *)(uVar8 + 0x18) != 0) || (*(int *)(iVar9 + 0xa80dc) != 0)) ||
        (((*(int *)(uVar8 + 0x1a0) != 0 || (*(int *)(iVar9 + 0xa80e0) != 0)) &&
         ((char)param_2[7] == '\x01')))) ||
       (((char)param_2[0xe] != *(char *)(iVar9 + 0xa80d7) ||
        ((*(char *)((int)param_2 + 0x39) != *(char *)(iVar9 + 0xa80d8) &&
         ((char)param_2[7] == '\x01')))))) goto LAB_ram_02dd34fa;
  }
  else {
    pcVar12 = *(char **)(iVar18 + 0xa77ac);
    uVar32 = 0;
    if (pcVar12 != (char *)0x0) {
      if (*(int *)(pcVar19 + 0x40) == 0) {
        if (*(int *)(pcVar12 + 0x40) == 0) {
          uVar32 = (uint)(*pcVar12 != '\x01');
        }
        else {
          uVar32 = (uint)(*pcVar19 != '\x01');
        }
      }
      else {
        iVar11 = *(int *)(pcVar12 + 0xc) - *(int *)(pcVar19 + 4);
        iVar20 = *(int *)(pcVar12 + 0x10) - *(int *)(pcVar19 + 4);
        uVar32 = (int)(iVar11 * (uint)(-1 < iVar11) | -iVar11 * (uint)(iVar11 < 0)) <
                 (int)(iVar20 * (uint)(-1 < iVar20) | -iVar20 * (uint)(iVar20 < 0)) ^ 1;
      }
      iVar11 = 0;
      if (pcVar12[0x28] == '\0') {
        iVar11 = 8;
      }
      uVar32 = iVar11 + *(int *)(pcVar12 + 0x40) + *(int *)(pcVar12 + 0x44) * 2 + uVar32 * 4 +
               *(int *)(*(int *)(iVar18 + 0xa5348) + 0x574) * 0x10 +
               *(int *)(*(int *)(iVar18 + 0xa5348) + 0x56c) * 0x20;
    }
    if (uVar17 == 0) goto LAB_ram_02dd34a4;
LAB_ram_02dd34fa:
    FUN_ram_02dd2c9e(param_1,(uVar32 | *(uint *)(iVar18 + 0x170)) & 0xffff | 0x4290000);
  }
  FUN_ram_02dd2c9e(param_1,*(ushort *)(iVar24 + 0x7cc) | 0x4600000);
  FUN_ram_02dd2c9e(param_1,*(byte *)(iVar24 + 2000) | 0x4610000);
  FUN_ram_02dd2c9e(param_1,(byte)param_2[0x2a] | 0x4620000);
  FUN_ram_02dd2c9e(param_1,*(byte *)((int)param_2 + 0xa9) | 0x4630000);
  FUN_ram_02dd2c9e(param_1,*(ushort *)(uVar8 + 0x328) | 0x6000000);
  FUN_ram_02dd2c9e(param_1,*(ushort *)(uVar8 + 0x32c) | 0x6010000);
  FUN_ram_02dd2c9e(param_1,*(ushort *)(uVar8 + 0x330) | 0x6020000);
  iVar18 = unaff_gp + -0x1e180;
  *(undefined2 *)(iVar18 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 0;
  iVar11 = 0;
  if (*(int *)(*(int *)(param_1 + 0x2d400) + 400) != 0) {
    iVar11 = *(int *)(unaff_gp + 0x186fc +
                     (uVar28 * 0x14 +
                     *(int *)(*(int *)(*(int *)(param_1 + 0x2d400) + 0xa77ac) + 0x88)) * 4) << 8;
  }
  FUN_ram_02dd2ce4(param_1,0x140a0000,
                   iVar11 + *(int *)(unaff_gp + 0x18a0c + uVar28 * 4) * 0x10000 +
                            *(int *)(unaff_gp + 0x18a1c + uVar28 * 4) * 0x1000000 +
                            *(int *)(unaff_gp + 0x186fc + (uVar28 * 0x14 + iVar31) * 4));
  iVar11 = unaff_gp + 0x182cc;
  iVar27 = iVar27 + uVar28 * 0x14;
  iVar31 = unaff_gp + 0x1815c;
  FUN_ram_02dd2c9e(param_1,(*(int *)(iVar31 + iVar27 * 4) + *(int *)(iVar11 + iVar27 * 4) * 0x100 &
                           0xffffU) + 0x40b0000);
  *(undefined2 *)(iVar18 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 1;
  FUN_ram_02dd2c9e(param_1,(byte)param_2[0x4cba] | 0x4270000);
  uVar7 = (ushort)(99 < *(byte *)(iVar30 + 4)) | (ushort)*(byte *)(iVar30 + 0x1a) << 1 |
          (ushort)(*(int *)(iVar24 + 0xc) << 3);
  if (*(char *)(iVar24 + 0x138) != '\0') {
    uVar7 = uVar7 | (ushort)(param_2[1] << 8) | 0x10;
  }
  FUN_ram_02dd2c9e(param_1,uVar7 | 0x4010000);
  FUN_ram_02dd2ce4(param_1,0x14640000,param_2[0x4cab]);
  FUN_ram_02dd2ce4(param_1,0x14650000,param_2[0x4cac]);
  FUN_ram_02dd2ce4(param_1,0x14660000,param_2[0x4cad]);
  FUN_ram_02dd2ce4(param_1,0x14670000,param_2[0x4cae]);
  bVar2 = *(byte *)(param_1 + 0x2d340) >> 4;
  if ((((bVar2 & 1) != 0) || (*(char *)(param_1 + 0x2d3f3) == '\x01')) &&
     ((char)param_2[7] == '\x01')) {
    if ((((*(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) >> 1 & 1) != 0) ||
        (*(int *)(uVar8 + 0x18) != 0)) ||
       (((*(int *)(iVar9 + 0xa80dc) != 0 ||
         ((*(int *)(uVar8 + 0x1a0) != 0 || (*(int *)(iVar9 + 0xa80e0) != 0)))) ||
        (((char)param_2[0xe] != *(char *)(iVar9 + 0xa80d7) ||
         (*(char *)((int)param_2 + 0x39) != *(char *)(iVar9 + 0xa80d8))))))) {
      if (*(char *)(iVar24 + 2000) == '\x02') {
        uVar10 = 0x21800065;
      }
      else {
        uVar10 = 0x21e00005;
      }
      FUN_ram_02dd2c9e(param_1,uVar10);
      uVar17 = uVar29 * 2;
      uVar17 = uVar17 * (uVar17 < 0x20) | (uint)(0x1f < uVar17) * 0x20;
      if (*(char *)(iVar24 + 2000) == '\x02') {
        for (iVar24 = 0; iVar24 < (int)local_38; iVar24 = iVar24 + 1) {
          FUN_ram_02dd2c9e(param_1,*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x2d400) + (iVar24 + 0x29dca) * 4)
                                    + 4));
        }
        uVar32 = local_38;
        while( true ) {
          if (param_2[0x16] == 0) {
            iVar24 = 0x10;
          }
          else {
            iVar24 = 0x20;
          }
          if (iVar24 <= (int)uVar32) break;
          FUN_ram_02dd2c9e(param_1,0);
          uVar32 = uVar32 + 1;
        }
        for (iVar24 = 0; iVar24 < (int)uVar29; iVar24 = iVar24 + 1) {
          FUN_ram_02dd2c9e(param_1,*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x2d400) + (iVar24 + 0x29deb) * 4)
                                    + 4));
        }
        uVar32 = uVar29;
        while( true ) {
          if (param_2[0x16] == 0) {
            iVar24 = 0x10;
          }
          else {
            iVar24 = 0x20;
          }
          if (iVar24 <= (int)uVar32) break;
          FUN_ram_02dd2c9e(param_1,0);
          uVar32 = uVar32 + 1;
        }
        iVar24 = 0;
        if (param_2[0xc] == 0) {
          while( true ) {
            if (param_2[0x16] == 0) {
              iVar27 = 0x40;
            }
            else {
              iVar27 = 0x20;
            }
            if (iVar27 <= iVar24) break;
            FUN_ram_02dd2c9e(param_1,0);
            iVar24 = iVar24 + 1;
          }
        }
        else {
          for (uVar32 = 0; uVar32 != uVar16; uVar32 = uVar32 + 1) {
            iVar24 = *(int *)(*(int *)(param_1 + 0x2d400) + (uVar32 + 0x29e0c) * 4);
            uVar10 = 0;
            if (iVar24 != 0) {
              uVar10 = *(undefined4 *)(iVar24 + 4);
            }
            FUN_ram_02dd2c9e(param_1,uVar10);
          }
          for (uVar32 = uVar16; uVar32 != 0x20; uVar32 = uVar32 + 1) {
            FUN_ram_02dd2c9e(param_1,0);
          }
          for (uVar32 = 0; uVar32 != uVar17; uVar32 = uVar32 + 1) {
            if (*(int *)(*(int *)(param_1 + 0x2d400) + (uVar32 + 0x29e2d) * 4) == 0) {
              FUN_ram_02dd2c9e(param_1);
            }
            FUN_ram_02dd2c9e(param_1,*(undefined4 *)
                                      (*(int *)(*(int *)(param_1 + 0x2d400) + (uVar32 + 0x29e2d) * 4
                                               ) + 4));
          }
          for (uVar32 = uVar17; uVar32 != 0x20; uVar32 = uVar32 + 1) {
            FUN_ram_02dd2c9e(param_1,0);
          }
        }
      }
      iVar27 = unaff_gp + 0x1e04c;
      iVar24 = iVar27 + uVar28 * 0xad4;
      *(undefined4 *)(iVar24 + 0xa80) = 0;
      *(undefined4 *)(iVar24 + 0xa84) = 0;
      *(undefined4 *)(iVar24 + 0xa88) = 0;
      *(undefined4 *)(iVar24 + 0xa8c) = 0;
      for (uVar32 = 0; (int)uVar32 < (int)local_38; uVar32 = uVar32 + 1) {
        *(uint *)(iVar24 + 0xa80) =
             (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x2d400) + (uVar32 + 0x29dca) * 4) + 0x28)
             << (uVar32 & 0x1f) | *(uint *)(iVar24 + 0xa80);
      }
      puVar13 = (uint *)(iVar27 + uVar28 * 0xad4 + 0xa84);
      for (uVar32 = 0; (int)uVar32 < (int)uVar29; uVar32 = uVar32 + 1) {
        *puVar13 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x2d400) + (uVar32 + 0x29deb) * 4) +
                                  0x28) << (uVar32 & 0x1f) | *puVar13;
      }
      if (param_2[0xc] != 0) {
        puVar13 = (uint *)(iVar27 + uVar28 * 0xad4 + 0xa88);
        for (uVar29 = 0; uVar29 != uVar16; uVar29 = uVar29 + 1) {
          iVar24 = *(int *)(*(int *)(param_1 + 0x2d400) + (uVar29 + 0x29e0c) * 4);
          if (iVar24 != 0) {
            *puVar13 = (uint)*(byte *)(iVar24 + 0x28) << (uVar29 & 0x1f) | *puVar13;
          }
        }
        puVar13 = (uint *)(iVar27 + uVar28 * 0xad4 + 0xa8c);
        for (uVar29 = 0; uVar29 != uVar17; uVar29 = uVar29 + 1) {
          iVar24 = *(int *)(*(int *)(param_1 + 0x2d400) + (uVar29 + 0x29e2d) * 4);
          if (iVar24 != 0) {
            *puVar13 = (uint)*(byte *)(iVar24 + 0x28) << (uVar29 & 0x1f) | *puVar13;
          }
        }
      }
      iVar24 = 0x2a0;
      do {
        iVar30 = iVar24 * 4;
        iVar24 = iVar24 + 1;
        FUN_ram_02dd2c9e(param_1,*(undefined4 *)(iVar27 + uVar28 * 0xad4 + iVar30));
      } while (iVar24 != 0x2a4);
      FUN_ram_02dd2c9e(param_1,param_2[0x12]);
      FUN_ram_02dd2c9e(param_1,param_2[0x13]);
    }
    goto LAB_ram_02dd3bce;
  }
  if (((*(char *)(param_1 + 0x2d3f3) != '\0') || ((bVar2 & 1) != 0)) ||
     ((((*(char *)(iVar24 + 2000) != '\x01' || ((char)param_2[7] != '\x01')) &&
       ((*(int *)(iVar24 + 0x7cc) == 0 || ((char)param_2[7] != '\0')))) &&
      (((*(char *)(iVar24 + 2000) != '\x02' || ((char)param_2[7] != '\x01')) ||
       ((((((*(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) >> 1 & 1) == 0 &&
           (*(int *)(uVar8 + 0x18) == 0)) && (*(int *)(iVar9 + 0xa80dc) == 0)) &&
         ((*(int *)(uVar8 + 0x1a0) == 0 && (*(int *)(iVar9 + 0xa80e0) == 0)))) &&
        (((char)param_2[0xe] == *(char *)(iVar9 + 0xa80d7) &&
         (*(char *)((int)param_2 + 0x39) == *(char *)(iVar9 + 0xa80d8)))))))))))
  goto LAB_ram_02dd3bce;
  iVar24 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa5344);
  cVar3 = (char)param_2[7];
  uVar32 = (uint)(byte)param_2[0xe];
  uVar17 = (uint)*(byte *)((int)param_2 + 0x39);
  uVar28 = uVar32 * 2;
  uVar29 = uVar17 * 2;
  FUN_ram_02d10b6c(param_2 + 0x4ab,0,0x12000);
  if (cVar3 != '\x01') {
    if (cVar3 != '\0' && cVar3 != '\x03') goto LAB_ram_02dd3bce;
LAB_ram_02dd431e:
    FUN_ram_02dd2c9e(param_1,uVar28 - 1 | 0x21000000);
    puVar13 = param_2 + 0x2b;
    for (iVar27 = 0; iVar27 < (int)uVar32; iVar27 = iVar27 + 1) {
      FUN_ram_02dd2c9e(param_1,(puVar13[0x240] & 0xff) * 0x100 + (uint)(byte)*puVar13);
      FUN_ram_02dd2c9e(param_1,(puVar13[0x241] & 0xff) * 0x100 + (uint)(byte)puVar13[1] +
                               (uint)(byte)puVar13[2] * 0x10000 + puVar13[0x242] * 0x1000000);
      puVar13 = puVar13 + 3;
    }
    if (cVar3 != '\x01') goto LAB_ram_02dd3bce;
  }
  else {
    if (*(char *)(iVar24 + 2000) == '\x02') {
      for (iVar27 = 0; iVar27 < (int)uVar32; iVar27 = iVar27 + 1) {
        puVar13 = param_2 + iVar27 * 0x60;
        for (iVar30 = 0; iVar30 < (int)uVar17; iVar30 = iVar30 + 1) {
          iVar34 = *(int *)(*(int *)(param_1 + 0x2d400) + (iVar27 + 0x29dca) * 4);
          iVar21 = *(int *)(*(int *)(param_1 + 0x2d400) + (iVar30 + 0x29deb) * 4);
          iVar20 = *(int *)(iVar34 + 4);
          iVar14 = *(int *)(iVar21 + 4) - iVar20;
          if (iVar14 < -0x80) {
            uVar22 = 0xffffff80;
LAB_ram_02dd3b6a:
            if ((*(char *)(iVar21 + 0x28) != '\0') || (*(char *)(iVar34 + 0x28) != '\0'))
            goto LAB_ram_02dd3bb8;
            iVar20 = param_2[0x28] - iVar20;
            uVar5 = iVar20 * (uint)(iVar20 < 0x7f) | (uint)(0x7e < iVar20) * 0x7f;
            iVar20 = (int)((uVar5 * (-0x81 < (int)uVar5) | (uint)((int)uVar5 < -0x80) * -0x80) *
                           ((((int)(uVar22 * (-1 < (int)uVar22) | -uVar22 * (uint)((int)uVar22 < 0))
                             >> 1) + 0x4000) / (int)uVar22) + 0x20) >> 6;
            uVar22 = iVar20 * (uint)(iVar20 < 0x3ff) | (uint)(0x3fe < iVar20) * 0x3ff;
            uVar22 = (int)(uVar22 * (-0x401 < (int)uVar22) | (uint)((int)uVar22 < -0x400) * -0x400)
                     >> 2;
            puVar13[0x10ab] = uVar22;
            if (0xc0 < uVar22 + 0x40) goto LAB_ram_02dd3bb8;
            puVar13[0x4ab] = 0x40 - uVar22;
          }
          else {
            uVar22 = iVar14 * (uint)(iVar14 < 0x7f) | (uint)(0x7e < iVar14) * 0x7f;
            if (uVar22 != 0) goto LAB_ram_02dd3b6a;
LAB_ram_02dd3bb8:
            puVar13[0x4ab] = 0x20;
          }
          puVar13 = puVar13 + 3;
        }
      }
    }
    if ((param_2[0xc] != 0) && (*(char *)(iVar24 + 2000) == '\x02')) {
      for (uVar22 = 0; uVar22 != uVar28; uVar22 = uVar22 + 1) {
        if ((uVar22 & 1) == 0) {
          iVar27 = uVar22 + 1;
        }
        else {
          iVar27 = uVar22 - 1;
        }
        puVar13 = param_2 + uVar22 * 0x60;
        uVar5 = 0;
        while (uVar5 != uVar29) {
          if ((uVar5 & 1) == 0) {
            uVar25 = uVar5 + 1;
          }
          else {
            uVar25 = uVar5 - 1;
          }
          iVar14 = *(int *)(*(int *)(param_1 + 0x2d400) + (uVar22 + 0x29e0c) * 4);
          iVar20 = *(int *)(*(int *)(param_1 + 0x2d400) + (uVar5 + 0x29e2d) * 4);
          iVar30 = *(int *)(iVar14 + 4);
          iVar21 = *(int *)(iVar20 + 4) - iVar30;
          if (iVar21 < -0x80) {
            uVar33 = 0xffffff80;
LAB_ram_02dd4264:
            if ((*(char *)(iVar20 + 0x28) != '\0') || (*(char *)(iVar14 + 0x28) != '\0'))
            goto LAB_ram_02dd426e;
            iVar20 = param_2[0x12] - iVar30;
            iVar30 = param_2[0x13] - iVar30;
            uVar15 = iVar20 * (uint)(iVar20 < 0x7f) | (uint)(0x7e < iVar20) * 0x7f;
            uVar6 = iVar30 * (uint)(iVar30 < 0x7f) | (uint)(0x7e < iVar30) * 0x7f;
            iVar30 = (((int)(uVar33 * (-1 < (int)uVar33) | -uVar33 * (uint)((int)uVar33 < 0)) >> 1)
                     + 0x4000) / (int)uVar33;
            iVar20 = (int)(iVar30 * (uVar15 * (-0x81 < (int)uVar15) |
                                    (uint)((int)uVar15 < -0x80) * -0x80) + 0x20) >> 6;
            iVar30 = (int)(iVar30 * (uVar6 * (-0x81 < (int)uVar6) |
                                    (uint)((int)uVar6 < -0x80) * -0x80) + 0x20) >> 6;
            uVar6 = iVar20 * (uint)(iVar20 < 0x3ff) | (uint)(0x3fe < iVar20) * 0x3ff;
            uVar33 = iVar30 * (uint)(iVar30 < 0x3ff) | (uint)(0x3fe < iVar30) * 0x3ff;
            uVar6 = (int)(uVar6 * (-0x401 < (int)uVar6) | (uint)((int)uVar6 < -0x400) * -0x400) >> 2
            ;
            uVar33 = (int)(uVar33 * (-0x401 < (int)uVar33) | (uint)((int)uVar33 < -0x400) * -0x400)
                     >> 2;
            puVar13[0x28ab] = uVar6;
            param_2[uVar25 * 3 + iVar27 * 0x60 + 0x40ab] = uVar33;
            puVar13[0x1cab] = 0x40 - uVar6;
            param_2[uVar25 * 3 + iVar27 * 0x60 + 0x34ab] = 0x40 - uVar33;
            if (0xc0 < uVar6 + 0x40) {
              puVar13[0x1cab] = 0x20;
            }
            if (0xc0 < uVar33 + 0x40) goto LAB_ram_02dd4302;
          }
          else {
            uVar33 = iVar21 * (uint)(iVar21 < 0x7f) | (uint)(0x7e < iVar21) * 0x7f;
            if (uVar33 != 0) goto LAB_ram_02dd4264;
LAB_ram_02dd426e:
            puVar13[0x1cab] = 0x20;
LAB_ram_02dd4302:
            param_2[uVar25 * 3 + iVar27 * 0x60 + 0x34ab] = 0x20;
          }
          puVar13 = puVar13 + 3;
          uVar5 = uVar5 + 1;
        }
      }
    }
    if (cVar3 == '\0' || cVar3 == '\x03') goto LAB_ram_02dd431e;
  }
  if (*(char *)(iVar24 + 2000) == '\x01') {
    iVar24 = 0;
    while( true ) {
      puVar13 = param_2 + iVar24 * 0x60;
      uVar22 = uVar32;
      if (iVar24 != 0) {
        uVar22 = uVar17;
      }
      for (iVar27 = 0; iVar27 < (int)uVar22; iVar27 = iVar27 + 1) {
        if (iVar27 == 0) {
          uVar5 = uVar28;
          if (iVar24 == 1) {
            uVar5 = uVar29;
          }
          FUN_ram_02dd2c9e(param_1,uVar5 - 1 | 0x21000000);
        }
        FUN_ram_02dd2c9e(param_1,(puVar13[0x26b] & 0xff) * 0x100 + (uint)(byte)puVar13[0x2b]);
        FUN_ram_02dd2c9e(param_1,(puVar13[0x26c] & 0xff) * 0x100 + (uint)(byte)puVar13[0x2c] +
                                 (uint)(byte)puVar13[0x2d] * 0x10000 + puVar13[0x26d] * 0x1000000);
        puVar13 = puVar13 + 3;
      }
      if (iVar24 == 1) break;
      iVar24 = 1;
    }
  }
  else if (*(char *)(iVar24 + 2000) == '\x02') {
    if (param_2[0xc] == 0) {
      uVar10 = 0x210000ff;
    }
    else {
      uVar10 = 0x2100023f;
    }
    FUN_ram_02dd2c9e(param_1,uVar10);
    for (iVar24 = 0; iVar24 < (int)uVar17; iVar24 = iVar24 + 1) {
      puVar13 = param_2 + iVar24 * 3;
      for (iVar27 = 0; uVar22 = uVar32 - 1 & 0xfffffffc, iVar27 < (int)uVar32; iVar27 = iVar27 + 4)
      {
        FUN_ram_02dd2c9e(param_1,(puVar13[0x50b] & 0xff) * 0x100 + (uint)(byte)puVar13[0x4ab] +
                                 (uint)(byte)puVar13[0x56b] * 0x10000 + puVar13[0x5cb] * 0x1000000);
        puVar13 = puVar13 + 0x180;
      }
      while( true ) {
        if (param_2[0xc] == 0) {
          iVar27 = 0x20;
        }
        else {
          iVar27 = 0x10;
        }
        if (iVar27 <= (int)(uVar22 + 4)) break;
        FUN_ram_02dd2c9e(param_1,0);
        uVar22 = uVar22 + 4;
      }
    }
    while( true ) {
      if (param_2[0xc] == 0) {
        iVar24 = 0x20;
      }
      else {
        iVar24 = 0x10;
      }
      if (iVar24 <= (int)uVar17) break;
      iVar24 = 0;
      while( true ) {
        if (param_2[0xc] == 0) {
          iVar27 = 0x20;
        }
        else {
          iVar27 = 0x10;
        }
        if (iVar27 <= iVar24) break;
        FUN_ram_02dd2c9e(param_1,0);
        iVar24 = iVar24 + 4;
      }
      uVar17 = uVar17 + 1;
    }
    if (param_2[0xc] != 0) {
      uVar17 = uVar28 * (uVar28 < 0x20) | (uint)(0x1f < uVar28) * 0x20;
      uVar28 = uVar29 * (uVar29 < 0x20) | (uint)(0x1f < uVar29) * 0x20;
      iVar24 = (uVar17 - 1 & 0xfffffffc) + 4;
      for (uVar29 = 0; uVar29 != uVar28; uVar29 = uVar29 + 1) {
        puVar13 = param_2 + uVar29 * 3;
        for (iVar27 = 0; iVar27 < (int)uVar17; iVar27 = iVar27 + 4) {
          FUN_ram_02dd2c9e(param_1,(puVar13[0x1d0b] & 0xff) * 0x100 + (puVar13[0x1cab] & 0xff) +
                                   (puVar13[0x1d6b] & 0xff) * 0x10000 + puVar13[0x1dcb] * 0x1000000)
          ;
          puVar13 = puVar13 + 0x180;
        }
        for (iVar27 = iVar24; iVar27 < 0x20; iVar27 = iVar27 + 4) {
          FUN_ram_02dd2c9e(param_1,0);
        }
      }
      for (uVar29 = uVar28; uVar29 != 0x20; uVar29 = uVar29 + 1) {
        iVar27 = 8;
        do {
          iVar27 = iVar27 + -1;
          FUN_ram_02dd2c9e(param_1,0);
        } while (iVar27 != 0);
      }
      for (uVar29 = 0; uVar29 != uVar28; uVar29 = uVar29 + 1) {
        puVar13 = param_2 + uVar29 * 3;
        for (iVar27 = 0; iVar27 < (int)uVar17; iVar27 = iVar27 + 4) {
          FUN_ram_02dd2c9e(param_1,(puVar13[0x350b] & 0xff) * 0x100 + (puVar13[0x34ab] & 0xff) +
                                   (puVar13[0x356b] & 0xff) * 0x10000 + puVar13[0x35cb] * 0x1000000)
          ;
          puVar13 = puVar13 + 0x180;
        }
        for (iVar27 = iVar24; iVar27 < 0x20; iVar27 = iVar27 + 4) {
          FUN_ram_02dd2c9e(param_1,0);
        }
      }
      for (; uVar28 != 0x20; uVar28 = uVar28 + 1) {
        iVar24 = 8;
        do {
          iVar24 = iVar24 + -1;
          FUN_ram_02dd2c9e(param_1,0);
        } while (iVar24 != 0);
      }
    }
  }
LAB_ram_02dd3bce:
  if ((((((*(uint *)(*(int *)(param_1 + 0x2d400) + 0x18) >> 1 & 1) == 0) &&
        (*(int *)(uVar8 + 0x18) == 0)) && (*(int *)(iVar9 + 0xa80dc) == 0)) &&
      (((*(int *)(uVar8 + 0x1a0) == 0 && (*(int *)(iVar9 + 0xa80e0) == 0)) ||
       ((char)param_2[7] != '\x01')))) &&
     (((char)param_2[0xe] == *(char *)(iVar9 + 0xa80d7) &&
      ((*(char *)((int)param_2 + 0x39) == *(char *)(iVar9 + 0xa80d8) || ((char)param_2[7] != '\x01')
       ))))) {
    return;
  }
  if ((char)param_2[7] == '\x01') {
    if ((*(char *)(param_1 + 0x2d3f3) == '\0') &&
       (bVar2 = *(byte *)(param_1 + 0x2d340) >> 4, bVar23 = bVar2 & 1, (bVar2 & 1) == 0)) {
      piVar26 = (int *)(param_1 + 0x2d400);
      FUN_ram_02dd2c9e(param_1,0x2080004f);
      iVar9 = *(int *)(*piVar26 + 0xa5340);
      iVar24 = *(int *)(*piVar26 + 0xa5380);
      if (*(int *)(iVar9 + 0x30) != 0) {
        iVar27 = 2;
        do {
          if (*(int *)(*piVar26 + (iVar27 + 1) * 0x84 + 0xa7728) != 0) {
            iVar30 = 0;
            while( true ) {
              iVar20 = *piVar26;
              iVar21 = *(int *)((iVar27 + 0x62) * 4 + iVar20 + 4);
              if (iVar21 <= iVar30) break;
              iVar21 = *(int *)(iVar20 + (iVar27 * 0x21 + iVar30 + 0x29dca) * 4);
              if (iVar21 == 0) {
LAB_ram_02dd3d48:
                uVar8 = 0x400;
              }
              else {
                if (bVar23 == 0) {
                  iVar14 = *(int *)(iVar24 + 0xc);
                }
                else {
                  iVar14 = *(int *)(iVar24 + 0x10);
                }
                iVar34 = *(int *)(iVar21 + 4);
                if (iVar14 - iVar34 < -0x80) {
                  uVar8 = 0xffffff80;
                }
                else {
                  if (bVar23 == 0) {
                    iVar14 = *(int *)(iVar24 + 0xc);
                  }
                  else {
                    iVar14 = *(int *)(iVar24 + 0x10);
                  }
                  iVar14 = iVar14 - iVar34;
                  uVar8 = iVar14 * (uint)(iVar14 < 0x7f) | (uint)(0x7e < iVar14) * 0x7f;
                }
                iVar34 = *(int *)(*(int *)(iVar20 + (iVar27 + 1) * 0x84 + 0xa7728) + 4) - iVar34;
                if (iVar34 < -0x80) {
                  uVar28 = 0xffffff80;
                }
                else {
                  uVar28 = iVar34 * (uint)(iVar34 < 0x7f) | (uint)(0x7e < iVar34) * 0x7f;
                  if (uVar28 == 0) goto LAB_ram_02dd3d48;
                }
                if (*(char *)(iVar21 + 0x28) != '\0') goto LAB_ram_02dd3d48;
                iVar20 = (int)uVar28 / 2;
                if ((int)uVar28 < -1) {
                  iVar20 = -iVar20;
                }
                iVar20 = (int)(uVar8 * ((iVar20 + 0x4000) / (int)uVar28) + 0x20) >> 6;
                uVar8 = iVar20 * (uint)(iVar20 < 0x3ff) | (uint)(0x3fe < iVar20) * 0x3ff;
                uVar8 = (uVar8 * (-0x401 < (int)uVar8) | (uint)((int)uVar8 < -0x400) * -0x400) &
                        0xfff;
              }
              FUN_ram_02dd2c9e(param_1,uVar8);
              iVar30 = iVar30 + 1;
            }
            for (; iVar21 < 0x20; iVar21 = iVar21 + 1) {
              FUN_ram_02dd2c9e(param_1,0);
            }
          }
          iVar27 = 4;
          if (bVar23 == 1) break;
          bVar23 = 1;
        } while( true );
      }
      if (*(int *)(*(int *)(param_1 + 0x2d400) + 0xa77ac) != 0) {
        iVar27 = 0;
        while( true ) {
          iVar30 = *(int *)(param_1 + 0x2d400);
          iVar20 = *(int *)(iVar30 + 0x18c);
          if (iVar20 <= iVar27) break;
          iVar21 = *(int *)(iVar30 + (iVar27 + 0x29dca) * 4);
          iVar20 = *(int *)(iVar21 + 4);
          iVar30 = *(int *)(*(int *)(iVar30 + 0xa77ac) + 4) - iVar20;
          if (iVar30 < -0x80) {
            uVar8 = 0xffffff80;
LAB_ram_02dd3e28:
            if (*(char *)(iVar21 + 0x28) != '\0') goto LAB_ram_02dd3e8e;
            iVar30 = (int)uVar8 / 2;
            if ((int)uVar8 < -1) {
              iVar30 = -iVar30;
            }
            iVar20 = *(int *)(iVar24 + 4) - iVar20;
            uVar28 = iVar20 * (uint)(iVar20 < 0x7f) | (uint)(0x7e < iVar20) * 0x7f;
            iVar30 = (int)((uVar28 * (-0x81 < (int)uVar28) | (uint)((int)uVar28 < -0x80) * -0x80) *
                           ((iVar30 + 0x4000) / (int)uVar8) + 0x20) >> 6;
            uVar8 = iVar30 * (uint)(iVar30 < 0x3ff) | (uint)(0x3fe < iVar30) * 0x3ff;
            uVar8 = (uVar8 * (-0x401 < (int)uVar8) | (uint)((int)uVar8 < -0x400) * -0x400) & 0xfff;
          }
          else {
            uVar8 = iVar30 * (uint)(iVar30 < 0x7f) | (uint)(0x7e < iVar30) * 0x7f;
            if (uVar8 != 0) goto LAB_ram_02dd3e28;
LAB_ram_02dd3e8e:
            uVar8 = 0x400;
          }
          FUN_ram_02dd2c9e(param_1,uVar8);
          iVar27 = iVar27 + 1;
        }
        while( true ) {
          if (*(int *)(iVar9 + 0x30) == 0) {
            iVar24 = 0x50;
          }
          else {
            iVar24 = 0x10;
          }
          if (iVar24 <= iVar20) break;
          FUN_ram_02dd2c9e(param_1,0);
          iVar20 = iVar20 + 1;
        }
      }
    }
    else {
      FUN_ram_02dd2ce4(param_1,0x12360000,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x2d400) + 0xa77ac) + 4));
      if (param_2[0xc] != 0) {
        iVar9 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa78b4);
        uVar10 = 0;
        if (iVar9 != 0) {
          uVar10 = *(undefined4 *)(iVar9 + 4);
        }
        FUN_ram_02dd2ce4(param_1,0x12370000,uVar10);
        iVar9 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa78b8);
        uVar10 = 0;
        if (iVar9 != 0) {
          uVar10 = *(undefined4 *)(iVar9 + 4);
        }
        FUN_ram_02dd2ce4(param_1,0x12380000,uVar10);
      }
      if (param_2[0xc] == 0) {
        uVar10 = 0x21e6001f;
      }
      else {
        uVar10 = 0x21e6004f;
      }
      FUN_ram_02dd2c9e(param_1,uVar10);
      if ((param_2[0xc] == 0) || (param_2[0x16] != 0)) {
        for (iVar9 = 0; iVar9 < (int)local_38; iVar9 = iVar9 + 1) {
          FUN_ram_02dd2c9e(param_1,*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x2d400) + (iVar9 + 0x29dca) * 4) +
                                    4));
        }
        for (; (int)local_38 < 0x20; local_38 = local_38 + 1) {
          FUN_ram_02dd2c9e(param_1,0);
        }
      }
      else {
        bVar4 = false;
        while( true ) {
          for (uVar8 = 0; uVar8 != uVar16; uVar8 = uVar8 + 1) {
            if (bVar4) {
              iVar9 = uVar8 + 0x29e4e;
            }
            else {
              iVar9 = uVar8 + 0x29e0c;
            }
            iVar9 = *(int *)(*(int *)(param_1 + 0x2d400) + iVar9 * 4);
            if (iVar9 == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = *(undefined4 *)(iVar9 + 4);
            }
            FUN_ram_02dd2c9e(param_1,uVar10);
          }
          for (uVar8 = uVar16; uVar8 != 0x20; uVar8 = uVar8 + 1) {
            FUN_ram_02dd2c9e(param_1,0);
          }
          if (bVar4) break;
          bVar4 = true;
        }
        for (iVar9 = 0; iVar9 < (int)local_38; iVar9 = iVar9 + 1) {
          FUN_ram_02dd2c9e(param_1,*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x2d400) + (iVar9 + 0x29dca) * 4) +
                                    4));
        }
        for (; (int)local_38 < 0x10; local_38 = local_38 + 1) {
          FUN_ram_02dd2c9e(param_1,0);
        }
      }
    }
  }
  FUN_ram_02dd2c9e(param_1,0x2040003f);
  uVar28 = 0xf;
  uVar8 = (uint)*(byte *)(param_1 + 0x2d2cf);
  iVar9 = *(int *)(param_1 + 0x2d400);
  if (0x10 < *(int *)(iVar9 + 0x16c)) {
    uVar28 = 0x1f;
  }
  FUN_ram_02d10b6c(unaff_gp + 0x1de4c,0,0x100);
  iVar24 = *(int *)(iVar9 + 0x18c);
  while (iVar24 = iVar24 + -1, -1 < iVar24) {
    pcVar19 = *(char **)(iVar9 + iVar24 * 4 + 0xa7728);
    uVar16 = uVar28 & *(uint *)(iVar31 + (*(int *)(pcVar19 + 0x84) + uVar8 * 0x14) * 4);
    if (*(int *)(*(int *)(iVar9 + 0xa5380) + 0x40) == 0) {
      uVar16 = (uint)(*pcVar19 == '\x02') + uVar16 * 2;
    }
    *(int *)(unaff_gp + 0x1de4c + uVar16 * 4) = iVar24;
  }
  iVar9 = 0;
  while( true ) {
    iVar24 = *(int *)(*(int *)(param_1 + 0x2d400) + 0x18c);
    if (iVar24 <= iVar9) break;
    pcVar19 = *(char **)(*(int *)(param_1 + 0x2d400) + (iVar9 + 0x29dca) * 4);
    if (*pcVar19 == '\x02') {
      iVar24 = 0x80;
    }
    else {
      iVar24 = 0;
    }
    iVar27 = *(int *)(pcVar19 + 0x84);
    *(undefined2 *)(iVar18 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 0;
    iVar27 = iVar27 + uVar8 * 0x14;
    iVar9 = iVar9 + 1;
    FUN_ram_02dd2c9e(param_1,*(int *)(iVar31 + iVar27 * 4) + iVar24 * 0x101 +
                             *(int *)(iVar11 + iVar27 * 4) * 0x100);
    *(undefined2 *)(iVar18 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 1;
  }
  for (; iVar24 < 0x20; iVar24 = iVar24 + 1) {
    FUN_ram_02dd2c9e(param_1,0);
  }
  iVar9 = 0;
  while( true ) {
    iVar24 = *(int *)(*(int *)(param_1 + 0x2d400) + 400);
    if (iVar24 <= iVar9) break;
    pcVar19 = *(char **)(*(int *)(param_1 + 0x2d400) + (iVar9 + 0x29deb) * 4);
    if (*pcVar19 == '\x02') {
      iVar24 = 0x80;
    }
    else {
      iVar24 = 0;
    }
    iVar27 = *(int *)(pcVar19 + 0x84);
    *(undefined2 *)(iVar18 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 0;
    iVar27 = iVar27 + uVar8 * 0x14;
    iVar9 = iVar9 + 1;
    FUN_ram_02dd2c9e(param_1,*(int *)(iVar31 + iVar27 * 4) + iVar24 * 0x101 +
                             *(int *)(iVar11 + iVar27 * 4) * 0x100);
    *(undefined2 *)(iVar18 + (uint)*(byte *)(unaff_gp + -0x1e35d) * 2) = 1;
  }
  for (; iVar24 < 0x20; iVar24 = iVar24 + 1) {
    FUN_ram_02dd2c9e(param_1,0);
  }
  FUN_ram_02dd2c9e(param_1,0x2000003f);
  iVar9 = 0;
  do {
    iVar24 = iVar9 * 4;
    iVar9 = iVar9 + 1;
    FUN_ram_02dd2c9e(param_1,*(undefined4 *)(unaff_gp + 0x1de4c + iVar24));
  } while (iVar9 != 0x40);
  return;
}
