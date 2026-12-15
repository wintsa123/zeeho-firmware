// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d34422、FUN_ram_02d2ee8a、FUN_ram_02d2e91a、FUN_ram_02d2e7cc、FUN_ram_02d31100，使用字符串 "assertion failed: st->silk_mode.internalSampl…"，并访问全局量 LAB_ram_02d30754，根据条件分支处理。
// 名称：FUN_ram_02d2f054
// 地址：0x2d2f054
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2f054(int *param_1,int param_2,int param_3,byte *param_4,uint param_5,int param_6)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int *piVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  short *psVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  bool bVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  short *psVar33;
  int iVar34;
  int iVar35;
  undefined4 in_stack_00000018;
  uint local_1d8 [8];
  short asStack_1b8 [2];
  undefined1 *local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  byte *local_1a4;
  int *local_1a0;
  int local_19c;
  int local_198;
  uint local_194;
  int local_190;
  byte *local_18c;
  int local_188;
  undefined1 *local_184;
  int local_180;
  int local_17c;
  uint local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c [75];

  local_184 = (undefined1 *)
              (param_5 * ((int)param_5 < 0x4fc) | (uint)(0x4fb < (int)param_5) * 0x4fc);
  local_178 = 0;
  param_1[0x225] = 0;
  if ((param_3 < 1) || ((int)local_184 < 1)) {
    return 0xffffffff;
  }
  if ((local_184 == (undefined1 *)0x1) && (param_1[0x24] == param_3 * 10)) {
    return 0xfffffffe;
  }
  local_17c = *param_1 + (int)param_1;
  iVar26 = param_1[1];
  if (param_1[0x1b] == 0x803) {
    local_190 = 0;
  }
  else {
    local_190 = param_1[0x1d];
  }
  local_188 = param_1[0x2a];
  local_1a8 = param_2;
  local_194 = param_6;
  local_18c = param_4;
  FUN_ram_02d34422(local_17c,0x271f,&local_174);
  param_1[0x23] = -1;
  if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
    iVar6 = FUN_ram_02d2ee8a(local_1a8,param_3,param_1[0x24],param_1 + 0x40);
  }
  else {
    iVar6 = 0;
  }
  iVar7 = FUN_ram_02d2e91a(param_1,param_3,local_184);
  iVar27 = param_1[0x24];
  local_198 = param_1[0x25];
  param_1[0x28] = iVar7;
  iVar16 = iVar27 / param_3;
  if (local_198 == 0) {
    iVar9 = (iVar27 * 0xc) / param_3;
    iVar7 = ((iVar7 * 0xc) / 8 + iVar9 / 2) / iVar9;
    uVar8 = iVar7 * (uint)(iVar7 < (int)local_184) |
            (int)local_184 * (uint)((int)local_184 <= iVar7);
    param_1[0x28] = (int)(iVar9 * uVar8 * 8) / 0xc;
    local_184 = (undefined1 *)(uVar8 * (0 < (int)uVar8) | (uint)((int)uVar8 < 1));
  }
  if ((((int)local_184 < 3) || (local_1a4 = (byte *)param_1[0x28], (int)local_1a4 < iVar16 * 0x18))
     || ((iVar16 < 0x32 && (((int)local_184 * iVar16 < 300 || ((int)local_1a4 < 0x960)))))) {
    uVar8 = param_1[0x3b];
    iVar26 = param_1[0x37];
    if (uVar8 == 0) {
      uVar8 = 0x44d;
    }
    if (iVar26 == 0) {
      iVar26 = 1000;
    }
    if (iVar16 < 0x65) {
      if (iVar16 == 0x19) {
        bVar2 = iVar26 != 1000;
        if ((bool)bVar2) {
          iVar16 = 0x32;
        }
        bVar24 = 0;
LAB_ram_02d30754:
        if (iVar26 != 1000) {
          if (iVar26 != 0x3ea) {
            if (iVar26 == 0x3e9) {
              uVar8 = uVar8 * (0x44f < (int)uVar8) | (uint)((int)uVar8 < 0x450) * 0x450;
            }
            goto LAB_ram_02d30794;
          }
          goto LAB_ram_02d30770;
        }
      }
      else {
        if (0x10 < iVar16) {
          bVar24 = 0;
          bVar2 = 0;
          goto LAB_ram_02d30754;
        }
        if ((param_5 != 1) && ((iVar26 != 1000 || (iVar16 == 10)))) {
          bVar2 = 3;
          bVar24 = (byte)(0x32 / iVar16);
          iVar16 = 0x32;
          goto LAB_ram_02d30754;
        }
        bVar2 = iVar16 < 0xd;
        if (iVar16 == 0xc) {
          iVar16 = 0x19;
        }
        else {
          iVar16 = 0x10;
        }
        bVar24 = 0;
      }
      uVar8 = uVar8 * ((int)uVar8 < 0x44f) | (uint)(0x44e < (int)uVar8) * 0x44f;
      iVar26 = 1000;
    }
    else {
      bVar24 = 0;
      bVar2 = 0;
LAB_ram_02d30770:
      if (uVar8 == 0x44e) {
        iVar26 = 0x3ea;
        uVar8 = 0x44d;
      }
      else {
        iVar26 = 0x3ea;
      }
    }
LAB_ram_02d30794:
    bVar3 = FUN_ram_02d2e7cc(iVar26,iVar16,uVar8,param_1[0x2f]);
    *local_18c = bVar3 | bVar2;
    uVar8 = 1;
    if ((1 < bVar2) && (uVar8 = 2, bVar2 == 3)) {
      local_18c[1] = bVar24;
    }
    if (param_1[0x25] != 0) {
      return uVar8;
    }
    uVar25 = uVar8 * ((int)local_184 <= (int)uVar8) |
             (int)local_184 * (uint)((int)uVar8 < (int)local_184);
    iVar26 = FUN_ram_02d31100(local_18c,uVar8,uVar25);
    if (iVar26 == 0) {
      return uVar25;
    }
    return 0xfffffffd;
  }
  local_19c = param_1[0x1c];
  local_180 = param_1[0xb];
  uVar8 = param_1[10];
  local_1a0 = (int *)((int)local_184 * iVar16 * 8);
  local_1d8[0] = uVar8;
  iVar9 = FUN_ram_02d2ea0e(local_1a4,local_19c,iVar16,local_198,0,local_180);
  iVar7 = local_180;
  if (param_1[0x1f] == 0xbb9) {
    uVar25 = 0x7f;
  }
  else {
    uVar25 = 0;
    if (param_1[0x1f] != 0xbba) {
      if (param_1[0x23] < 0) {
        if (param_1[0x1b] == 0x800) {
          uVar25 = 0x73;
        }
        else {
          uVar25 = 0x30;
        }
      }
      else {
        uVar25 = param_1[0x23] * 0x147 >> 8;
        if (param_1[0x1b] == 0x801) {
          uVar25 = uVar25 * ((int)uVar25 < 0x73) | (uint)(0x72 < (int)uVar25) * 0x73;
        }
      }
    }
  }
  iVar29 = local_19c;
  if (param_1[0x1e] == -1000) {
    if (local_19c == 2) {
      iVar17 = (int)(uVar25 * uVar25 * 2000) >> 0xe;
      if (param_1[0x2f] == 2) {
        iVar17 = iVar17 + 16000;
      }
      else {
        iVar17 = iVar17 + 18000;
      }
      if (iVar9 <= iVar17) {
        iVar29 = 1;
      }
    }
LAB_ram_02d2f27a:
    param_1[0x2f] = iVar29;
  }
  else {
    if (local_19c != 2) goto LAB_ram_02d2f27a;
    param_1[0x2f] = param_1[0x1e];
  }
  local_180 = param_1[0x2f];
  local_1d8[0] = uVar8;
  iVar9 = FUN_ram_02d2ea0e(local_1a4,local_180,iVar16,local_198,0,iVar7);
  iVar7 = local_180;
  param_1[0xe] = param_1[0x2e];
  iVar29 = param_1[0x38];
  if (param_1[0x1b] == 0x803) {
LAB_ram_02d2f2b4:
    param_1[0x37] = 0x3ea;
  }
  else if (param_1[0x22] == -1000) {
    iVar17 = (int)(short)(0x7fff - (short)iVar6);
    iVar32 = (iVar17 * 10000 >> 0xf) + (iVar6 * 10000 >> 0xf);
    iVar32 = iVar32 + ((int)(uVar25 * uVar25 *
                            (((iVar17 * 64000 >> 0xf) + (iVar6 * 44000 >> 0xf)) - iVar32)) >> 0xe);
    if (param_1[0x1b] == 0x800) {
      iVar32 = iVar32 + 8000;
    }
    if (iVar29 == 0x3ea) {
      iVar32 = iVar32 + -4000;
    }
    else if (0 < iVar29) {
      iVar32 = iVar32 + 4000;
    }
    if (iVar9 < iVar32) {
      iVar6 = 1000;
    }
    else {
      iVar6 = 0x3ea;
    }
    param_1[0x37] = iVar6;
    if ((param_1[0xc] != 0) && ((int)(0x80 - uVar25) >> 4 < (int)uVar8)) {
      param_1[0x37] = 1000;
    }
    if ((param_1[0x2e] != 0) && (100 < (int)uVar25)) {
      param_1[0x37] = 1000;
    }
    if (iVar16 < 0x33) {
      iVar6 = 6000;
    }
    else {
      iVar6 = 9000;
    }
    if ((int)local_184 < (iVar6 * param_3) / (iVar27 << 3)) goto LAB_ram_02d2f2b4;
  }
  else {
    param_1[0x37] = param_1[0x22];
  }
  if ((param_1[0x37] != 0x3ea) && (param_3 < iVar27 / 100)) {
    param_1[0x37] = 0x3ea;
  }
  if (param_1[0x2c] != 0) {
    param_1[0x37] = 0x3ea;
  }
  if (iVar29 < 1) {
LAB_ram_02d2f3ee:
    local_180 = 0;
    bVar28 = false;
LAB_ram_02d2f3f0:
    iVar6 = 0;
  }
  else {
    if (param_1[0x37] == 0x3ea) {
      if ((iVar29 == 0x3ea) || (param_3 < iVar27 / 100)) goto LAB_ram_02d2f3ee;
      bVar28 = true;
      param_1[0x37] = iVar29;
      local_180 = 1;
      goto LAB_ram_02d2f3f0;
    }
    local_180 = 0;
    if (iVar29 != 0x3ea) goto LAB_ram_02d2f3ee;
    iVar6 = 1;
    bVar28 = true;
  }
  local_19c = param_1[0x37];
  if ((((iVar7 == 1) && (param_1[0x39] == 2)) && (param_1[0x11] == 0)) &&
     ((local_19c != 0x3ea && (iVar29 != 0x3ea)))) {
    param_1[0x11] = 1;
    param_1[0x2f] = 2;
  }
  else {
    param_1[0x11] = 0;
  }
  local_1ac = (int)param_1 + iVar26;
  local_1d8[0] = param_1[10];
  local_198 = FUN_ram_02d2ea0e(param_1[0x28],param_1[0x2f],param_1[0x24] / param_3,param_1[0x25],
                               local_19c,param_1[0xb]);
  if ((local_19c == 0x3ea) || (param_1[0x38] != 0x3ea)) {
    local_19c = 0;
  }
  else {
    FUN_ram_02d37106(local_1ac,param_1[0x2d],local_15c);
    local_19c = 1;
  }
  iVar26 = param_1[0x37];
  if (((iVar26 == 0x3ea) || (param_1[0x3e] != 0)) || (param_1[0x15] != 0)) {
    if ((param_1[0x1c] == 2) && (param_1[0x1e] != 1)) {
      puVar23 = &DAT_ram_02e864f8;
      puVar21 = &DAT_ram_02e86518;
    }
    else {
      puVar23 = &DAT_ram_02e86538;
      puVar21 = &DAT_ram_02e86558;
    }
    iVar7 = 0;
    do {
      local_15c[iVar7] =
           ((int)((puVar21[iVar7] - puVar23[iVar7]) * uVar25 * uVar25) >> 0xe) + puVar23[iVar7];
      iVar7 = iVar7 + 1;
    } while (iVar7 != 8);
    iVar7 = 3;
    do {
      iVar9 = iVar7 + 0x44e;
      iVar27 = local_15c[iVar7 * 2];
      if (param_1[0x3e] == 0) {
        if (param_1[0x3c] < iVar9) {
          iVar27 = iVar27 + local_15c[iVar7 * 2 + 1];
        }
        else {
          iVar27 = iVar27 - local_15c[iVar7 * 2 + 1];
        }
      }
      if (iVar27 <= local_198) {
        if (iVar9 == 0x44e) {
          iVar9 = 0x44f;
        }
        goto LAB_ram_02d2f532;
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -1);
    iVar9 = 0x44d;
LAB_ram_02d2f532:
    param_1[0x3c] = iVar9;
    param_1[0x3b] = iVar9;
    if (((param_1[0x3e] == 0) && (iVar26 != 0x3ea)) && ((param_1[0x16] == 0 && (0x44f < iVar9)))) {
      param_1[0x3b] = 0x44f;
    }
  }
  if (param_1[0x21] < param_1[0x3b]) {
    param_1[0x3b] = param_1[0x21];
  }
  if (param_1[0x20] != -1000) {
    param_1[0x3b] = param_1[0x20];
  }
  if ((iVar26 != 0x3ea) && ((int)local_1a0 < 15000)) {
    iVar7 = param_1[0x3b];
    param_1[0x3b] = iVar7 * (uint)(iVar7 < 0x44f) | (uint)(0x44e < iVar7) * 0x44f;
  }
  iVar7 = param_1[0x24];
  if (iVar7 < 0x5dc1) {
    iVar27 = param_1[0x3b];
    if (iVar27 < 0x451) {
      if (iVar7 < 0x3e81) {
        if (iVar27 == 0x450) goto LAB_ram_02d2f5b2;
        if (iVar7 < 0x2ee1) {
          if (iVar27 == 0x44f) goto LAB_ram_02d2f5da;
          if ((iVar7 < 0x1f41) && (iVar27 == 0x44e)) goto LAB_ram_02d2f5f6;
        }
      }
    }
    else {
      param_1[0x3b] = 0x450;
      if (iVar7 < 0x3e81) {
LAB_ram_02d2f5b2:
        param_1[0x3b] = 0x44f;
        if (iVar7 < 0x2ee1) {
LAB_ram_02d2f5da:
          param_1[0x3b] = 0x44e;
          if (iVar7 < 0x1f41) {
LAB_ram_02d2f5f6:
            param_1[0x3b] = 0x44d;
          }
        }
      }
    }
  }
  iVar7 = param_1[10];
  if (((param_1[0xc] != 0) && (iVar7 != 0)) && (iVar26 != 0x3ea)) {
    iVar26 = param_1[0x3b];
    while( true ) {
      iVar9 = param_1[0x3b];
      iVar27 = *(int *)(&DAT_ram_02e864d0 + (iVar9 + -0x44d) * 8);
      if (param_1[0xd] == 1) {
        iVar27 = iVar27 - *(int *)(&DAT_ram_02e864d0 + ((iVar9 + -0x44d) * 2 + 1) * 4);
      }
      else if (param_1[0xd] == 0) {
        iVar27 = iVar27 + *(int *)(&DAT_ram_02e864d0 + ((iVar9 + -0x44d) * 2 + 1) * 4);
      }
      uVar8 = iVar27 * (0x7d - (iVar7 * (uint)(iVar7 < 0x19) | (uint)(0x18 < iVar7) * 0x19));
      if (((int)((uVar8 & 0xffff) * 0x28f) >> 0x10) + ((int)uVar8 >> 0x10) * 0x28f < local_198) {
        iVar26 = 1;
        goto LAB_ram_02d2f686;
      }
      if (iVar7 < 6) goto LAB_ram_02d2f60a;
      if (iVar9 < 0x44e) break;
      param_1[0x3b] = iVar9 + -1;
    }
    param_1[0x3b] = iVar26;
  }
LAB_ram_02d2f60a:
  iVar26 = 0;
LAB_ram_02d2f686:
  param_1[0xd] = iVar26;
  local_194 = local_194 * ((int)local_194 < local_188) |
              local_188 * (uint)(local_188 <= (int)local_194);
  FUN_ram_02d34422(local_17c,0xfc4,local_194);
  if ((param_1[0x37] == 0x3ea) && (param_1[0x3b] == 0x44e)) {
    param_1[0x3b] = 0x44f;
  }
  if (param_1[0x2c] != 0) {
    param_1[0x3b] = 0x44d;
  }
  local_188 = param_1[0x3b];
  if ((param_1[0x37] == 1000) && (0x44f < local_188)) {
    param_1[0x37] = 0x3e9;
  }
  if ((param_1[0x37] == 0x3e9) && (local_188 < 0x450)) {
    param_1[0x37] = 1000;
  }
  iVar27 = param_1[0x24];
  iVar7 = param_1[0x37];
  iVar26 = iVar27 / 0x32;
  if (((iVar26 < param_3) && (iVar7 != 1000)) || ((iVar27 * 3) / 0x32 < param_3)) {
    if (iVar7 == 1000) {
      if (param_3 == (iVar27 << 1) / 0x19) {
        iVar26 = iVar27 / 0x19;
      }
      else if (param_3 == (iVar27 * 3) / 0x19) {
        iVar26 = (iVar27 * 3) / 0x32;
      }
    }
    param_3 = param_3 / iVar26;
    iVar6 = 3;
    if (param_3 != 2) {
      iVar6 = param_3 << 1;
    }
    if ((param_1[0x25] == 0) && (param_1[0x29] != -1)) {
      iVar16 = (param_1[0x28] * 3) / ((iVar27 * 0x18) / (iVar26 * param_3));
      param_5 = param_5 * ((int)param_5 < iVar16) | iVar16 * (uint)(iVar16 <= (int)param_5);
    }
    iVar6 = (int)(param_5 - iVar6) / param_3;
    if (iVar6 < 0x4fc) {
      iVar6 = iVar6 + 1;
    }
    else {
      iVar6 = 0x4fc;
    }
    iVar16 = -(param_3 * iVar6 + 7U & 0xfffffff8);
    local_184 = (undefined1 *)local_1d8;
    FUN_ram_02d30ea0(local_15c);
    local_188 = param_1[0x22];
    local_17c = param_1[0x11];
    local_190 = param_1[0x20];
    local_198 = param_1[0x1e];
    iVar7 = (int)asStack_1b8 + iVar16;
    param_1[0x22] = param_1[0x37];
    param_1[0x20] = param_1[0x3b];
    param_1[0x1e] = param_1[0x2f];
    if (local_17c == 0) {
      param_1[0x39] = param_1[0x2f];
    }
    else {
      param_1[0x1e] = 1;
    }
    iVar27 = 0;
    while( true ) {
      if (param_3 <= iVar27) {
        *(uint *)((int)local_1d8 + iVar16) = (uint)(param_1[0x25] == 0);
        uVar8 = FUN_ram_02d30eba(local_15c,0,param_3,local_18c,param_5,0);
        if ((int)uVar8 < 0) {
          return 0xfffffffd;
        }
        param_1[0x22] = local_188;
        param_1[0x20] = local_190;
        param_1[0x1e] = local_198;
        param_1[0x11] = local_17c;
        return uVar8;
      }
      param_1[0x224] = (uint)(iVar27 < param_3 + -1);
      param_1[0x11] = 0;
      if ((local_180 != 0) && (iVar27 == param_3 + -1)) {
        param_1[0x22] = 0x3ea;
      }
      iVar9 = param_1[0x1c];
      *(undefined4 *)((int)local_1d8 + iVar16) = 0;
      *(undefined4 *)((int)local_1d8 + iVar16 + 4) = 0;
      *(undefined4 *)((int)local_1d8 + iVar16 + 8) = 0;
      *(undefined4 *)((int)local_1d8 + iVar16 + 0xc) = 0;
      *(undefined4 *)((int)local_1d8 + iVar16 + 0x10) = 0;
      *(undefined4 *)((int)local_1d8 + iVar16 + 0x14) = 0;
      *(undefined4 *)((int)local_1d8 + iVar16 + 0x18) = in_stack_00000018;
      iVar9 = FUN_ram_02d2f054(param_1,local_1a8 + iVar27 * iVar26 * iVar9 * 2,iVar26,iVar7,iVar6,
                               local_194);
      if (iVar9 < 0) break;
      iVar9 = FUN_ram_02d30eac(local_15c,iVar7,iVar9);
      iVar7 = iVar7 + iVar6;
      if (iVar9 < 0) {
        return 0xfffffffd;
      }
      iVar27 = iVar27 + 1;
    }
    return 0xfffffffd;
  }
  if (param_1[0x3d] != 0) {
    param_1[0x3d] = 0;
    iVar6 = 1;
    bVar28 = true;
    local_19c = 2;
  }
  if ((iVar7 == 0x3ea) || (!bVar28)) {
    uVar25 = 0;
    uVar8 = uVar25;
  }
  else {
    uVar25 = FUN_ram_02d2ea8c(local_184,param_1[0x28],iVar16,param_1[0x2f]);
    uVar8 = (uint)(uVar25 != 0);
  }
  iVar9 = param_1[0x28];
  local_1a4 = local_18c + 1;
  local_194 = (int)local_184 - 1;
  FUN_ram_02d3488c(local_15c,local_1a4,local_194);
  local_1b0 = local_190 + param_3;
  iVar7 = param_1[0x1c];
  iVar26 = -(local_1b0 * iVar7 * 2 + 8U & 0xfffffff8);
  iVar29 = (int)asStack_1b8 + iVar26;
  local_1b4 = (undefined1 *)local_1d8;
  FUN_ram_02d10ba6(iVar29,(int)param_1 + ((param_1[0x2b] - local_190) * iVar7 + 0x88) * 2,
                   local_190 * iVar7 * 2);
  if (param_1[0x37] == 0x3ea) {
    iVar7 = FUN_ram_02d39948(0x3c);
    iVar7 = iVar7 << 8;
  }
  else {
    iVar7 = *(int *)(local_1ac + 8);
  }
  uVar15 = iVar7 - param_1[0x31];
  iVar7 = ((int)((uVar15 & 0xffff) * 0x3d7) >> 0x10) + ((int)uVar15 >> 0x10) * 0x3d7 + param_1[0x31]
  ;
  param_1[0x31] = iVar7;
  sVar4 = FUN_ram_02d39980(iVar7 >> 8);
  iVar7 = param_1[0x1c];
  if (param_1[0x1b] == 0x800) {
    uVar15 = (sVar4 * 0x9a7) / (param_1[0x24] / 1000);
    local_168 = uVar15 * -0x1d7 + 0x10000000;
    local_164 = local_168 * -2;
    sVar4 = (short)uVar15;
    iVar17 = (uVar15 & 0xffff) * (int)sVar4;
    iVar32 = ((int)uVar15 >> 0xf) + 1 >> 1;
    uVar30 = local_168 >> 6;
    iVar34 = (int)(short)((short)((uint)iVar17 >> 0x10) +
                         ((short)iVar32 + (short)(uVar15 >> 0x10)) * sVar4);
    local_170 = ((int)((uVar30 & 0xffff) * iVar34) >> 0x10) + (local_168 >> 0x16) * iVar34 +
                uVar30 * (((int)((iVar17 >> 0x10) + ((int)uVar15 >> 0x10) * (int)sVar4 +
                                 uVar15 * iVar32 + -0x800000) >> 0xf) + 1 >> 1);
    local_16c = ((int)((uVar30 & 0xffff) * (int)(short)uVar30) >> 0x10) +
                (local_168 >> 0x16) * (int)(short)uVar30 + uVar30 * ((local_168 >> 0x15) + 1 >> 1);
    local_160 = local_168;
    if (iVar7 == 1) {
      FUN_ram_02d3969e();
    }
    else {
      FUN_ram_02d39784(local_1a8,&local_168,&local_170,param_1 + 0x33,iVar29 + local_190 * iVar7 * 2
                       ,param_3);
    }
  }
  else {
    iVar32 = local_190 * iVar7;
    iVar17 = 0;
    for (uVar15 = param_1[0x24] / 0xc; (uVar15 & 0x80000000) == 0; uVar15 = uVar15 << 1 | 1) {
      iVar17 = iVar17 + 1;
    }
    for (iVar34 = 0; iVar34 < iVar7; iVar34 = iVar34 + 1) {
      iVar35 = local_1a8 + iVar34 * 2;
      iVar22 = 0;
      iVar31 = param_1[iVar34 * 2 + 0x33];
      iVar18 = 0;
      do {
        iVar10 = *(short *)(iVar35 + iVar22) * 0x4000 - iVar31;
        iVar11 = iVar10 + 0x2000 >> 0xe;
        iVar31 = iVar31 + (iVar10 + ((1 << (0x1fU - iVar17 & 0x1f)) >> 1) >> (0x1fU - iVar17 & 0x1f)
                          );
        if (iVar11 < 0x8000) {
          if (iVar11 < -0x7fff) {
            uVar5 = 0x8001;
          }
          else {
            uVar5 = (undefined2)iVar11;
          }
        }
        else {
          uVar5 = 0x7fff;
        }
        iVar18 = iVar18 + 1;
        *(undefined2 *)(iVar29 + iVar32 * 2 + iVar34 * 2 + iVar22) = uVar5;
        iVar22 = iVar22 + iVar7 * 2;
      } while (iVar18 != param_3);
      param_1[iVar34 * 2 + 0x33] = iVar31;
    }
  }
  iVar7 = param_1[0x37];
  if (iVar7 == 0x3ea) {
    iVar27 = 0x7fff;
  }
  else {
    iVar17 = (int)local_184 - uVar25;
    iVar27 = (iVar9 * param_3) / (iVar27 << 3);
    iVar27 = ((iVar17 * (uint)(iVar17 < iVar27) | iVar27 * (uint)(iVar27 <= iVar17)) - 1) * 8 *
             iVar16;
    if (iVar7 == 0x3e9) {
      local_1a8 = iVar7;
      iVar9 = FUN_ram_02d2e962(iVar27,local_188,param_3 * 0x32 == param_1[0x24],param_1[0x25],
                               param_1[0xd],param_1[0x2f]);
      param_1[9] = iVar9;
      iVar7 = local_1a8;
      if (param_1[0x3f] != 0) goto LAB_ram_02d2fc20;
      uVar15 = (int)(short)(iVar9 - iVar27) >> 10;
      if ((int)uVar15 < 0xf) {
        iVar17 = 0;
        if (-0x10 < (int)uVar15) {
          iVar27 = (int)(short)(((iVar9 - iVar27 & 0xffffU) + (uVar15 & 0xffff) * -0x400 & 0xffff)
                               << 4);
          iVar17 = (int)(short)((short)((short)((short)((int)(((iVar27 * 0x27dc >> 0xf) + 0x39e3U &
                                                              0xffff) * iVar27) >> 0xf) + 0x5914) *
                                        iVar27 >> 0xf) + 0x3fff);
          if ((int)(-uVar15 - 2) < 1) {
            iVar17 = iVar17 << (uVar15 + 2 & 0x1f);
          }
          else {
            iVar17 = iVar17 >> (-uVar15 - 2 & 0x1f);
          }
        }
      }
      else {
        iVar17 = 0x7f000000;
      }
      iVar27 = (int)(short)(0x7fff - (short)(iVar17 >> 1));
    }
    else {
      param_1[9] = iVar27;
LAB_ram_02d2fc20:
      iVar27 = 0x7fff;
    }
    if (((param_1[0x3f] != 0) && (param_1[0x25] != 0)) && (param_1[0x2c] == 0)) {
      iVar9 = param_1[0x3b];
      if (iVar9 == 0x44d) {
        iVar32 = 8000;
        iVar17 = 0xd;
      }
      else if (iVar9 == 0x44e) {
        iVar32 = 12000;
        iVar17 = 0xf;
      }
      else {
        iVar32 = 16000;
        iVar17 = 0x11;
      }
      iVar34 = 0;
      for (iVar22 = 0; iVar22 < param_1[0x1c]; iVar22 = iVar22 + 1) {
        iVar31 = 0;
        do {
          iVar18 = (int)*(short *)(param_1[0x3f] + iVar22 * 0x2a + iVar31 * 2);
          if (iVar18 < -0x7ff) {
            uVar15 = 0xfffff800;
          }
          else {
            uVar15 = iVar18 * (uint)(iVar18 < 0x200) | (uint)(0x1ff < iVar18) * 0x200;
            if (0 < (int)uVar15) {
              uVar15 = (int)uVar15 >> 1;
            }
          }
          iVar31 = iVar31 + 1;
          iVar34 = iVar34 + uVar15;
        } while (iVar31 != iVar17);
      }
      iVar32 = iVar32 * (short)((short)param_1[0x1c] * (short)(iVar34 / iVar17) + 0xcd) + 0x200 >>
               10;
      iVar17 = (param_1[9] * -2) / 3;
      uVar15 = iVar32 * (uint)(iVar17 <= iVar32) | iVar17 * (uint)(iVar32 < iVar17);
      if (iVar9 - 0x450U < 2) {
        uVar15 = (int)(uVar15 * 3) / 5;
      }
      param_1[9] = param_1[9] + uVar15;
    }
    piVar13 = (int *)param_1[0x24];
    iVar9 = param_1[0x1c];
    param_1[8] = (param_3 * 1000) / (int)piVar13;
    param_1[2] = iVar9;
    param_1[3] = param_1[0x2f];
    if (local_188 == 0x44d) {
      iVar17 = 8000;
LAB_ram_02d2fd56:
      param_1[7] = iVar17;
      if (iVar7 == 0x3e9) {
        param_1[6] = 16000;
      }
      else {
        param_1[6] = 8000;
      }
      param_1[5] = 16000;
      if (iVar7 == 1000) {
        if (0x32 < iVar16) {
          local_1a0 = (int *)(((int)local_1a0 << 1) / 3);
        }
        if ((int)local_1a0 < 8000) {
          iVar17 = param_1[7];
          uVar15 = iVar17 * (uint)(iVar17 < 12000) | (uint)(11999 < iVar17) * 12000;
          param_1[5] = 12000;
          param_1[7] = uVar15;
          if ((int)local_1a0 < 7000) {
            param_1[5] = 8000;
            param_1[7] = uVar15 * ((int)uVar15 < 8000) | (uint)(7999 < (int)uVar15) * 8000;
          }
        }
      }
      uVar15 = (uint)(param_1[0x25] == 0);
      param_1[0xf] = uVar15;
      param_1[0x10] = local_194 * 8;
      if ((uVar8 == 0) || ((int)uVar25 < 2)) {
        if (uVar15 == 0) {
          if (iVar7 == 0x3e9) goto LAB_ram_02d2fe1a;
        }
        else if (iVar7 == 0x3e9) goto LAB_ram_02d2fdf6;
      }
      else {
        iVar17 = ~(uVar25 << 3) + local_194 * 8;
        param_1[0x10] = iVar17;
        if (iVar7 == 0x3e9) {
          param_1[0x10] = iVar17 + -0x14;
          if (uVar15 == 0) {
LAB_ram_02d2fe1a:
            local_1a8 = iVar9;
            local_1a0 = piVar13;
            iVar7 = FUN_ram_02d2e962(((int)piVar13 * param_1[0x10]) / param_3,local_188,
                                     piVar13 == (int *)(param_3 * 0x32),param_1[0x25],param_1[0xd]);
            param_1[0x10] = (iVar7 * param_3) / (int)local_1a0;
            piVar13 = local_1a0;
            iVar9 = local_1a8;
          }
          else {
LAB_ram_02d2fdf6:
            iVar17 = param_1[0x10];
            iVar7 = (param_3 * param_1[9]) / (int)piVar13;
            param_1[0x10] = iVar17 * (uint)(iVar17 < iVar7) | iVar7 * (uint)(iVar7 <= iVar17);
          }
        }
      }
      iVar7 = local_174;
      if (local_19c != 0) {
        local_168 = 0;
        iVar17 = iVar9 * ((int)piVar13 / -400 + (param_1[0x2b] - param_1[0x1d]));
        local_1a8 = iVar17;
        *(int *)((int)local_1d8 + iVar26) = iVar9;
        uVar19 = *(undefined4 *)(iVar7 + 0x34);
        *(int **)((int)local_1d8 + iVar26 + 8) = piVar13;
        iVar9 = (int)param_1 + (iVar17 + 0x88) * 2;
        *(undefined4 *)((int)local_1d8 + iVar26 + 4) = uVar19;
        FUN_ram_02d2e832(iVar9,iVar9,0,0x7fff,*(undefined4 *)(iVar7 + 4),(int)piVar13 / 400);
        local_1a0 = param_1 + 0x44;
        FUN_ram_02d10b6c(local_1a0,0,local_1a8 << 1);
        *(int *)((int)local_1d8 + iVar26) = local_19c;
        *(undefined4 *)((int)local_1d8 + iVar26 + 4) = 0xffffffff;
        FUN_ram_02d371dc(local_1ac,param_1 + 2,local_1a0,param_1[0x2b],0,&local_168);
        param_1[0x12] = 0;
      }
      iVar7 = param_1[0x1c] * local_190;
      *(undefined4 *)((int)local_1d8 + iVar26) = 0;
      *(undefined4 *)((int)local_1d8 + iVar26 + 4) = 0xffffffff;
      iVar7 = FUN_ram_02d371dc(local_1ac,param_1 + 2,iVar29 + iVar7 * 2,param_3,local_15c,&local_170
                              );
      if (iVar7 != 0) {
        return 0xfffffffd;
      }
      iVar7 = param_1[0x37];
      iVar9 = param_1[0x14];
      if (iVar7 == 1000) {
        if (iVar9 == 8000) goto LAB_ram_02d2ff6a;
        if (iVar9 == 12000) {
          local_188 = 0x44e;
        }
        else if (iVar9 == 16000) {
          local_188 = 0x44f;
        }
      }
      else if (iVar9 != 16000) {
        pcVar12 = "assertion failed: st->silk_mode.internalSampleRate == 16000";
        uVar19 = 0x747;
        goto LAB_ram_02d2ff64;
      }
    }
    else {
      if (local_188 == 0x44e) {
        iVar17 = 12000;
        goto LAB_ram_02d2fd56;
      }
      if ((iVar7 == 0x3e9) || (local_188 == 0x44f)) {
        iVar17 = 16000;
        goto LAB_ram_02d2fd56;
      }
      pcVar12 =
      "assertion failed: st->mode == MODE_HYBRID || curr_bandwidth == OPUS_BANDWIDTH_WIDEBAND";
      uVar19 = 0x6db;
LAB_ram_02d2ff64:
      iVar7 = FUN_ram_02d31168(pcVar12,"src/opus_encoder.c",uVar19);
LAB_ram_02d2ff6a:
      local_188 = 0x44d;
    }
    uVar15 = 0;
    if (param_1[0x18] != 0) {
      uVar15 = (uint)(param_1[0x224] == 0);
    }
    param_1[0x12] = uVar15;
    if (local_170 == 0) {
      param_1[0x225] = 0;
      bVar2 = FUN_ram_02d2e7cc(iVar7,param_1[0x24] / param_3,local_188,param_1[0x2f]);
      *local_18c = bVar2;
      return 1;
    }
    if (uVar15 != 0) {
      uVar25 = FUN_ram_02d2ea8c(local_184,param_1[0x28],iVar16,param_1[0x2f]);
      uVar8 = (uint)(uVar25 != 0);
      param_1[0x3d] = 1;
      iVar6 = 0;
    }
  }
  if (local_188 - 0x44dU < 4) {
    iVar16 = (int)"GL_MemAlloc pcm Buffer failed"[local_188 + 0x1b];
  }
  else {
    iVar16 = 0x15;
  }
  FUN_ram_02d34422(local_17c,0x271c,iVar16);
  FUN_ram_02d34422(local_17c,0x2718,param_1[0x2f]);
  FUN_ram_02d34422(local_17c,0xfa2,0xffffffff);
  if (param_1[0x37] != 1000) {
    FUN_ram_02d34422(local_17c,0xfa6,0);
    uVar19 = 0;
    if (param_1[0x13] == 0) {
      uVar19 = 2;
    }
    FUN_ram_02d34422(local_17c,0x2712,uVar19);
    if (param_1[0x37] == 0x3e9) {
      if (param_1[0x25] != 0) {
        FUN_ram_02d34422(local_17c,0xfa2,param_1[0x28] - param_1[9]);
        uVar19 = 0xfb4;
        iVar16 = 0;
        goto LAB_ram_02d300a6;
      }
    }
    else if (param_1[0x25] != 0) {
      FUN_ram_02d34422(local_17c,0xfa6,1);
      FUN_ram_02d34422(local_17c,0xfb4,param_1[0x26]);
      uVar19 = 0xfa2;
      iVar16 = param_1[0x28];
LAB_ram_02d300a6:
      FUN_ram_02d34422(local_17c,uVar19,iVar16);
    }
  }
  iVar7 = param_1[0x1c];
  iVar16 = -(((iVar7 * param_1[0x24]) / 400) * 2 + 8U & 0xfffffff8);
  local_19c = (int)asStack_1b8 + iVar16 + iVar26;
  local_1a0 = (int *)((int)local_1d8 + iVar26);
  if (param_1[0x37] != 1000) {
    local_1a0 = (int *)((int)local_1d8 + iVar26);
    if ((param_1[0x37] != param_1[0x38]) &&
       (local_1a0 = (int *)((int)local_1d8 + iVar26), 0 < param_1[0x38])) {
      local_1a0 = (int *)((int)local_1d8 + iVar26);
      FUN_ram_02d10ba6(local_19c,
                       (int)param_1 +
                       (((param_1[0x2b] - local_190) + param_1[0x24] / -400) * iVar7 + 0x88) * 2);
    }
  }
  iVar9 = param_1[0x2b];
  piVar13 = param_1 + 0x44;
  if (iVar7 * (iVar9 - local_1b0) < 1) {
    iVar17 = iVar29 + (local_1b0 - iVar9) * iVar7 * 2;
  }
  else {
    iVar9 = iVar7 * ((iVar9 - param_3) - local_190);
    FUN_ram_02e6c066(piVar13,(int)param_1 + (iVar7 * param_3 + 0x88) * 2,iVar9 * 2);
    piVar13 = (int *)((int)param_1 + (iVar9 + 0x88) * 2);
    iVar17 = iVar29;
    iVar9 = local_1b0;
  }
  FUN_ram_02d10ba6(piVar13,iVar17,iVar9 * iVar7 * 2);
  iVar9 = local_174;
  iVar7 = param_1[0x32];
  if (((short)iVar7 != 0x7fff) || (iVar27 != 0x7fff)) {
    *(int *)((int)local_1d8 + iVar16 + iVar26) = param_1[0x1c];
    *(undefined4 *)((int)local_1d8 + iVar16 + iVar26 + 4) = *(undefined4 *)(iVar9 + 0x34);
    *(int *)((int)local_1d8 + iVar16 + iVar26 + 8) = param_1[0x24];
    FUN_ram_02d2e832(iVar29,iVar29,(int)(short)iVar7,iVar27,*(undefined4 *)(iVar9 + 4),param_3);
  }
  *(short *)(param_1 + 0x32) = (short)iVar27;
  iVar16 = param_1[0x37];
  if ((iVar16 != 0x3e9) || (param_1[0x2f] == 1)) {
    if (local_198 < 0x7d01) {
      if (local_198 < 16000) {
        iVar7 = 0;
      }
      else {
        iVar7 = ((32000 - local_198) * 0x800) / (14000 - local_198) + 0x4000;
      }
    }
    else {
      iVar7 = 0x4000;
    }
    param_1[0x17] = iVar7;
  }
  if ((param_1[0x3f] == 0) && (param_1[0x1c] == 2)) {
    sVar4 = (short)param_1[0x30];
    uVar15 = param_1[0x17];
    if ((sVar4 < 0x4000) || ((int)uVar15 < 0x4000)) {
      if (sVar4 == 0x4000) {
        sVar4 = 0x7fff;
      }
      else {
        sVar4 = sVar4 << 1;
      }
      if ((short)uVar15 == 0x4000) {
        sVar14 = 0x7fff;
      }
      else {
        sVar14 = (short)((uVar15 & 0xffff) << 1);
      }
      iVar27 = param_1[0x24];
      iVar7 = *(int *)(local_174 + 4) / (48000 / iVar27);
      psVar33 = *(short **)(local_174 + 0x34);
      psVar20 = (short *)((int)asStack_1b8 + iVar26 + 2);
      for (iVar26 = 0; iVar26 < iVar7; iVar26 = iVar26 + 1) {
        sVar1 = *psVar33;
        psVar33 = psVar33 + 48000 / iVar27;
        sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
        sVar1 = (short)((int)(short)((int)(short)(0x7fff - sVar1) * (int)(short)(0x7fff - sVar4) +
                                     (int)sVar1 * (int)(short)(0x7fff - sVar14) >> 0xf) *
                        ((int)psVar20[-1] - (int)*psVar20 >> 1) >> 0xf);
        psVar20[-1] = psVar20[-1] - sVar1;
        *psVar20 = sVar1 + *psVar20;
        psVar20 = psVar20 + 2;
      }
      iVar7 = iVar7 * (uint)(-1 < iVar7);
      psVar20 = (short *)(iVar29 + iVar7 * 4);
      for (; iVar7 < param_3; iVar7 = iVar7 + 1) {
        sVar4 = (short)(((int)*psVar20 - (int)psVar20[1] >> 1) * (int)(short)(0x7fff - sVar14) >>
                       0xf);
        *psVar20 = *psVar20 - sVar4;
        psVar20[1] = sVar4 + psVar20[1];
        psVar20 = psVar20 + 2;
      }
      *(short *)(param_1 + 0x30) = (short)uVar15;
    }
  }
  if (iVar16 == 0x3ea) {
LAB_ram_02d3039c:
    bVar28 = false;
    param_1[0x3d] = 0;
    uVar8 = 0;
  }
  else {
    iVar26 = 0;
    for (uVar15 = local_15c[7]; (uVar15 & 0x80000000) == 0; uVar15 = uVar15 << 1 | 1) {
      iVar26 = iVar26 + 1;
    }
    iVar7 = 0;
    if (iVar16 == 0x3e9) {
      iVar7 = 0x14;
    }
    if ((int)(local_194 << 3) < iVar26 + local_15c[5] + -0xf + iVar7) goto LAB_ram_02d3039c;
    if (iVar16 == 0x3e9) {
      FUN_ram_02d3492e(local_15c,uVar8,0xc);
    }
    if (uVar8 == 0) goto LAB_ram_02d3039c;
    FUN_ram_02d3492e(local_15c,iVar6,1);
    iVar26 = 0;
    for (uVar8 = local_15c[7]; (uVar8 & 0x80000000) == 0; uVar8 = uVar8 << 1 | 1) {
      iVar26 = iVar26 + 1;
    }
    if (param_1[0x37] == 0x3e9) {
      iVar26 = iVar26 + local_15c[5] + -0xe;
    }
    else {
      iVar26 = iVar26 + local_15c[5] + -0x19;
    }
    iVar26 = local_194 - (iVar26 >> 3);
    uVar8 = iVar26 * (uint)(iVar26 < (int)uVar25) | uVar25 * ((int)uVar25 <= iVar26);
    uVar8 = uVar8 * (1 < (int)uVar8) | (uint)((int)uVar8 < 2) * 2;
    uVar8 = uVar8 * ((int)uVar8 < 0x101) | (uint)(0x100 < (int)uVar8) * 0x101;
    if (param_1[0x37] == 0x3e9) {
      FUN_ram_02d34a06(local_15c,uVar8 - 2,0x100);
    }
    bVar28 = true;
  }
  if (param_1[0x37] == 0x3ea) {
    uVar19 = 0;
LAB_ram_02d303d4:
    iVar16 = 0;
    iVar26 = local_194 - uVar8;
    FUN_ram_02d34b04(local_15c,iVar26);
  }
  else {
    uVar19 = 0x11;
    if (param_1[0x37] != 1000) goto LAB_ram_02d303d4;
    iVar26 = 0;
    for (uVar25 = local_15c[7]; (uVar25 & 0x80000000) == 0; uVar25 = uVar25 << 1 | 1) {
      iVar26 = iVar26 + 1;
    }
    iVar16 = iVar26 + local_15c[5] + -0x19 >> 3;
    FUN_ram_02d34b46(local_15c);
    iVar26 = iVar16;
  }
  if (param_1[0x37] == 0x3e9) {
    local_168 = param_1[0x19];
    local_164 = param_1[0x1a];
    FUN_ram_02d34422(local_17c,0x272c,&local_168);
  }
  if ((bVar28) && (iVar6 != 0)) {
    FUN_ram_02d34422(local_17c,0x271a,0);
    FUN_ram_02d34422(local_17c,0xfa6,0);
    FUN_ram_02d34422(local_17c,0xfa2,0xffffffff);
    iVar7 = FUN_ram_02d31944(local_17c,iVar29,param_1[0x24] / 200,local_1a4 + iVar26,uVar8,0);
    if (iVar7 < 0) {
      return 0xfffffffd;
    }
    FUN_ram_02d34422(local_17c,0xfbf,&local_178);
    FUN_ram_02d34422(local_17c,0xfbc);
  }
  FUN_ram_02d34422(local_17c,0x271a,uVar19);
  if (param_1[0x37] == 1000) {
LAB_ram_02d3057a:
    if (!bVar28) goto LAB_ram_02d30652;
LAB_ram_02d3057e:
    if (iVar6 != 0) goto LAB_ram_02d30652;
  }
  else {
    if ((param_1[0x37] != param_1[0x38]) && (0 < param_1[0x38])) {
      FUN_ram_02d34422(local_17c,0xfbc);
      FUN_ram_02d31944(local_17c,local_19c,param_1[0x24] / 400,&local_168,2,0);
      FUN_ram_02d34422(local_17c,0x2712,0);
    }
    iVar7 = 0;
    for (uVar25 = local_15c[7]; (uVar25 & 0x80000000) == 0; uVar25 = uVar25 << 1 | 1) {
      iVar7 = iVar7 + 1;
    }
    if (iVar26 << 3 < iVar7 + -0x20 + local_15c[5]) goto LAB_ram_02d3057a;
    if ((((bVar28) && (iVar6 != 0)) && (param_1[0x37] == 0x3e9)) && (param_1[0x25] != 0)) {
      FUN_ram_02d34422(local_17c,0xfa2,param_1[0x28] - param_1[9]);
    }
    FUN_ram_02d34422(local_17c,0xfa6,param_1[0x25]);
    iVar16 = FUN_ram_02d31944(local_17c,iVar29,param_3,0,iVar26,local_15c);
    if (iVar16 < 0) {
      return 0xfffffffd;
    }
    if (!bVar28) goto LAB_ram_02d30652;
    if (iVar6 != 0) {
      if ((param_1[0x37] == 0x3e9) && (param_1[0x25] != 0)) {
        FUN_ram_02e6c066(local_1a4 + iVar16,local_1a4 + iVar26,uVar8);
        iVar26 = iVar26 + uVar8;
      }
      goto LAB_ram_02d3057e;
    }
  }
  iVar6 = param_1[0x24] / 200;
  iVar7 = param_1[0x24] / 400;
  FUN_ram_02d34422(local_17c,0xfbc);
  FUN_ram_02d34422(local_17c,0x271a,0);
  FUN_ram_02d34422(local_17c,0x2712,0);
  FUN_ram_02d34422(local_17c,0xfa6,0);
  FUN_ram_02d34422(local_17c,0xfa2,0xffffffff);
  if (param_1[0x37] == 0x3e9) {
    FUN_ram_02d34b04(local_15c,iVar16);
    iVar26 = iVar16;
  }
  local_190 = param_3 - iVar6;
  FUN_ram_02d31944(local_17c,iVar29 + (local_190 - iVar7) * param_1[0x1c] * 2,iVar7,&local_168,2,0);
  iVar26 = FUN_ram_02d31944(local_17c,iVar29 + local_190 * param_1[0x1c] * 2,iVar6,
                            local_1a4 + iVar26,uVar8,0);
  if (iVar26 < 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d34422(local_17c,0xfbf,&local_178);
LAB_ram_02d30652:
  bVar2 = FUN_ram_02d2e7cc(param_1[0x37],param_1[0x24] / param_3,local_188,param_1[0x2f]);
  *local_18c = bVar2;
  param_1[0x225] = local_178 ^ local_15c[7];
  if (local_180 == 0) {
    iVar26 = param_1[0x37];
  }
  else {
    iVar26 = 0x3ea;
  }
  iVar6 = 0;
  for (; (local_15c[7] & 0x80000000U) == 0; local_15c[7] = local_15c[7] << 1 | 1) {
    iVar6 = iVar6 + 1;
  }
  param_1[0x38] = iVar26;
  param_1[0x39] = param_1[0x2f];
  param_1[0x3a] = param_3;
  param_1[0x3e] = 0;
  if ((int)(local_194 << 3) < iVar6 + -0x20 + local_15c[5]) {
    iVar16 = 1;
    local_18c[1] = 0;
    param_1[0x225] = 0;
  }
  else if ((param_1[0x37] == 1000) && (!bVar28)) {
    for (; (2 < iVar16 && (local_18c[iVar16] == 0)); iVar16 = iVar16 + -1) {
    }
  }
  uVar8 = iVar16 + uVar8 + 1;
  if (param_1[0x25] != 0) {
    return uVar8;
  }
  iVar26 = FUN_ram_02d31100(local_18c,uVar8,local_184);
  if (iVar26 == 0) {
    return (uint)local_184;
  }
  return 0xfffffffd;
}
