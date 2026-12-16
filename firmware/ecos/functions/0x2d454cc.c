// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d3da42、FUN_ram_02d10cf4、FUN_ram_02d10b6c、FUN_ram_02d35664，使用字符串 "assertion failed: subfr_length * nb_subfr <= …"，并访问全局量 LAB_ram_02d4554c，根据条件分支处理。
// 名称：FUN_ram_02d454cc
// 地址：0x2d454cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_ram_02d454cc(int *param_1,int *param_2,int *param_3,short *param_4,int param_5,int param_6,
                     int param_7,int param_8,undefined4 param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  short *extraout_a3;
  int *piVar14;
  int iVar15;
  uint uVar16;
  short *psVar17;
  short *psVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  short *psVar25;
  short *psVar26;
  int iVar27;
  undefined8 uVar28;
  int local_2a0;
  int local_29c;
  uint local_294;
  short *local_290;
  short *local_28c;
  uint *local_288;
  uint *local_27c;
  uint local_278 [4];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint local_21c [5];
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  uint local_1bc;
  uint local_1b8 [24];
  int local_158 [24];
  uint local_f8 [25];
  uint local_94 [25];

  if (0x180 < param_6 * param_7) {
    FUN_ram_02d31168("assertion failed: subfr_length * nb_subfr <= MAX_FRAME_SIZE",
                     "silk/fixed/burg_modified_FIX.c",0x44);
    param_4 = extraout_a3;
  }
  uVar28 = FUN_ram_02d3da42(param_4,param_4);
  uVar21 = (uint)((ulonglong)uVar28 >> 0x20);
  uVar22 = (uint)uVar28;
  if (uVar21 == 0) {
    if (uVar22 == 0) {
      iVar20 = 0x20;
    }
    else {
      iVar20 = 0;
      for (uVar21 = uVar22; (uVar21 & 0x80000000) == 0; uVar21 = uVar21 << 1 | 1) {
        iVar20 = iVar20 + 1;
      }
    }
    iVar20 = iVar20 + 0x20;
  }
  else {
    iVar20 = 0;
    for (; (uVar21 & 0x80000000) == 0; uVar21 = uVar21 << 1 | 1) {
      iVar20 = iVar20 + 1;
    }
  }
  uVar21 = 0x24 - iVar20;
  if ((int)uVar21 < 8) {
    if ((int)uVar21 < -0x10) {
      uVar21 = 0xfffffff0;
    }
    else if (0 < (int)uVar21) goto LAB_ram_02d4554c;
    iVar20 = uVar22 << (-uVar21 & 0x1f);
  }
  else {
    uVar21 = 7;
LAB_ram_02d4554c:
    iVar20 = FUN_ram_02d10cf4(uVar28,uVar21);
  }
  local_294 = (uint)((ulonglong)((longlong)iVar20 * 0xa7c6) >> 0x20);
  uVar22 = (int)((ulonglong)((longlong)iVar20 * 0x10000a7c6) >> 0x20) + 1;
  local_f8[0] = uVar22;
  local_94[0] = uVar22;
  FUN_ram_02d10b6c(local_278,0,0x60);
  local_27c = (uint *)0x0;
  psVar18 = param_4;
  if ((int)uVar21 < 1) {
    local_27c = (uint *)-uVar21;
    for (iVar23 = 0; iVar23 < param_7; iVar23 = iVar23 + 1) {
      FUN_ram_02d35664(psVar18,psVar18 + 1,local_158,param_6 - param_8,param_8,param_9);
      piVar14 = local_158;
      for (iVar6 = 1; iVar6 <= param_8; iVar6 = iVar6 + 1) {
        iVar8 = 0;
        for (iVar11 = (param_6 - param_8) + iVar6; iVar11 < param_6; iVar11 = iVar11 + 1) {
          iVar8 = iVar8 + (int)psVar18[iVar11] * (int)psVar18[iVar11 - iVar6];
        }
        *piVar14 = iVar8 + *piVar14;
        piVar14 = piVar14 + 1;
      }
      for (iVar6 = 0; iVar6 + 1 <= param_8; iVar6 = iVar6 + 1) {
        local_278[iVar6] = (local_158[iVar6] << ((uint)local_27c & 0x1f)) + local_278[iVar6];
      }
      psVar18 = psVar18 + param_6;
    }
  }
  else {
    for (; (int)local_27c < param_7; local_27c = (uint *)((int)local_27c + 1)) {
      puVar13 = local_278;
      for (iVar23 = 1; iVar23 <= param_8; iVar23 = iVar23 + 1) {
        uVar28 = FUN_ram_02d3da42(psVar18,psVar18 + iVar23,param_6 - iVar23);
        iVar6 = FUN_ram_02d10cf4(uVar28,uVar21);
        *puVar13 = iVar6 + *puVar13;
        puVar13 = puVar13 + 1;
      }
      psVar18 = psVar18 + param_6;
    }
  }
  local_21c[1] = local_278[0];
  local_21c[2] = local_278[1];
  local_21c[3] = local_278[2];
  local_21c[4] = local_278[3];
  uStack_208 = uStack_268;
  uStack_204 = uStack_264;
  uStack_200 = uStack_260;
  uStack_1fc = uStack_25c;
  uStack_1f8 = uStack_258;
  uStack_1f4 = uStack_254;
  local_1f0 = local_250;
  uStack_1ec = uStack_24c;
  uStack_1e8 = uStack_248;
  uStack_1e4 = uStack_244;
  uStack_1e0 = uStack_240;
  uStack_1dc = uStack_23c;
  uStack_1d8 = uStack_238;
  uStack_1d4 = uStack_234;
  uStack_1d0 = uStack_230;
  uStack_1cc = uStack_22c;
  local_1c8 = local_228;
  uStack_1c4 = uStack_224;
  uStack_1c0 = uStack_220;
  local_1bc = local_21c[0];
  local_27c = local_94;
  local_290 = param_4 + param_6;
  local_29c = 0x40000000;
  local_2a0 = 0x7fffffff;
  local_f8[0] = uVar22;
  local_94[0] = uVar22;
  iVar23 = 0;
  local_28c = param_4;
  local_288 = local_1b8;
  while (iVar23 < param_8) {
    iVar6 = (param_6 - iVar23) + 0x7fffffff;
    if ((int)uVar21 < -1) {
      psVar18 = local_28c;
      psVar26 = local_290;
      for (iVar8 = 0; iVar8 < param_7; iVar8 = iVar8 + 1) {
        sVar2 = *psVar18;
        iVar11 = (int)sVar2 << 0x11;
        sVar3 = psVar18[iVar6 - iVar23];
        iVar9 = (int)sVar3 << 0x11;
        psVar17 = psVar18;
        for (iVar15 = 0; psVar17 = psVar17 + -1, iVar15 < iVar23; iVar15 = iVar15 + 1) {
          sVar1 = *psVar17;
          sVar4 = psVar26[iVar15];
          local_278[iVar15] = local_278[iVar15] + -((int)sVar2 << (-uVar21 & 0x1f)) * (int)*psVar17;
          local_21c[iVar15 + 1] =
               local_21c[iVar15 + 1] + -((int)sVar3 << (-uVar21 & 0x1f)) * (int)sVar4;
          iVar12 = ((int)local_1b8[iVar15] >> 7) + 1 >> 1;
          iVar11 = iVar11 + iVar12 * sVar1;
          iVar9 = iVar9 + iVar12 * sVar4;
        }
        uVar10 = -iVar9;
        uVar22 = -iVar11;
        psVar25 = psVar26 + -1;
        psVar17 = psVar18;
        for (iVar11 = 0; iVar11 <= iVar23; iVar11 = iVar11 + 1) {
          sVar2 = *psVar17;
          psVar17 = psVar17 + -1;
          iVar9 = (int)sVar2 << (~uVar21 & 0x1f);
          iVar15 = (int)(short)iVar9;
          local_f8[iVar11] =
               ((int)((uVar22 & 0xffff) * iVar15) >> 0x10) + ((int)uVar22 >> 0x10) * iVar15 +
               local_f8[iVar11] + uVar22 * ((iVar9 >> 0xf) + 1 >> 1);
          sVar2 = *psVar25;
          psVar25 = psVar25 + 1;
          iVar9 = (int)sVar2 << (~uVar21 & 0x1f);
          iVar15 = (int)(short)iVar9;
          local_94[iVar11] =
               ((int)((uVar10 & 0xffff) * iVar15) >> 0x10) + ((int)uVar10 >> 0x10) * iVar15 +
               local_94[iVar11] + uVar10 * ((iVar9 >> 0xf) + 1 >> 1);
        }
        psVar18 = psVar18 + param_6;
        psVar26 = psVar26 + param_6;
      }
    }
    else {
      psVar18 = local_28c;
      psVar26 = local_290;
      for (iVar8 = 0; iVar8 < param_7; iVar8 = iVar8 + 1) {
        uVar10 = -((int)*psVar18 << (0x10 - uVar21 & 0x1f));
        uVar22 = -((int)psVar18[iVar6 - iVar23] << (0x10 - uVar21 & 0x1f));
        iVar11 = (int)*psVar18 << 9;
        iVar9 = (int)psVar18[iVar6 - iVar23] << 9;
        psVar17 = psVar18;
        for (iVar15 = 0; psVar17 = psVar17 + -1, iVar15 < iVar23; iVar15 = iVar15 + 1) {
          iVar12 = (int)*psVar17;
          uVar19 = local_21c[iVar15 + 1];
          iVar24 = (int)psVar26[iVar15];
          local_278[iVar15] =
               ((int)((uVar10 & 0xffff) * iVar12) >> 0x10) + ((int)uVar10 >> 0x10) * iVar12 +
               local_278[iVar15];
          sVar2 = *psVar17;
          local_21c[iVar15 + 1] =
               ((int)((uVar22 & 0xffff) * iVar24) >> 0x10) + ((int)uVar22 >> 0x10) * iVar24 + uVar19
          ;
          uVar19 = local_1b8[iVar15];
          iVar27 = (int)uVar19 >> 0x10;
          uVar19 = uVar19 & 0xffff;
          iVar11 = iVar11 + ((int)(iVar12 * uVar19) >> 0x10) + iVar27 * sVar2;
          iVar9 = iVar9 + ((int)(uVar19 * iVar24) >> 0x10) + iVar27 * iVar24;
        }
        uVar22 = -iVar11 << (7 - uVar21 & 0x1f);
        uVar10 = -iVar9 << (7 - uVar21 & 0x1f);
        psVar25 = psVar26 + -1;
        psVar17 = psVar18;
        for (iVar11 = 0; iVar11 <= iVar23; iVar11 = iVar11 + 1) {
          sVar2 = *psVar17;
          psVar17 = psVar17 + -1;
          sVar3 = *psVar25;
          psVar25 = psVar25 + 1;
          local_f8[iVar11] =
               ((int)((uVar22 & 0xffff) * (int)sVar2) >> 0x10) + ((int)uVar22 >> 0x10) * (int)sVar2
               + local_f8[iVar11];
          local_94[iVar11] =
               ((int)((uVar10 & 0xffff) * (int)sVar3) >> 0x10) + ((int)uVar10 >> 0x10) * (int)sVar3
               + local_94[iVar11];
        }
        psVar18 = psVar18 + param_6;
        psVar26 = psVar26 + param_6;
      }
    }
    iVar11 = 0;
    iVar6 = local_f8[0] + local_94[0];
    uVar10 = local_278[iVar23];
    uVar22 = local_21c[iVar23 + 1];
    iVar9 = 0;
    iVar8 = 0;
    while (iVar8 < iVar23) {
      uVar16 = local_1b8[iVar8];
      uVar19 = uVar16 * (-1 < (int)uVar16) | -uVar16 * (uint)((int)uVar16 < 0);
      if (uVar19 == 0) {
        iVar15 = 0x20;
      }
      else {
        iVar15 = 0;
        for (; (uVar19 & 0x80000000) == 0; uVar19 = uVar19 << 1 | 1) {
          iVar15 = iVar15 + 1;
        }
      }
      iVar15 = iVar15 + -1;
      uVar19 = iVar15 * (uint)(iVar15 < 7);
      uVar5 = (uint)(6 < iVar15) * 7;
      iVar12 = uVar16 << (uVar19 & 0x1f | uVar5);
      iVar15 = iVar11 + iVar23 * 4;
      uVar19 = 7 - (uVar19 | uVar5);
      iVar8 = iVar8 + 1;
      uVar10 = uVar10 + ((int)((ulonglong)
                               ((longlong)*(int *)((int)local_21c + iVar15) * (longlong)iVar12) >>
                              0x20) << (uVar19 & 0x1f));
      uVar22 = uVar22 + ((int)((ulonglong)
                               ((longlong)*(int *)((int)local_278 + iVar15 + -4) * (longlong)iVar12)
                              >> 0x20) << (uVar19 & 0x1f));
      piVar14 = (int *)((int)local_27c + iVar11);
      iVar11 = iVar11 + -4;
      iVar9 = iVar9 + ((int)((ulonglong)((longlong)*piVar14 * (longlong)iVar12) >> 0x20) <<
                      (uVar19 & 0x1f));
      iVar6 = iVar6 + ((int)((ulonglong)
                             ((longlong)(int)(local_f8[iVar8] + local_94[iVar8]) * (longlong)iVar12)
                            >> 0x20) << (uVar19 & 0x1f));
    }
    iVar8 = (iVar9 + uVar22) * -2;
    iVar23 = iVar23 + 1;
    local_27c[1] = uVar22;
    local_f8[iVar23] = uVar10;
    if ((int)(iVar8 * (uint)(-1 < iVar8) | (iVar9 + uVar22) * 2 * (uint)(iVar8 < 0)) < iVar6) {
      iVar6 = FUN_ram_02d45416(iVar8,iVar6,0x1f);
    }
    else if (iVar8 < 1) {
      iVar6 = -0x80000000;
    }
    else {
      iVar6 = local_2a0;
    }
    iVar11 = (int)((ulonglong)
                   ((longlong)local_29c *
                   (longlong)
                   (0x40000000 - (int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20))) >>
                  0x20) << 2;
    if (param_5 < iVar11) {
      bVar7 = false;
    }
    else {
      iVar6 = FUN_ram_02d45416(param_5,local_29c,0x1e);
      uVar22 = 0x40000000 - iVar6;
      if ((int)uVar22 < 1) {
        iVar6 = 0;
      }
      else {
        uVar10 = 0;
        for (uVar19 = uVar22; (uVar19 & 0x80000000) == 0; uVar19 = uVar19 << 1 | 1) {
          uVar10 = uVar10 + 1;
        }
        if (0x18 - uVar10 == 0) {
          uVar19 = uVar22;
        }
        else {
          uVar19 = 0x18 - uVar10 & 0x1f;
          uVar19 = uVar22 >> uVar19 | uVar22 << 0x20 - uVar19;
        }
        if ((uVar10 & 1) == 0) {
          iVar6 = 0xb486;
        }
        else {
          iVar6 = 0x8000;
        }
        iVar6 = iVar6 >> ((int)uVar10 >> 1 & 0x1fU);
        iVar6 = iVar6 + ((int)((uVar19 & 0x7f) * 0xd5 * iVar6) >> 0x10);
        iVar11 = (int)uVar22 / iVar6 + iVar6 >> 1;
        iVar6 = iVar11 * 0x10000;
        if (iVar8 < 0) {
          iVar6 = iVar11 * -0x10000;
        }
      }
      bVar7 = true;
      iVar11 = param_5;
    }
    puVar13 = local_288;
    for (iVar8 = 0; puVar13 = puVar13 + -1, iVar8 < iVar23 >> 1; iVar8 = iVar8 + 1) {
      uVar22 = *puVar13;
      uVar10 = local_1b8[iVar8];
      local_1b8[iVar8] =
           uVar10 + (int)((ulonglong)((longlong)(int)uVar22 * (longlong)iVar6) >> 0x20) * 2;
      *puVar13 = uVar22 + (int)((ulonglong)((longlong)(int)uVar10 * (longlong)iVar6) >> 0x20) * 2;
    }
    *local_288 = iVar6 >> 6;
    local_288 = local_288 + 1;
    if (bVar7) goto LAB_ram_02d45b60;
    puVar13 = local_27c + 1;
    local_27c = puVar13;
    for (iVar8 = 0; iVar8 <= iVar23; iVar8 = iVar8 + 1) {
      uVar22 = *puVar13;
      uVar10 = local_f8[iVar8];
      local_f8[iVar8] =
           uVar10 + (int)((ulonglong)((longlong)(int)uVar22 * (longlong)iVar6) >> 0x20) * 2;
      *puVar13 = uVar22 + (int)((ulonglong)((longlong)(int)uVar10 * (longlong)iVar6) >> 0x20) * 2;
      puVar13 = puVar13 + -1;
    }
    local_28c = local_28c + 1;
    local_290 = local_290 + -1;
    local_29c = iVar11;
  }
  iVar20 = 0x10000;
  iVar23 = 0;
  while (iVar23 < param_8) {
    puVar13 = local_1b8 + iVar23;
    iVar23 = iVar23 + 1;
    iVar6 = ((int)*puVar13 >> 8) + 1;
    uVar22 = local_f8[iVar23];
    uVar10 = iVar6 >> 1;
    iVar8 = (int)(short)uVar10;
    iVar11 = (iVar6 >> 0x10) + 1 >> 1;
    local_f8[0] = local_f8[0] +
                  ((int)((uVar22 & 0xffff) * iVar8) >> 0x10) + ((int)uVar22 >> 0x10) * iVar8 +
                  uVar22 * iVar11;
    iVar20 = iVar20 + ((int)((uVar10 & 0xffff) * iVar8) >> 0x10) + (iVar6 >> 0x11) * iVar8 +
             uVar10 * iVar11;
    *param_3 = -uVar10;
    param_3 = param_3 + 1;
  }
  iVar23 = (int)(short)-iVar20;
  iVar20 = local_f8[0] +
           ((int)((local_294 & 0xffff) * iVar23) >> 0x10) + ((int)local_294 >> 0x10) * iVar23 +
           ((-iVar20 >> 0xf) + 1 >> 1) * local_294;
LAB_ram_02d45cb4:
  *param_1 = iVar20;
  *param_2 = -uVar21;
  return;
LAB_ram_02d45b60:
  for (; iVar23 < param_8; iVar23 = iVar23 + 1) {
    local_1b8[iVar23] = 0;
  }
  for (iVar23 = 0; iVar23 < param_8; iVar23 = iVar23 + 1) {
    param_3[iVar23] = -(((int)local_1b8[iVar23] >> 8) + 1 >> 1);
  }
  iVar23 = 0;
  local_27c = (uint *)iVar11;
  if ((int)uVar21 < 1) {
    for (; iVar23 < param_7; iVar23 = iVar23 + 1) {
      iVar6 = FUN_ram_02d3da20(param_4,param_4,param_8,param_9);
      iVar20 = iVar20 - (iVar6 << (-uVar21 & 0x1f));
      param_4 = param_4 + param_6;
    }
  }
  else {
    for (; iVar23 < param_7; iVar23 = iVar23 + 1) {
      uVar28 = FUN_ram_02d3da42(param_4,param_4,param_8);
      iVar6 = FUN_ram_02d10cf4(uVar28,uVar21);
      iVar20 = iVar20 - iVar6;
      param_4 = param_4 + param_6;
    }
  }
  iVar20 = (int)((ulonglong)((longlong)(int)local_27c * (longlong)iVar20) >> 0x20) << 2;
  goto LAB_ram_02d45cb4;
}
