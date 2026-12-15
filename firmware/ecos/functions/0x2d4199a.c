// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c066、FUN_ram_02d44512、FUN_ram_02d31168，使用字符串 "assertion failed: start_idx > 0"，并访问全局量 DAT_ram_02e8951c，根据条件分支处理。
// 名称：FUN_ram_02d4199a
// 地址：0x2d4199a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4199a(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     short *param_7,short *param_8,int param_9,int param_10,int param_11,
                     int *param_12,int *param_13,int param_14,short param_15)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int extraout_a1;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint *extraout_a2;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int extraout_a5;
  uint uVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  short *extraout_t0;
  uint *puVar27;
  uint *puVar28;
  uint *extraout_t1;
  uint uVar29;
  undefined4 uVar30;
  int iVar31;
  int iVar32;
  undefined4 uVar33;
  int *piVar34;
  int *extraout_t4;
  undefined4 uVar35;
  int iVar36;
  int extraout_t5;
  undefined4 uVar37;
  int iVar38;
  undefined4 uVar39;
  uint extraout_t7;
  undefined4 uVar40;
  int extraout_t8;
  undefined4 uVar41;
  undefined4 uVar42;
  int iVar43;
  uint auStack_c8 [4];
  uint *local_b8;
  uint local_b4;
  int local_b0;
  short *local_ac;
  uint *local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  short *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  int local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;

  *(int *)(param_2 + 0x10f4) = (int)*(char *)(param_3 + 0x22);
  local_34 = *(int *)(param_2 + 0x10e8);
  uVar23 = 0;
  iVar24 = (int)*(short *)(&DAT_ram_02e8951c +
                          (((int)*(char *)(param_3 + 0x1d) & 0xfffffffeU) +
                          (int)*(char *)(param_3 + 0x1e)) * 2);
  iVar15 = *(int *)(param_1 + 0x11f0);
  local_78 = (uint)(*(char *)(param_3 + 0x1f) != '\x04');
  iVar25 = (int)(short)param_14;
  iVar7 = *(int *)(param_1 + 0x11e8) + iVar15;
  iVar14 = -(iVar7 * 4 + 10U & 0xfffffff8);
  iVar7 = -(iVar7 * 2 + 8U & 0xfffffff8);
  local_50 = (undefined1 *)((int)auStack_c8 + iVar7 + iVar14);
  local_44 = param_2 + iVar15 * 2;
  local_4c = param_4;
  local_8c = local_78 * -2 + 3;
  local_40 = param_5;
  local_3c = (param_14 >> 1) + -0x200;
  local_b0 = param_6;
  local_94 = -local_3c;
  local_6c = iVar24 + 0x3b0;
  iVar36 = local_6c;
  local_70 = iVar25 * iVar24;
  local_6c._0_2_ = (short)(iVar24 + 0x3b0);
  local_54 = (undefined1 *)
             ((int)auStack_c8 +
             ((iVar7 + iVar14) - (*(int *)(param_1 + 0x11ec) * 4 + 10U & 0xfffffff8)));
  *(int *)(param_2 + 0x10f0) = iVar15;
  local_98 = (short)local_6c * iVar25;
  local_74 = iVar24 + -0x3b0;
  *(int *)(param_2 + 0x10ec) = iVar15;
  local_9c = (short)-(short)(iVar24 + -0x3b0) * iVar25;
  local_38 = param_12;
  local_48 = param_13;
  auStack_c8[2] = 0xbb38435;
  auStack_c8[1] = 0x3619636b;
  local_6c = iVar36;
  do {
    if (*(int *)(param_1 + 0x11e4) <= (int)uVar23) {
      iVar7 = *(int *)(param_1 + 0x11f0);
      iVar14 = *(int *)(param_1 + 0x11e8);
      *(int *)(param_2 + 0x10e8) = param_13[*(int *)(param_1 + 0x11e4) + -1];
      FUN_ram_02e6c066(param_2,param_2 + iVar14 * 2,iVar7 << 1);
      FUN_ram_02e6c066(param_2 + 0x500,param_2 + (*(int *)(param_1 + 0x11e8) + 0x140) * 4,
                       *(int *)(param_1 + 0x11f0) << 2);
      return;
    }
    psVar26 = (short *)(local_b0 + ((int)uVar23 >> 1 | 1 - local_78) * 0x20);
    iVar7 = *(int *)(param_9 + uVar23 * 4);
    uVar29 = iVar7 >> 2 | (iVar7 >> 1) << 0x10;
    *(undefined4 *)(param_2 + 0x10fc) = 0;
    if (*(char *)(param_3 + 0x1d) == '\x02') {
      local_34 = *local_48;
      if ((uVar23 & local_8c) == 0) {
        iVar7 = ((*(int *)(param_1 + 0x11f0) - *local_48) - *(int *)(param_1 + 0x1220)) + -2;
        if (iVar7 < 1) {
          pcVar8 = "assertion failed: start_idx > 0";
          uVar16 = 0x92;
          goto LAB_ram_02d423a6;
        }
        local_5c = uVar29;
        local_58 = psVar26;
        FUN_ram_02d44512(local_50 + iVar7 * 2,
                         param_2 + (iVar7 + uVar23 * *(int *)(param_1 + 0x11ec)) * 2,psVar26,
                         *(int *)(param_1 + 0x11f0) - iVar7,*(int *)(param_1 + 0x1220),
                         *(undefined4 *)(param_1 + 0x13e4));
        *(undefined4 *)(param_2 + 0x10fc) = 1;
        *(undefined4 *)(param_2 + 0x10ec) = *(undefined4 *)(param_1 + 0x11f0);
        psVar26 = local_58;
        uVar29 = local_5c;
      }
    }
    piVar1 = local_38;
    iVar15 = *local_38;
    iVar36 = *local_48;
    iVar7 = 0;
    uVar21 = iVar15 * (uint)(0 < iVar15) | (uint)(iVar15 < 1);
    for (uVar13 = uVar21; (uVar13 & 0x80000000) == 0; uVar13 = uVar13 << 1 | 1) {
      iVar7 = iVar7 + 1;
    }
    local_48 = local_48 + 1;
    uVar21 = uVar21 << (iVar7 - 1U & 0x1f);
    iVar9 = (int)uVar21 >> 0x10;
    iVar18 = 0x1fffffff / iVar9;
    iVar22 = (int)(short)iVar18;
    cVar3 = *(char *)(param_3 + 0x1d);
    uVar13 = (((int)((uVar21 & 0xffff) * iVar22) >> 0x10) + iVar9 * iVar22) * -8;
    iVar18 = ((int)((uVar13 & 0xffff) * iVar22) >> 0x10) + ((int)uVar13 >> 0x10) * iVar22 +
             iVar18 * 0x10000 + uVar13 * ((iVar18 >> 0xf) + 1 >> 1);
    uVar13 = 0xf - iVar7;
    if ((int)uVar13 < 1) {
      uVar13 = -uVar13;
      uVar21 = 0x7fffffff >> (uVar13 & 0x1f);
      if (iVar18 <= (int)uVar21) {
        iVar7 = -0x80000000 >> (uVar13 & 0x1f);
        uVar21 = iVar18 * (uint)(iVar7 <= iVar18) | iVar7 * (uint)(iVar18 < iVar7);
      }
      uVar21 = uVar21 << (uVar13 & 0x1f);
    }
    else {
      uVar21 = iVar18 >> (uVar13 & 0x1f);
    }
    iVar18 = ((int)uVar21 >> 4) + 1;
    iVar7 = *(int *)(param_1 + 0x11ec);
    iVar22 = (int)(short)(iVar18 >> 1);
    for (iVar9 = 0; iVar9 < iVar7; iVar9 = iVar9 + 1) {
      uVar4 = *(ushort *)(local_4c + iVar9 * 2);
      *(int *)(local_54 + iVar9 * 4) =
           ((int)((uint)uVar4 * iVar22) >> 0x10) + ((int)(short)uVar4 >> 0x10) * iVar22 +
           (int)(short)uVar4 * ((iVar18 >> 0x10) + 1 >> 1);
    }
    iVar18 = *(int *)(param_2 + 0x10fc);
    if (iVar18 != 0) {
      if (uVar23 == 0) {
        uVar21 = (((int)((uVar21 & 0xffff) * (int)param_15) >> 0x10) +
                 ((int)uVar21 >> 0x10) * (int)param_15) * 4;
      }
      iVar22 = *(int *)(param_2 + 0x10ec);
      for (iVar9 = (iVar22 - iVar36) + -2; iVar9 < iVar22; iVar9 = iVar9 + 1) {
        *(int *)((int)auStack_c8 + iVar9 * 4 + iVar14) =
             ((int)((uVar21 & 0xffff) * (int)*(short *)(local_50 + iVar9 * 2)) >> 0x10) +
             ((int)uVar21 >> 0x10) * (int)*(short *)(local_50 + iVar9 * 2);
      }
    }
    iVar9 = *(int *)(param_2 + 0x10f8);
    if (iVar15 != iVar9) {
      uVar13 = iVar9 * (uint)(-1 < iVar9) | -iVar9 * (uint)(iVar9 < 0);
      if (uVar13 == 0) {
        iVar22 = 0x20;
      }
      else {
        iVar22 = 0;
        for (; (uVar13 & 0x80000000) == 0; uVar13 = uVar13 << 1 | 1) {
          iVar22 = iVar22 + 1;
        }
      }
      uVar21 = iVar9 << (iVar22 - 1U & 0x1f);
      uVar13 = iVar15 * (uint)(-1 < iVar15) | -iVar15 * (uint)(iVar15 < 0);
      if (uVar13 == 0) {
        iVar9 = 0x20;
      }
      else {
        iVar9 = 0;
        for (; (uVar13 & 0x80000000) == 0; uVar13 = uVar13 << 1 | 1) {
          iVar9 = iVar9 + 1;
        }
      }
      iVar15 = iVar15 << (iVar9 - 1U & 0x1f);
      iVar31 = (int)(short)(0x1fffffff / (iVar15 >> 0x10));
      iVar38 = ((int)((uVar21 & 0xffff) * iVar31) >> 0x10) + ((int)uVar21 >> 0x10) * iVar31;
      uVar21 = uVar21 + (int)((ulonglong)((longlong)iVar15 * (longlong)iVar38) >> 0x20) * -8;
      uVar13 = (iVar22 - (iVar9 - 1U)) + 0xc;
      iVar38 = ((int)((uVar21 & 0xffff) * iVar31) >> 0x10) + ((int)uVar21 >> 0x10) * iVar31 + iVar38
      ;
      if ((int)uVar13 < 0) {
        uVar13 = -uVar13;
        uVar21 = 0x7fffffff >> (uVar13 & 0x1f);
        if (iVar38 <= (int)uVar21) {
          iVar15 = -0x80000000 >> (uVar13 & 0x1f);
          uVar21 = iVar38 * (uint)(iVar15 <= iVar38) | iVar15 * (uint)(iVar38 < iVar15);
        }
        uVar21 = uVar21 << (uVar13 & 0x1f);
      }
      else if ((int)uVar13 < 0x20) {
        uVar21 = iVar38 >> (uVar13 & 0x1f);
      }
      else {
        uVar21 = 0;
      }
      iVar22 = *(int *)(param_2 + 0x10f0);
      iVar15 = (int)uVar21 >> 0x10;
      iVar9 = iVar22 - *(int *)(param_1 + 0x11f0);
      piVar34 = (int *)(param_2 + (iVar9 + 0x140) * 4);
      for (; iVar9 < iVar22; iVar9 = iVar9 + 1) {
        iVar38 = (int)(short)*piVar34;
        *piVar34 = ((int)((uVar21 & 0xffff) * iVar38) >> 0x10) + iVar15 * iVar38 +
                   uVar21 * ((*piVar34 >> 0xf) + 1 >> 1);
        piVar34 = piVar34 + 1;
      }
      if ((cVar3 == '\x02') && (iVar18 == 0)) {
        iVar18 = *(int *)(param_2 + 0x10ec);
        for (iVar36 = (iVar18 - iVar36) + -2; iVar36 < iVar18; iVar36 = iVar36 + 1) {
          iVar9 = *(int *)((int)auStack_c8 + iVar36 * 4 + iVar14);
          iVar22 = (int)(short)iVar9;
          *(uint *)((int)auStack_c8 + iVar36 * 4 + iVar14) =
               ((int)((uVar21 & 0xffff) * iVar22) >> 0x10) + iVar15 * iVar22 +
               uVar21 * ((iVar9 >> 0xf) + 1 >> 1);
        }
      }
      uVar13 = uVar21 & 0xffff;
      iVar36 = (int)(short)*(int *)(param_2 + 0x10e0);
      *(uint *)(param_2 + 0x10e0) =
           ((int)(uVar13 * iVar36) >> 0x10) + iVar15 * iVar36 +
           uVar21 * ((*(int *)(param_2 + 0x10e0) >> 0xf) + 1 >> 1);
      iVar36 = (int)(short)*(int *)(param_2 + 0x10e4);
      *(uint *)(param_2 + 0x10e4) =
           ((int)(uVar13 * iVar36) >> 0x10) + iVar15 * iVar36 +
           uVar21 * ((*(int *)(param_2 + 0x10e4) >> 0xf) + 1 >> 1);
      piVar34 = (int *)(param_2 + 0xf00);
      do {
        iVar36 = (int)(short)*piVar34;
        *piVar34 = ((int)(uVar13 * iVar36) >> 0x10) + iVar15 * iVar36 +
                   uVar21 * ((*piVar34 >> 0xf) + 1 >> 1);
        piVar34 = piVar34 + 1;
      } while (piVar34 != (int *)(param_2 + 0xf40));
      piVar34 = (int *)(param_2 + 0x1080);
      do {
        iVar36 = (int)(short)*piVar34;
        *piVar34 = ((int)(uVar13 * iVar36) >> 0x10) + iVar15 * iVar36 +
                   uVar21 * ((*piVar34 >> 0xf) + 1 >> 1);
        piVar34 = piVar34 + 1;
      } while (piVar34 != (int *)(param_2 + 0x10e0));
      *(int *)(param_2 + 0x10f8) = *local_38;
    }
    local_58 = (short *)(int)*(char *)(param_3 + 0x1d);
    uVar13 = *(uint *)(param_1 + 0x121c);
    iVar36 = *(int *)(param_11 + uVar23 * 4);
    local_38 = local_38 + 1;
    local_5c = *(int *)(param_1 + 0x1220);
    local_90 = *(int *)(param_1 + 0x1220) >> 1;
    local_a4 = (int)uVar13 >> 1;
    local_a8 = (uint *)(param_2 + uVar13 * 4 + 0x107c);
    local_a0 = (*piVar1 >> 0x15) + 1 >> 1;
    local_b4 = uVar13 & 1;
    local_ac = param_8 + (uVar13 - 1);
    local_b8 = (uint *)(param_2 + 0x1084);
    local_80 = (int)(short)iVar36;
    local_84 = (int)(short)uVar29;
    local_64 = iVar36 >> 0x10;
    piVar34 = (int *)(param_2 + ((*(int *)(param_2 + 0x10f0) - local_34) + 0x141) * 4);
    puVar27 = (uint *)((int)auStack_c8 + ((*(int *)(param_2 + 0x10ec) - local_34) + 2) * 4 + iVar14)
    ;
    puVar17 = (uint *)(param_2 + 0xf3c);
    local_68 = (int)uVar29 >> 0x10;
    local_7c = (int)*(short *)(param_10 + uVar23 * 4);
    auStack_c8[3] = (uint)(param_14 < 0x801);
    local_88 = (int)(short)(*piVar1 >> 6);
    for (iVar36 = 0; iVar36 < iVar7; iVar36 = iVar36 + 1) {
      *(uint *)(param_2 + 0x10f4) = auStack_c8[1] + *(int *)(param_2 + 0x10f4) * auStack_c8[2];
      iVar15 = ((int)((puVar17[-9] & 0xffff) * (int)psVar26[9]) >> 0x10) +
               ((int)puVar17[-9] >> 0x10) * (int)psVar26[9] +
               ((int)((puVar17[-7] & 0xffff) * (int)psVar26[7]) >> 0x10) +
               ((int)puVar17[-7] >> 0x10) * (int)psVar26[7] +
               local_90 +
               ((int)((*puVar17 & 0xffff) * (int)*psVar26) >> 0x10) +
               ((int)*puVar17 >> 0x10) * (int)*psVar26 +
               ((int)((puVar17[-1] & 0xffff) * (int)psVar26[1]) >> 0x10) +
               ((int)puVar17[-1] >> 0x10) * (int)psVar26[1] +
               ((int)((puVar17[-2] & 0xffff) * (int)psVar26[2]) >> 0x10) +
               ((int)puVar17[-2] >> 0x10) * (int)psVar26[2] +
               ((int)((puVar17[-3] & 0xffff) * (int)psVar26[3]) >> 0x10) +
               ((int)puVar17[-3] >> 0x10) * (int)psVar26[3] +
               ((int)((puVar17[-4] & 0xffff) * (int)psVar26[4]) >> 0x10) +
               ((int)puVar17[-4] >> 0x10) * (int)psVar26[4] +
               ((int)((puVar17[-5] & 0xffff) * (int)psVar26[5]) >> 0x10) +
               ((int)puVar17[-5] >> 0x10) * (int)psVar26[5] +
               ((int)((puVar17[-6] & 0xffff) * (int)psVar26[6]) >> 0x10) +
               ((int)puVar17[-6] >> 0x10) * (int)psVar26[6] +
               ((int)((puVar17[-8] & 0xffff) * (int)psVar26[8]) >> 0x10) +
               ((int)puVar17[-8] >> 0x10) * (int)psVar26[8];
      if (local_5c == 0x10) {
        iVar15 = ((int)((puVar17[-0xf] & 0xffff) * (int)psVar26[0xf]) >> 0x10) +
                 ((int)puVar17[-0xf] >> 0x10) * (int)psVar26[0xf] +
                 ((int)((puVar17[-0xd] & 0xffff) * (int)psVar26[0xd]) >> 0x10) +
                 ((int)puVar17[-0xd] >> 0x10) * (int)psVar26[0xd] +
                 ((int)((puVar17[-10] & 0xffff) * (int)psVar26[10]) >> 0x10) +
                 ((int)puVar17[-10] >> 0x10) * (int)psVar26[10] + iVar15 +
                 ((int)((puVar17[-0xb] & 0xffff) * (int)psVar26[0xb]) >> 0x10) +
                 ((int)puVar17[-0xb] >> 0x10) * (int)psVar26[0xb] +
                 ((int)((puVar17[-0xc] & 0xffff) * (int)psVar26[0xc]) >> 0x10) +
                 ((int)puVar17[-0xc] >> 0x10) * (int)psVar26[0xc] +
                 ((int)((puVar17[-0xe] & 0xffff) * (int)psVar26[0xe]) >> 0x10) +
                 ((int)puVar17[-0xe] >> 0x10) * (int)psVar26[0xe];
      }
      iVar18 = 0;
      puVar28 = puVar27;
      if (local_58 == (short *)0x2) {
        puVar28 = puVar27 + 1;
        iVar18 = ((int)((puVar27[-4] & 0xffff) * (int)param_7[4]) >> 0x10) +
                 ((int)puVar27[-4] >> 0x10) * (int)param_7[4] +
                 ((int)((*puVar27 & 0xffff) * (int)*param_7) >> 0x10) +
                 ((int)*puVar27 >> 0x10) * (int)*param_7 + 2 +
                 ((int)((puVar27[-1] & 0xffff) * (int)param_7[1]) >> 0x10) +
                 ((int)puVar27[-1] >> 0x10) * (int)param_7[1] +
                 ((int)((puVar27[-2] & 0xffff) * (int)param_7[2]) >> 0x10) +
                 ((int)puVar27[-2] >> 0x10) * (int)param_7[2] +
                 ((int)((puVar27[-3] & 0xffff) * (int)param_7[3]) >> 0x10) +
                 ((int)puVar27[-3] >> 0x10) * (int)param_7[3];
      }
      puVar27 = puVar28;
      if (local_b4 == 0) goto LAB_ram_02d423ac;
      pcVar8 = "assertion failed: ( shapingLPCOrder & 1 ) == 0";
      uVar16 = 0xfa;
LAB_ram_02d423a6:
      while( true ) {
        FUN_ram_02d31168(pcVar8,"silk/NSQ.c",uVar16);
        iVar15 = extraout_a1;
        puVar17 = extraout_a2;
        iVar18 = extraout_a5;
        psVar26 = extraout_t0;
        puVar27 = extraout_t1;
        piVar34 = extraout_t4;
        iVar36 = extraout_t5;
        uVar13 = extraout_t7;
        iVar7 = extraout_t8;
LAB_ram_02d423ac:
        iVar9 = local_40;
        uVar21 = *(uint *)(param_2 + 0x10e4);
        sVar2 = *param_8;
        uVar29 = *(uint *)(param_2 + 0x1080);
        *(uint *)(param_2 + 0x1080) = uVar21;
        iVar22 = ((int)((uVar21 & 0xffff) * (int)sVar2) >> 0x10) +
                 ((int)uVar21 >> 0x10) * (int)sVar2 + local_a4;
        puVar28 = local_b8;
        for (iVar38 = 2; iVar31 = (int)uVar29 >> 0x10, iVar38 < (int)uVar13; iVar38 = iVar38 + 2) {
          sVar2 = param_8[iVar38 + -1];
          uVar19 = *puVar28;
          *puVar28 = uVar29;
          uVar21 = uVar29 & 0xffff;
          sVar5 = param_8[iVar38];
          uVar29 = puVar28[1];
          puVar28[1] = uVar19;
          iVar22 = ((int)(uVar21 * (int)sVar2) >> 0x10) + iVar31 * sVar2 + iVar22 +
                   ((int)((uVar19 & 0xffff) * (int)sVar5) >> 0x10) +
                   ((int)uVar19 >> 0x10) * (int)sVar5;
          puVar28 = puVar28 + 2;
        }
        *local_a8 = uVar29;
        iVar38 = (int)*(uint *)(param_2 + 0x10e0) >> 0x10;
        uVar21 = *(uint *)(param_2 + 0x10e0) & 0xffff;
        local_60 = ((int)(local_7c * uVar21) >> 0x10) + iVar38 * local_7c +
                   (((int)((uVar29 & 0xffff) * (int)*local_ac) >> 0x10) + iVar31 * *local_ac +
                   iVar22) * 2;
        uVar29 = *(uint *)(param_2 + (*(int *)(param_2 + 0x10f0) + 0x13f) * 4);
        iVar22 = ((int)((uVar29 & 0xffff) * local_80) >> 0x10) + ((int)uVar29 >> 0x10) * local_80 +
                 iVar38 * local_64 + ((int)(uVar21 * local_64) >> 0x10);
        if ((0 < local_34) || (local_58 != (short *)0x2)) break;
        pcVar8 = "assertion failed: lag > 0 || signalType != TYPE_VOICED";
        uVar16 = 0x102;
      }
      iVar38 = (iVar15 * 4 - local_60) - iVar22;
      if (local_34 < 1) {
        iVar38 = iVar38 >> 1;
      }
      else {
        piVar1 = piVar34 + -2;
        iVar31 = *piVar34;
        puVar28 = (uint *)(piVar34 + -1);
        piVar34 = piVar34 + 1;
        iVar38 = iVar18 + (((int)((iVar31 + *piVar1 & 0xffffU) * local_84) >> 0x10) +
                           (iVar31 + *piVar1 >> 0x10) * local_84 +
                           ((int)*puVar28 >> 0x10) * local_68 +
                          ((int)((*puVar28 & 0xffff) * local_68) >> 0x10)) * -2 + iVar38 * 2 >> 2;
      }
      iVar31 = *(int *)(local_54 + iVar36 * 4);
      iVar38 = iVar31 - (iVar38 + 1 >> 1);
      if (*(int *)(param_2 + 0x10f4) < 0) {
        iVar38 = -iVar38;
      }
      uVar29 = iVar38 * (uint)(-0x7c01 < iVar38) | (uint)(iVar38 < -0x7c00) * -0x7c00;
      uVar29 = uVar29 * ((int)uVar29 < 0x7800) | (uint)(0x77ff < (int)uVar29) * 0x7800;
      iVar38 = uVar29 - iVar24;
      if (auStack_c8[3] == 0) {
        if (local_3c < iVar38) {
          iVar38 = iVar38 - local_3c;
          goto LAB_ram_02d4205a;
        }
        if (iVar38 < local_94) {
          iVar38 = iVar38 + local_3c;
          goto LAB_ram_02d4205a;
        }
        iVar38 = iVar38 >> 0x1f;
LAB_ram_02d42470:
        if (iVar38 == 0) {
          iVar38 = iVar24;
          iVar11 = local_98;
          iVar32 = local_70;
          iVar10 = local_6c;
        }
        else {
          if (iVar38 != -1) {
            iVar10 = iVar24 + iVar38 * 0x400;
            iVar38 = iVar10 + 0x50;
            sVar2 = -(short)iVar38;
            iVar10 = iVar10 + 0x450;
            sVar5 = -(short)iVar10;
            goto LAB_ram_02d42078;
          }
          iVar38 = local_74;
          iVar11 = local_70;
          iVar32 = local_9c;
          iVar10 = iVar24;
        }
      }
      else {
LAB_ram_02d4205a:
        iVar38 = iVar38 >> 10;
        if (iVar38 < 1) goto LAB_ram_02d42470;
        iVar10 = iVar24 + iVar38 * 0x400;
        iVar38 = iVar10 + -0x50;
        sVar2 = (short)iVar38;
        iVar10 = iVar10 + 0x3b0;
        sVar5 = (short)iVar10;
LAB_ram_02d42078:
        iVar11 = sVar5 * iVar25;
        iVar32 = sVar2 * iVar25;
      }
      sVar2 = (short)uVar29;
      iVar20 = (int)(short)(sVar2 - (short)iVar10);
      iVar43 = (int)(short)(sVar2 - (short)iVar38);
      if (iVar11 + iVar20 * iVar20 < iVar32 + iVar43 * iVar43) {
        iVar38 = iVar10;
      }
      *(char *)(local_40 + iVar36) = (char)((iVar38 >> 9) + 1 >> 1);
      iVar11 = iVar38 * 0x10;
      if (*(int *)(param_2 + 0x10f4) < 0) {
        iVar11 = iVar38 * -0x10;
      }
      iVar11 = iVar11 + iVar18 * 2;
      uVar29 = iVar11 + iVar15 * 0x10;
      iVar15 = ((int)(((int)((uVar29 & 0xffff) * local_88) >> 0x10) +
                      ((int)uVar29 >> 0x10) * local_88 + uVar29 * local_a0) >> 7) + 1 >> 1;
      if (iVar15 < 0x8000) {
        if (iVar15 < -0x8000) {
          uVar6 = 0x8000;
        }
        else {
          uVar6 = (undefined2)iVar15;
        }
      }
      else {
        uVar6 = 0x7fff;
      }
      puVar17 = puVar17 + 1;
      iVar38 = *(int *)(param_2 + 0x10f0);
      *(undefined2 *)(local_44 + iVar36 * 2) = uVar6;
      *puVar17 = uVar29;
      iVar15 = uVar29 + iVar31 * -0x10;
      iVar18 = iVar15 + local_60 * -4;
      *(int *)(param_2 + 0x10e4) = iVar15;
      iVar15 = *(int *)(param_2 + 0x10ec);
      *(int *)(param_2 + 0x10e0) = iVar18;
      *(int *)(param_2 + (iVar38 + 0x140) * 4) = iVar18 + iVar22 * -4;
      *(int *)((int)auStack_c8 + iVar15 * 4 + iVar14) = iVar11 * 2;
      *(int *)(param_2 + 0x10ec) = iVar15 + 1;
      *(int *)(param_2 + 0x10f0) = iVar38 + 1;
      *(int *)(param_2 + 0x10f4) = (int)*(char *)(iVar9 + iVar36) + *(int *)(param_2 + 0x10f4);
    }
    puVar12 = (undefined4 *)(param_2 + (iVar7 + 0x3c0) * 4);
    uVar16 = puVar12[1];
    uVar30 = puVar12[2];
    uVar33 = puVar12[3];
    uVar35 = puVar12[4];
    uVar37 = puVar12[5];
    uVar39 = puVar12[6];
    uVar40 = puVar12[7];
    uVar41 = puVar12[8];
    uVar42 = puVar12[9];
    *(undefined4 *)(param_2 + 0xf00) = *puVar12;
    *(undefined4 *)(param_2 + 0xf04) = uVar16;
    *(undefined4 *)(param_2 + 0xf08) = uVar30;
    *(undefined4 *)(param_2 + 0xf0c) = uVar33;
    *(undefined4 *)(param_2 + 0xf10) = uVar35;
    *(undefined4 *)(param_2 + 0xf14) = uVar37;
    *(undefined4 *)(param_2 + 0xf18) = uVar39;
    *(undefined4 *)(param_2 + 0xf1c) = uVar40;
    *(undefined4 *)(param_2 + 0xf20) = uVar41;
    *(undefined4 *)(param_2 + 0xf24) = uVar42;
    uVar16 = puVar12[0xb];
    uVar30 = puVar12[0xc];
    uVar33 = puVar12[0xd];
    uVar35 = puVar12[0xe];
    uVar37 = puVar12[0xf];
    *(undefined4 *)(param_2 + 0xf28) = puVar12[10];
    *(undefined4 *)(param_2 + 0xf2c) = uVar16;
    *(undefined4 *)(param_2 + 0xf30) = uVar30;
    *(undefined4 *)(param_2 + 0xf34) = uVar33;
    *(undefined4 *)(param_2 + 0xf38) = uVar35;
    *(undefined4 *)(param_2 + 0xf3c) = uVar37;
    iVar7 = *(int *)(param_1 + 0x11ec) * 2;
    local_4c = local_4c + iVar7;
    uVar23 = uVar23 + 1;
    local_40 = local_40 + *(int *)(param_1 + 0x11ec);
    local_44 = local_44 + iVar7;
    param_8 = param_8 + 0x18;
    param_7 = param_7 + 5;
  } while( true );
}
