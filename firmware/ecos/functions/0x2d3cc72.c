// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d44ef4、FUN_ram_02d10b6c、FUN_ram_02d44b76、FUN_ram_02d44a08，使用字符串 "assertion failed: complexity >= SILK_PE_MIN_C…"，并访问全局量 LAB_ram_02d3cce0，根据条件分支处理。
// 名称：FUN_ram_02d3cc72
// 地址：0x2d3cc72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02d3cc72(undefined1 *param_1,int param_2,short *param_3,undefined1 *param_4,int *param_5,
                int param_6,uint param_7,short param_8,uint param_9,int param_10,int param_11,
                undefined4 param_12)

{
  char cVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  short *psVar13;
  undefined1 *puVar14;
  short *psVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  short *psVar20;
  short *psVar21;
  undefined1 *puVar22;
  short *psVar23;
  uint uVar24;
  int iVar25;
  undefined *puVar26;
  undefined4 *puVar27;
  short *psVar28;
  undefined *puVar29;
  int *piVar30;
  int *piVar31;
  undefined4 auStack_74c [213];
  int local_3f8;
  undefined4 *local_3f4;
  undefined1 *local_3f0;
  int local_3ec;
  undefined1 *local_3e8;
  undefined *local_3e4;
  short *local_3e0;
  short *local_3dc;
  undefined1 *local_3d8;
  short *local_3d4;
  short *local_3d0;
  undefined1 *local_3cc;
  undefined1 *local_3c8;
  int *local_3c4;
  undefined1 *local_3c0;
  short *local_3bc;
  int local_3b8;
  short *local_3b4;
  int local_3b0;
  undefined1 *local_3ac;
  undefined1 *local_3a8;
  short *local_3a4;
  undefined1 *local_39c;
  uint local_398;
  undefined1 auStack_394 [24];
  int local_37c [11];
  undefined4 auStack_350 [22];
  undefined4 local_2f8 [22];
  int local_2a0 [24];
  undefined4 auStack_240 [59];
  short asStack_154 [10];
  undefined4 local_140;
  short local_13c [134];

  piVar31 = &local_3f8;
  piVar30 = &local_3f8;
  local_3c4 = param_5;
  local_3c0 = param_4;
  local_3bc = param_3;
  local_3b8 = param_2;
  local_3b0 = param_6;
  local_3ac = param_1;
  if (((param_9 & 0xfffffffb) == 8) || (param_9 == 0x10)) {
    if (-1 < param_10) goto LAB_ram_02d3cce0;
    pcVar4 = "assertion failed: complexity >= SILK_PE_MIN_COMPLEX";
    uVar12 = 0x80;
  }
  else {
    pcVar4 = "assertion failed: Fs_kHz == 8 || Fs_kHz == 12 || Fs_kHz == 16";
    uVar12 = 0x7d;
    piVar30 = &local_3f8;
  }
LAB_ram_02d3ccda:
  while( true ) {
    FUN_ram_02d31168(pcVar4,"silk/fixed/pitch_analysis_core_FIX.c",uVar12);
    piVar31 = piVar30;
LAB_ram_02d3cce0:
    if (param_10 < 3) break;
    pcVar4 = "assertion failed: complexity <= SILK_PE_MAX_COMPLEX";
    uVar12 = 0x81;
    piVar30 = piVar31;
  }
  iVar17 = (param_11 * 5 + 0x14) * param_9;
  local_3c8 = (undefined1 *)(param_11 * 0x28 + 0xa0);
  FUN_ram_02d44ef4(&local_39c,&local_398,local_3ac,iVar17);
  if (local_39c == (undefined1 *)0x0) {
    iVar25 = 0x20;
  }
  else {
    iVar25 = 0;
    for (puVar19 = local_39c; ((uint)puVar19 & 0x80000000) == 0;
        puVar19 = (undefined1 *)((int)puVar19 << 1 | 1)) {
      iVar25 = iVar25 + 1;
    }
  }
  local_398 = (3 - iVar25) + local_398;
  iVar25 = -(iVar17 * 2 + 8U & 0xfffffff8);
  if (0 < (int)local_398) {
    uVar5 = (int)(local_398 + 1) >> 1;
    local_398 = uVar5;
    for (iVar9 = 0; iVar9 < iVar17; iVar9 = iVar9 + 1) {
      *(short *)((int)piVar31 + iVar9 * 2 + iVar25) =
           (short)((int)*(short *)(local_3ac + iVar9 * 2) >> (uVar5 & 0x1f));
    }
    local_3ac = (undefined1 *)((int)piVar31 + iVar25);
  }
  puVar19 = (undefined1 *)0x1;
  if (param_9 != 8) {
    puVar19 = local_3c8;
  }
  iVar9 = -((int)puVar19 * 2 + 8U & 0xfffffff8);
  piVar30 = (int *)((int)piVar31 + iVar9 + iVar25);
  if (param_9 == 0x10) {
    FUN_ram_02d10b6c(auStack_394,0,8);
    FUN_ram_02d44b76(auStack_394,(undefined1 *)((int)piVar31 + iVar9 + iVar25),local_3ac,iVar17);
    puVar19 = (undefined1 *)((int)piVar31 + iVar9 + iVar25);
  }
  else if (param_9 == 0xc) {
    FUN_ram_02d10b6c(auStack_394,0,0x18);
    FUN_ram_02d44a08(auStack_394,(undefined1 *)((int)piVar31 + iVar9 + iVar25),local_3ac,iVar17);
    puVar19 = (undefined1 *)((int)piVar31 + iVar9 + iVar25);
  }
  else {
    if (param_9 != 8) {
      pcVar4 = "assertion failed: Fs_kHz == 8";
      uVar12 = 0xa7;
      goto LAB_ram_02d3ccda;
    }
    puVar19 = local_3ac;
  }
  iVar18 = (param_11 * 0x14 + 0x50) * 2;
  FUN_ram_02d10b6c(auStack_394,0,8);
  iVar17 = -(iVar18 + 8);
  FUN_ram_02d44b76(auStack_394,(undefined1 *)((int)piVar31 + iVar17 + iVar9 + iVar25),puVar19,
                   local_3c8);
  iVar10 = param_11 * 0x14 + 0x4f;
  psVar13 = (short *)((int)piVar31 + iVar10 * 2 + iVar17 + iVar9 + iVar25);
  while (0 < iVar10) {
    iVar10 = iVar10 + -1;
    iVar6 = (int)psVar13[-1] + (int)*psVar13;
    if (iVar6 < 0x8000) {
      if (iVar6 < -0x8000) {
        sVar3 = -0x8000;
      }
      else {
        sVar3 = (short)iVar6;
      }
    }
    else {
      sVar3 = 0x7fff;
    }
    *psVar13 = sVar3;
    psVar13 = psVar13 + -1;
  }
  local_3cc = (undefined1 *)(param_11 * 0x108);
  iVar10 = -(int)(local_3cc + 8);
  local_3a4 = (short *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
  piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
  local_3a8 = (undefined1 *)(param_11 >> 1);
  FUN_ram_02d10b6c((undefined1 *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25),0,
                   (int)local_3a8 * 0x82);
  psVar23 = local_3a4 + 1;
  local_3d0 = (short *)((int)piVar31 + iVar18 + iVar17 + iVar9 + iVar25);
  psVar13 = (short *)((int)piVar31 + iVar17 + iVar9 + iVar25 + 0xa0);
  for (iVar18 = 0; iVar18 < (int)local_3a8; iVar18 = iVar18 + 1) {
    if (psVar13 < (short *)((int)piVar31 + iVar17 + iVar9 + iVar25)) {
      pcVar4 = "assertion failed: target_ptr >= frame_4kHz";
      uVar12 = 0xbf;
      piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
      goto LAB_ram_02d3ccda;
    }
    local_3b4 = psVar13 + 0x28;
    if (local_3d0 < local_3b4) {
      pcVar4 = "assertion failed: target_ptr + SF_LENGTH_8KHZ <= frame_4kHz + frame_length_4kHz";
      uVar12 = 0xc0;
      piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
      goto LAB_ram_02d3ccda;
    }
    psVar28 = psVar13 + -8;
    if (psVar28 < (short *)((int)piVar31 + iVar17 + iVar9 + iVar25)) {
      pcVar4 = "assertion failed: basis_ptr >= frame_4kHz";
      uVar12 = 0xc5;
      piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
      goto LAB_ram_02d3ccda;
    }
    if (local_3d0 < psVar13 + 0x20) {
      pcVar4 = "assertion failed: basis_ptr + SF_LENGTH_8KHZ <= frame_4kHz + frame_length_4kHz";
      uVar12 = 0xc6;
      piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
      goto LAB_ram_02d3ccda;
    }
    FUN_ram_02d35664(psVar13,psVar13 + -0x48,auStack_240,0x28,0x41,param_12);
    local_3d4 = (short *)local_140;
    iVar6 = FUN_ram_02d3da20(psVar13,psVar13,0x28,param_12);
    iVar7 = FUN_ram_02d3da20(psVar28,psVar28,0x28,param_12);
    iVar6 = iVar7 + iVar6 + 160000;
    sVar3 = FUN_ram_02d3cbca(local_3d4,iVar6);
    iVar7 = 0x3f;
    psVar23[-1] = sVar3;
    psVar13 = psVar23;
    do {
      iVar8 = (int)psVar28[-1];
      local_3d4 = psVar13;
      iVar6 = iVar6 + (iVar8 * iVar8 - (int)psVar28[0x27] * (int)psVar28[0x27]);
      sVar3 = FUN_ram_02d3cbca(auStack_240[iVar7],iVar6);
      psVar13 = local_3d4;
      iVar7 = iVar7 + -1;
      *local_3d4 = sVar3;
      psVar13 = psVar13 + 1;
      psVar28 = psVar28 + -1;
    } while (iVar7 != -1);
    psVar23 = psVar23 + 0x41;
    psVar13 = local_3b4;
  }
  iVar18 = 0x48;
  psVar13 = local_3a4 + 0x40;
  if (param_11 == 4) {
    do {
      uVar5 = (int)*psVar13 + (int)psVar13[0x41];
      iVar6 = iVar18 * -0x10;
      iVar18 = iVar18 + -1;
      *psVar13 = (short)((uVar5 & 0xffff) * iVar6 >> 0x10) + (short)(uVar5 >> 0x10) * (short)iVar6 +
                 (short)uVar5;
      psVar13 = psVar13 + -1;
    } while (iVar18 != 7);
  }
  else {
    do {
      uVar5 = *psVar13 * 2;
      iVar6 = iVar18 * -0x10;
      iVar18 = iVar18 + -1;
      *psVar13 = (short)((uVar5 & 0xffff) * iVar6 >> 0x10) + (short)(uVar5 >> 0x10) * (short)iVar6 +
                 (short)uVar5;
      psVar13 = psVar13 + -1;
    } while (iVar18 != 7);
  }
  iVar18 = param_10 * 2 + 4;
  FUN_ram_02d44db0(local_3a4,local_2a0,0x41,iVar18);
  iVar6 = (int)*local_3a4;
  if (iVar6 < 0xccd) goto LAB_ram_02d3d416;
  iVar7 = 0;
  do {
    if ((int)local_3a4[iVar7] <=
        ((int)((param_7 & 0xffff) * iVar6) >> 0x10) + ((int)param_7 >> 0x10) * iVar6) {
      iVar18 = iVar7;
      if (iVar7 == 0) {
        pcVar4 = "assertion failed: length_d_srch > 0";
        uVar12 = 0x115;
        goto LAB_ram_02d3ccda;
      }
      break;
    }
    local_2a0[iVar7] = (local_2a0[iVar7] + 8) * 2;
    iVar7 = iVar7 + 1;
  } while (iVar7 < iVar18);
  iVar6 = 0;
  do {
    local_13c[iVar6] = 0;
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x86);
  iVar6 = 0;
  do {
    piVar30 = local_2a0 + iVar6;
    iVar6 = iVar6 + 1;
    local_13c[*piVar30 + -0xd] = 1;
  } while (iVar6 < iVar18);
  local_3b4 = (short *)0x83;
  psVar13 = local_13c + 0x85;
  do {
    local_3b4 = (short *)((int)local_3b4 + -1);
    *psVar13 = psVar13[-2] + psVar13[-1] + *psVar13;
    psVar13 = psVar13 + -1;
  } while (local_3b4 != (short *)0x0);
  iVar18 = 0x10;
  do {
    if (0 < asStack_154[iVar18]) {
      local_2a0[(int)local_3b4] = iVar18;
      local_3b4 = (short *)((int)local_3b4 + 1);
    }
    iVar18 = iVar18 + 1;
  } while (iVar18 != 0x90);
  iVar18 = 0x83;
  psVar13 = local_13c + 0x85;
  do {
    iVar18 = iVar18 + -1;
    *psVar13 = psVar13[-2] + psVar13[-1] + *psVar13 + psVar13[-3];
    psVar13 = psVar13 + -1;
  } while (iVar18 != 0);
  local_3a8 = (undefined1 *)0x83;
  iVar18 = 0;
  do {
    if (0 < local_13c[0x86 - (int)local_3a8]) {
      local_13c[iVar18] = 0x91 - (short)local_3a8;
      iVar18 = iVar18 + 1;
    }
    local_3a8 = local_3a8 + -1;
  } while (local_3a8 != (undefined1 *)0x0);
  FUN_ram_02d10b6c(local_3a4,0,local_3cc);
  local_3cc = puVar19 + (int)local_3c8 * 2;
  puVar14 = puVar19 + 0x140;
  for (puVar22 = local_3a8; (int)puVar22 < param_11; puVar22 = puVar22 + 1) {
    if (puVar14 < puVar19) {
      pcVar4 = "assertion failed: target_ptr >= frame_8kHz";
      uVar12 = 0x148;
      piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
      goto LAB_ram_02d3ccda;
    }
    local_3c8 = puVar14 + 0x50;
    if (local_3cc < local_3c8) {
      pcVar4 = "assertion failed: target_ptr + SF_LENGTH_8KHZ <= frame_8kHz + frame_length_8kHz";
      uVar12 = 0x149;
      piVar30 = (int *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
      goto LAB_ram_02d3ccda;
    }
    iVar6 = FUN_ram_02d3da20(puVar14,puVar14,0x28,param_12);
    local_3d0 = (short *)(iVar6 + 1);
    for (iVar6 = 0; iVar6 != iVar18; iVar6 = iVar6 + 1) {
      iVar7 = (int)local_13c[iVar6];
      local_3d8 = puVar14 + iVar7 * -2;
      local_3d4 = (short *)FUN_ram_02d3da20(puVar14,local_3d8,0x28,param_12);
      if ((int)local_3d4 < 1) {
        local_3a4[iVar7 + (int)puVar22 * 0x84 + -0xe] = 0;
      }
      else {
        iVar8 = FUN_ram_02d3da20(local_3d8,local_3d8,0x28,param_12);
        psVar13 = local_3a4 + iVar7 + -0xe + (int)puVar22 * 0x84;
        sVar3 = FUN_ram_02d3cbca(local_3d4,(undefined1 *)((int)local_3d0 + iVar8));
        *psVar13 = sVar3;
      }
    }
    puVar14 = local_3c8;
  }
  puVar26 = (undefined *)0x0;
  if (0 < local_3b0) {
    if (param_9 == 0xc) {
      local_3b0 = (local_3b0 << 1) / 3;
    }
    else if (param_9 == 0x10) {
      local_3b0 = local_3b0 >> 1;
    }
    puVar26 = (undefined *)FUN_ram_02d39948(local_3b0);
  }
  if (param_11 == 4) {
    iVar18 = 0xb;
    if (param_9 != 8) {
      puVar19 = &DAT_ram_02e8be04;
      goto LAB_ram_02d3d2d6;
    }
    puVar19 = &DAT_ram_02e8be04;
    if (param_10 == 0) goto LAB_ram_02d3d2d6;
    psVar13 = (short *)0xb;
  }
  else {
    puVar19 = &UNK_ram_02e8be4c;
    iVar18 = 3;
LAB_ram_02d3d2d6:
    psVar13 = (short *)0x3;
  }
  iVar6 = (int)(short)((short)param_11 * 0x666);
  puVar14 = (undefined1 *)0x80000000;
  psVar23 = (short *)0x0;
  local_3c8 = (undefined1 *)((int)(short)param_11 * (int)param_8);
  psVar28 = (short *)0x80000000;
  puVar22 = (undefined1 *)0xffffffff;
  puVar16 = (undefined1 *)0x84;
  for (psVar20 = (short *)0x0; psVar20 != local_3b4; psVar20 = (short *)((int)psVar20 + 1)) {
    psVar15 = (short *)0x0;
    local_3cc = (undefined1 *)local_2a0[(int)psVar20];
    do {
      local_37c[(int)psVar15] = 0;
      pcVar4 = puVar19 + (int)psVar15;
      for (iVar7 = 0; iVar7 < param_11; iVar7 = iVar7 + 1) {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + iVar18;
        local_37c[(int)psVar15] =
             (int)local_3a4[(int)(local_3cc + (int)cVar2 + iVar7 * (int)puVar16 + -0xe)] +
             local_37c[(int)psVar15];
      }
      psVar15 = (short *)((int)psVar15 + 1);
    } while (psVar15 != psVar13);
    local_3d0 = (short *)0x0;
    local_3dc = (short *)0x80000000;
    psVar15 = (short *)0x0;
    do {
      if ((int)local_3dc < local_37c[(int)psVar15]) {
        local_3dc = (short *)local_37c[(int)psVar15];
        local_3d0 = psVar15;
      }
      psVar15 = (short *)((int)psVar15 + 1);
    } while (psVar15 != psVar13);
    local_3e8 = puVar16;
    local_3e4 = puVar26;
    local_3e0 = psVar13;
    local_3d8 = puVar14;
    local_3d4 = psVar28;
    sVar3 = FUN_ram_02d39948(local_3cc);
    puVar16 = (undefined1 *)((int)local_3dc - (iVar6 * sVar3 >> 7));
    if (0 < local_3b0) {
      iVar7 = (int)(short)(sVar3 - (short)local_3e4);
      iVar7 = iVar7 * iVar7 >> 7;
      puVar16 = puVar16 + -(((iVar6 * (short)*local_3c4 >> 0xf) * iVar7) / (iVar7 + 0x40));
    }
    puVar14 = local_3d8;
    psVar28 = local_3d4;
    if ((int)local_3d8 < (int)puVar16) {
      if ((int)local_3c8 < (int)local_3dc) {
        if ((char)local_3d0[0x1745f02] < '\x11') {
          puVar14 = puVar16;
          puVar22 = local_3cc;
          psVar23 = local_3d0;
          psVar28 = local_3dc;
        }
      }
    }
    puVar26 = local_3e4;
    psVar13 = local_3e0;
    puVar16 = local_3e8;
  }
  if (puVar22 == (undefined1 *)0xffffffff) {
LAB_ram_02d3d416:
    FUN_ram_02d10b6c(local_3b8,0,param_11 << 2);
    *local_3c4 = 0;
    *local_3bc = 0;
    *local_3c0 = 0;
    return 1;
  }
  *local_3c4 = (int)psVar28 / param_11 << 2;
  sVar3 = (short)puVar22;
  if ((int)param_9 < 9) {
    pcVar4 = puVar19 + (int)psVar23;
    for (iVar6 = 0; iVar6 < param_11; iVar6 = iVar6 + 1) {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + iVar18;
      puVar19 = puVar22 + cVar2;
      uVar5 = (int)puVar19 * (uint)(0xf < (int)puVar19) | (uint)((int)puVar19 < 0x10) * 0x10;
      *(uint *)(local_3b8 + iVar6 * 4) =
           uVar5 * ((int)uVar5 < 0x90) | (uint)(0x8f < (int)uVar5) * 0x90;
    }
    *local_3bc = sVar3 + -0x10;
    *local_3c0 = (char)psVar23;
    uVar5 = param_9;
    psVar13 = (short *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
  }
  else {
    if (param_9 == 0xc) {
      iVar18 = sVar3 * 3 >> 1;
    }
    else if (param_9 == 0x10) {
      iVar18 = (int)puVar22 << 1;
    }
    else {
      iVar18 = sVar3 * 3;
    }
    local_3b4 = (short *)(param_9 * 0x12);
    psVar13 = (short *)(param_9 * 2);
    local_3a4 = (short *)((int)local_3b4 + -1);
    if ((int)local_3a4 < (int)psVar13) {
      if ((int)psVar13 < iVar18) {
        psVar28 = psVar13;
      }
      else {
        psVar28 = (short *)(iVar18 * (uint)((int)local_3a4 <= iVar18) |
                           (int)local_3a4 * (uint)(iVar18 < (int)local_3a4));
      }
    }
    else if ((int)local_3a4 < iVar18) {
      psVar28 = local_3a4;
    }
    else {
      psVar28 = (short *)(iVar18 * (uint)((int)psVar13 <= iVar18) |
                         (int)psVar13 * (uint)(iVar18 < (int)psVar13));
    }
    psVar20 = psVar28 + 1;
    local_3d8 = (undefined1 *)
                ((int)psVar20 * (uint)((int)psVar20 < (int)local_3a4) |
                (int)local_3a4 * (uint)((int)local_3a4 <= (int)psVar20));
    psVar20 = psVar28 + -1;
    psVar20 = (short *)((int)psVar20 * (uint)((int)psVar13 <= (int)psVar20) |
                       (int)psVar13 * (uint)((int)psVar20 < (int)psVar13));
    for (iVar18 = 0; iVar18 < param_11; iVar18 = iVar18 + 1) {
      *(short **)(local_3b8 + iVar18 * 4) =
           psVar28 + *(char *)((int)psVar23 + (int)(&DAT_ram_02e8be04 + iVar18 * 0xb));
    }
    if (param_11 == 4) {
      local_3b0 = (int)(char)(&DAT_ram_02e8bd60)[param_10];
      local_3c8 = &DAT_ram_02e8bd7c;
      local_3c4 = (int *)0x22;
    }
    else {
      local_3c8 = &DAT_ram_02e8be34;
      local_3c4 = (int *)0xc;
      local_3b0 = 0xc;
    }
    uVar5 = param_11 * local_3b0 * 0x14 + 10U & 0xfffffff8;
    local_3cc = (undefined1 *)((int)piVar31 + -uVar5 + iVar10 + iVar17 + iVar9 + iVar25);
    local_3d0 = (short *)((int)piVar31 + uVar5 * -2 + iVar10 + iVar17 + iVar9 + iVar25);
    piVar30 = (int *)((int)piVar31 + uVar5 * -2 + iVar10 + iVar17 + iVar9 + iVar25);
    if (param_11 == 4) {
      puVar26 = &DAT_ram_02e8bd64 + param_10 * 8;
      puVar14 = &DAT_ram_02e8bd7c;
      puVar19 = (undefined1 *)(int)(char)(&DAT_ram_02e8bd60)[param_10];
      iVar18 = 0x22;
    }
    else {
      if (param_11 != 2) {
        pcVar4 = "assertion failed: nb_subfr == PE_MAX_NB_SUBFR >> 1";
        uVar12 = 599;
        local_3d4 = (short *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
        local_3d0 = (short *)((int)piVar31 + uVar5 * -2 + iVar10 + iVar17 + iVar9 + iVar25);
        local_3cc = (undefined1 *)((int)piVar31 + -uVar5 + iVar10 + iVar17 + iVar9 + iVar25);
        goto LAB_ram_02d3ccda;
      }
      iVar18 = 0xc;
      puVar14 = &DAT_ram_02e8be34;
      puVar26 = &DAT_ram_02e8be30;
      puVar19 = (undefined1 *)0xc;
    }
    puVar27 = (undefined4 *)0x0;
    uVar24 = param_9 * 5;
    psVar15 = (short *)(local_3ac + param_9 * 0x28);
    local_3dc = (short *)((int)psVar20 << 1);
    local_3ac = (undefined1 *)(param_9 * 10);
    psVar23 = psVar15;
    iVar6 = 0x3fffffff;
    local_3d4 = (short *)((int)piVar31 + iVar10 + iVar17 + iVar9 + iVar25);
    for (iVar7 = 0; iVar7 < param_11; iVar7 = iVar7 + 1) {
      iVar8 = (int)(char)puVar26[iVar7 * 2];
      puVar29 = (undefined *)(int)(char)puVar26[iVar7 * 2 + 1];
      if (0x15 < (int)puVar29 - iVar8) {
        pcVar4 = "assertion failed: lag_high-lag_low+1 <= SCRATCH_SIZE";
        uVar12 = 0x267;
        param_9 = uVar24;
        piVar30 = (int *)((int)piVar31 + uVar5 * -2 + iVar10 + iVar17 + iVar9 + iVar25);
        goto LAB_ram_02d3ccda;
      }
      local_3f8 = iVar6;
      local_3f4 = puVar27;
      local_3f0 = puVar19;
      local_3ec = iVar18;
      local_3e8 = puVar14;
      local_3e4 = puVar29;
      local_3e0 = psVar23;
      FUN_ram_02d35664(psVar23,(int)psVar23 - (int)(local_3dc + (int)puVar29),local_2f8,uVar24,
                       ((int)puVar29 - iVar8) + 1,param_12);
      for (iVar18 = iVar8; iVar18 <= (int)local_3e4; iVar18 = iVar18 + 1) {
        auStack_350[iVar18 - iVar8] =
             local_2f8[(int)(local_3e4 + iVar8 + iVar8 * local_3f8) - iVar18];
      }
      cVar2 = puVar26[iVar7 * 2];
      for (iVar18 = 0; iVar18 < (int)local_3f0; iVar18 = iVar18 + 1) {
        cVar1 = local_3e8[iVar18];
        iVar6 = 0;
        do {
          *(undefined4 *)(local_3d0 + (iVar18 + (int)local_3f4) * 10 + iVar6 * 2) =
               auStack_350[((int)cVar1 - (int)cVar2) + iVar6];
          iVar6 = iVar6 + 1;
        } while (iVar6 != 5);
      }
      psVar23 = (short *)((int)local_3e0 + (int)local_3ac);
      puVar14 = local_3e8 + local_3ec;
      puVar27 = (undefined4 *)((int)local_3f4 + (int)local_3f0);
      iVar18 = local_3ec;
      puVar19 = local_3f0;
      iVar6 = local_3f8;
    }
    if (param_11 == 4) {
      puVar26 = &DAT_ram_02e8bd64 + param_10 * 8;
      puVar14 = &DAT_ram_02e8bd7c;
      puVar19 = (undefined1 *)(int)(char)(&DAT_ram_02e8bd60)[param_10];
      iVar17 = 0x22;
    }
    else {
      if (param_11 != 2) {
        pcVar4 = "assertion failed: nb_subfr == PE_MAX_NB_SUBFR >> 1";
        uVar12 = 0x29f;
        param_9 = uVar24;
        piVar30 = (int *)((int)piVar31 + uVar5 * -2 + iVar10 + iVar17 + iVar9 + iVar25);
        goto LAB_ram_02d3ccda;
      }
      iVar17 = 0xc;
      puVar14 = &DAT_ram_02e8be34;
      puVar26 = &DAT_ram_02e8be30;
      puVar19 = (undefined1 *)0xc;
    }
    local_3dc = (short *)0x7fffffff;
    psVar23 = psVar15;
    puVar27 = local_2f8;
    for (iVar25 = 0; iVar25 < param_11; iVar25 = iVar25 + 1) {
      psVar21 = psVar23 + -(int)((int)(char)puVar26[iVar25 * 2] + (int)psVar20);
      local_3f4 = puVar27;
      local_3f0 = puVar19;
      local_3ec = iVar17;
      local_3e8 = puVar14;
      local_3e4 = puVar26;
      local_3e0 = psVar23;
      psVar23 = (short *)FUN_ram_02d3da20(psVar21,psVar21,uVar24,param_12);
      *local_3f4 = psVar23;
      cVar1 = local_3e4[iVar25 * 2];
      cVar2 = local_3e4[iVar25 * 2 + 1];
      for (iVar17 = 1; psVar21 = psVar21 + -1, iVar17 <= (int)cVar2 - (int)cVar1;
          iVar17 = iVar17 + 1) {
        uVar5 = (int)psVar23 - (int)psVar21[param_9 * 5] * (int)psVar21[param_9 * 5];
        uVar11 = (int)*psVar21 * (int)*psVar21;
        psVar23 = (short *)(uVar5 + uVar11);
        if (((int)psVar23 < 0) && (-1 < (int)(uVar11 | uVar5))) {
          psVar23 = local_3dc;
        }
        local_3f4[iVar17] = psVar23;
      }
      for (iVar17 = 0; iVar17 < (int)local_3f0; iVar17 = iVar17 + 1) {
        cVar2 = local_3e8[iVar17];
        iVar9 = 0;
        do {
          *(undefined4 *)(local_3cc + iVar9 * 4 + (int)(local_3a8 + iVar17) * 0x14) =
               local_3f4[((int)cVar2 - (int)cVar1) + iVar9];
          iVar9 = iVar9 + 1;
        } while (iVar9 != 5);
      }
      psVar23 = (short *)((int)local_3e0 + (int)local_3ac);
      puVar14 = local_3e8 + local_3ec;
      local_3a8 = local_3a8 + (int)local_3f0;
      puVar26 = local_3e4;
      iVar17 = local_3ec;
      puVar19 = local_3f0;
      puVar27 = local_3f4;
    }
    iVar17 = FUN_ram_02d3da20(psVar15,psVar15,param_11 * uVar24,param_12);
    local_3a8 = (undefined1 *)(iVar17 + 1);
    uVar5 = local_3b0 * 0x14;
    iVar25 = 0;
    local_3ac = (undefined1 *)(local_3b0 * -0x14);
    iVar17 = 0x666 / (int)psVar28;
    puVar14 = (undefined1 *)0x80000000;
    puVar26 = (undefined *)0x0;
    local_3e0 = (short *)0x14;
    puVar22 = &DAT_ram_02e8bd7c;
    puVar19 = local_39c;
    for (; puVar29 = (undefined *)0x0, (int)psVar20 <= (int)local_3d8;
        psVar20 = (short *)((int)psVar20 + 1)) {
      local_3dc = (short *)(local_3ac + iVar25);
      for (; (int)puVar29 < local_3b0; puVar29 = puVar29 + 1) {
        psVar23 = (short *)((int)local_3dc + (int)puVar29 * (int)local_3e0);
        iVar10 = 0;
        iVar9 = 0;
        puVar19 = local_3a8;
        for (iVar18 = 0; iVar10 = iVar10 + uVar5, iVar18 < param_11; iVar18 = iVar18 + 1) {
          iVar9 = iVar9 + *(int *)((undefined1 *)((int)local_3d0 + (int)psVar23) + iVar10);
          puVar19 = puVar19 + *(int *)(local_3cc + (int)psVar23 + iVar10);
        }
        if (iVar9 < 1) {
          puVar16 = (undefined1 *)0x0;
        }
        else {
          local_3f0 = puVar22;
          local_3ec = iVar25;
          local_3e8 = puVar14;
          local_3e4 = puVar29;
          uVar24 = FUN_ram_02d3cbca(iVar9,puVar19);
          iVar25 = (int)(short)(0x7fff - (short)iVar17 * (short)local_3e4);
          puVar16 = (undefined1 *)
                    (((int)((uVar24 & 0xffff) * iVar25) >> 0x10) + ((int)uVar24 >> 0x10) * iVar25);
          puVar29 = local_3e4;
          iVar25 = local_3ec;
          puVar14 = local_3e8;
          puVar22 = local_3f0;
        }
        if ((int)puVar14 < (int)puVar16) {
          if ((int)((int)(char)puVar22[(int)puVar29] + (int)psVar20) <= (int)local_3a4) {
            psVar28 = psVar20;
            puVar26 = puVar29;
            puVar14 = puVar16;
          }
        }
      }
      iVar25 = iVar25 + 4;
    }
    pcVar4 = local_3c8 + (int)puVar26;
    for (; (int)puVar29 < param_11; puVar29 = puVar29 + 1) {
      puVar14 = (undefined1 *)((int)*pcVar4 + (int)psVar28);
      if ((int)local_3b4 < (int)psVar13) {
        if ((int)psVar13 < (int)puVar14) {
          psVar23 = psVar13;
        }
        else {
          psVar23 = (short *)((int)puVar14 * (uint)((int)local_3b4 <= (int)puVar14) |
                             (int)local_3b4 * (uint)((int)puVar14 < (int)local_3b4));
        }
      }
      else if ((int)local_3b4 < (int)puVar14) {
        psVar23 = local_3b4;
      }
      else {
        psVar23 = (short *)((int)puVar14 * (uint)((int)psVar13 <= (int)puVar14) |
                           (int)psVar13 * (uint)((int)puVar14 < (int)psVar13));
      }
      *(short **)(local_3b8 + (int)puVar29 * 4) = psVar23;
      pcVar4 = pcVar4 + (int)local_3c4;
    }
    *local_3bc = (short)psVar28 + (short)param_9 * -2;
    *local_3c0 = (char)puVar26;
    psVar13 = local_3d4;
    local_39c = puVar19;
  }
  if (-1 < *local_3bc) {
    return 0;
  }
  pcVar4 = "assertion failed: *lagIndex >= 0";
  uVar12 = 0x229;
  param_9 = uVar5;
  piVar30 = (int *)psVar13;
  goto LAB_ram_02d3ccda;
}
