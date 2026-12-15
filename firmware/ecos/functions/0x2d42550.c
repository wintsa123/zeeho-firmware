// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c066、FUN_ram_02d44512、FUN_ram_02d31168、FUN_ram_02d10ba6，使用字符串 "assertion failed: start_idx > 0"，并访问全局量 DAT_ram_02e8951c，根据条件分支处理。
// 名称：FUN_ram_02d42550
// 地址：0x2d42550
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d42550(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     short *param_7,short *param_8,int param_9,int param_10,int param_11,
                     int param_12,int param_13,int param_14,short param_15)

{
  uint *puVar1;
  short sVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  bool bVar6;
  undefined2 uVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int extraout_a1;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  uint *puVar27;
  int iVar28;
  uint uVar29;
  short *psVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 *puVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  int iVar37;
  undefined4 uVar38;
  uint uVar39;
  undefined4 uVar40;
  uint *puVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  undefined4 uVar48;
  uint uVar49;
  int iVar50;
  undefined1 *puVar51;
  undefined1 *puVar52;
  undefined1 uStack00000048;
  undefined1 uStack000000e8;
  uint auStack_7ffffffc [536870793];
  uint local_1d8 [5];
  int *local_1c4;
  int local_1c0 [5];
  short *local_1ac;
  int local_1a8 [3];
  undefined1 *local_19c;
  int local_198;
  undefined4 local_194;
  int local_190;
  undefined4 local_18c;
  int local_188;
  uint local_184;
  int local_180;
  int local_17c;
  int local_178;
  uint local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int *local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  uint local_128;
  undefined1 *local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  undefined1 *local_110;
  int local_10c;
  int local_108;
  int local_104;
  int *local_100;
  uint local_fc;
  undefined1 *local_f8;
  int local_f4;
  short *local_f0;
  short *local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int aiStack_d0 [30];
  int aiStack_58 [10];

  iVar28 = *(int *)(param_1 + 0x1214);
  local_e4 = *(int *)(param_2 + 0x10e8);
  iVar18 = -(iVar28 * 0x514 + 10U & 0xfffffff8);
  puVar16 = (undefined4 *)((int)local_1d8 + iVar18);
  local_1d8[4] = param_6;
  local_11c = param_4;
  local_104 = param_5;
  local_e0 = param_3;
  FUN_ram_02d10b6c((int)local_1d8 + iVar18,0);
  for (iVar25 = 0; iVar25 < iVar28; iVar25 = iVar25 + 1) {
    puVar16[0x144] = 0;
    uVar12 = *(char *)(local_e0 + 0x22) + iVar25 & 3;
    puVar16[0x142] = uVar12;
    puVar16[0x143] = uVar12;
    uVar31 = *(undefined4 *)(param_2 + 0xf00);
    uVar32 = *(undefined4 *)(param_2 + 0xf04);
    uVar34 = *(undefined4 *)(param_2 + 0xf08);
    uVar35 = *(undefined4 *)(param_2 + 0xf0c);
    uVar36 = *(undefined4 *)(param_2 + 0xf10);
    uVar38 = *(undefined4 *)(param_2 + 0xf14);
    uVar40 = *(undefined4 *)(param_2 + 0xf18);
    uVar42 = *(undefined4 *)(param_2 + 0xf1c);
    uVar43 = *(undefined4 *)(param_2 + 0xf20);
    uVar48 = *(undefined4 *)(param_2 + 0xf24);
    puVar16[0x140] = *(undefined4 *)(param_2 + 0x10e0);
    puVar16[0x141] = *(undefined4 *)(param_2 + 0x10e4);
    puVar16[0x100] = *(undefined4 *)(param_2 + (*(int *)(param_1 + 0x11f0) + 0x13f) * 4);
    *puVar16 = uVar31;
    puVar16[1] = uVar32;
    puVar16[2] = uVar34;
    puVar16[3] = uVar35;
    puVar16[4] = uVar36;
    puVar16[5] = uVar38;
    puVar16[6] = uVar40;
    puVar16[7] = uVar42;
    puVar16[8] = uVar43;
    puVar16[9] = uVar48;
    uVar31 = *(undefined4 *)(param_2 + 0xf2c);
    uVar32 = *(undefined4 *)(param_2 + 0xf30);
    uVar34 = *(undefined4 *)(param_2 + 0xf34);
    uVar35 = *(undefined4 *)(param_2 + 0xf38);
    uVar36 = *(undefined4 *)(param_2 + 0xf3c);
    puVar16[10] = *(undefined4 *)(param_2 + 0xf28);
    puVar16[0xb] = uVar31;
    puVar16[0xc] = uVar32;
    puVar16[0xd] = uVar34;
    puVar16[0xe] = uVar35;
    puVar16[0xf] = uVar36;
    uVar31 = *(undefined4 *)(param_2 + 0x1084);
    uVar32 = *(undefined4 *)(param_2 + 0x1088);
    uVar34 = *(undefined4 *)(param_2 + 0x108c);
    uVar35 = *(undefined4 *)(param_2 + 0x1090);
    uVar36 = *(undefined4 *)(param_2 + 0x1094);
    uVar38 = *(undefined4 *)(param_2 + 0x1098);
    uVar40 = *(undefined4 *)(param_2 + 0x109c);
    uVar42 = *(undefined4 *)(param_2 + 0x10a0);
    uVar43 = *(undefined4 *)(param_2 + 0x10a4);
    puVar16[0x128] = *(undefined4 *)(param_2 + 0x1080);
    puVar16[0x129] = uVar31;
    puVar16[0x12a] = uVar32;
    puVar16[299] = uVar34;
    puVar16[300] = uVar35;
    puVar16[0x12d] = uVar36;
    puVar16[0x12e] = uVar38;
    puVar16[0x12f] = uVar40;
    puVar16[0x130] = uVar42;
    puVar16[0x131] = uVar43;
    uVar31 = *(undefined4 *)(param_2 + 0x10ac);
    uVar32 = *(undefined4 *)(param_2 + 0x10b0);
    uVar34 = *(undefined4 *)(param_2 + 0x10b4);
    uVar35 = *(undefined4 *)(param_2 + 0x10b8);
    uVar36 = *(undefined4 *)(param_2 + 0x10bc);
    uVar38 = *(undefined4 *)(param_2 + 0x10c0);
    uVar40 = *(undefined4 *)(param_2 + 0x10c4);
    uVar42 = *(undefined4 *)(param_2 + 0x10c8);
    uVar43 = *(undefined4 *)(param_2 + 0x10cc);
    puVar16[0x132] = *(undefined4 *)(param_2 + 0x10a8);
    puVar16[0x133] = uVar31;
    puVar16[0x134] = uVar32;
    puVar16[0x135] = uVar34;
    puVar16[0x136] = uVar35;
    puVar16[0x137] = uVar36;
    puVar16[0x138] = uVar38;
    puVar16[0x139] = uVar40;
    puVar16[0x13a] = uVar42;
    puVar16[0x13b] = uVar43;
    uVar31 = *(undefined4 *)(param_2 + 0x10d4);
    uVar32 = *(undefined4 *)(param_2 + 0x10d8);
    uVar34 = *(undefined4 *)(param_2 + 0x10dc);
    puVar16[0x13c] = *(undefined4 *)(param_2 + 0x10d0);
    puVar16[0x13d] = uVar31;
    puVar16[0x13e] = uVar32;
    puVar16[0x13f] = uVar34;
    puVar16 = puVar16 + 0x145;
  }
  local_d8 = (int)*(short *)(&DAT_ram_02e8951c +
                            ((int)*(char *)(local_e0 + 0x1e) +
                            ((int)*(char *)(local_e0 + 0x1d) & 0xfffffffeU)) * 2);
  iVar25 = *(int *)(param_1 + 0x11ec);
  uVar12 = iVar25 * (uint)(iVar25 < 0x28) | (uint)(0x27 < iVar25) * 0x28;
  if ((int)*(char *)(local_e0 + 0x1d) == 2) {
    for (iVar28 = 0; iVar28 < *(int *)(param_1 + 0x11e4); iVar28 = iVar28 + 1) {
      iVar19 = *(int *)(param_13 + iVar28 * 4) + -3;
      uVar12 = uVar12 * ((int)uVar12 < iVar19) | iVar19 * (uint)(iVar19 <= (int)uVar12);
    }
  }
  else if (0 < local_e4) {
    iVar28 = local_e4 + -3;
    uVar12 = uVar12 * ((int)uVar12 < iVar28) | iVar28 * (uint)(iVar28 <= (int)uVar12);
  }
  iVar21 = *(int *)(param_1 + 0x11f0);
  local_174 = (uint)(*(char *)(local_e0 + 0x1f) != '\x04');
  iVar19 = *(int *)(param_1 + 0x11e8) + iVar21;
  iVar28 = -(iVar19 * 4 + 10U & 0xfffffff8);
  local_f8 = (undefined1 *)((int)local_1d8 + iVar28 + iVar18);
  iVar19 = -(iVar19 * 2 + 8U & 0xfffffff8);
  local_f4 = param_2 + iVar21 * 2;
  local_184 = local_174 * -2 + 3;
  local_124 = (undefined1 *)((int)local_1d8 + iVar19 + iVar28 + iVar18);
  local_10c = (param_14 >> 1) + -0x200;
  iVar25 = -(iVar25 * 4 + 10U & 0xfffffff8);
  local_1c0[4] = -local_10c;
  local_140 = local_d8 + 0x3b0;
  iVar8 = local_140;
  local_e8 = (int)(short)param_14;
  local_110 = (undefined1 *)((int)local_1d8 + iVar25 + iVar19 + iVar28 + iVar18);
  local_144 = local_e8 * local_d8;
  local_140._0_2_ = (short)(local_d8 + 0x3b0);
  *(int *)(param_2 + 0x10f0) = iVar21;
  *(int *)(param_2 + 0x10ec) = iVar21;
  local_1c0[3] = (short)local_140 * local_e8;
  uVar29 = 0;
  local_148 = local_d8 + -0x3b0;
  local_1c0[2] = (short)-(short)(local_d8 + -0x3b0) * local_e8;
  local_f0 = param_8;
  local_ec = param_7;
  local_d4 = 0;
  local_120 = 0x7ffffff;
  local_114 = uVar12 * -2;
  local_108 = 0;
  local_1d8[0] = 0xbb38435;
  puVar51 = (undefined1 *)((int)local_1d8 + iVar25 + iVar19 + iVar28 + iVar18);
  local_140 = iVar8;
  do {
    if (*(int *)(param_1 + 0x11e4) <= (int)uVar29) {
      iVar28 = *(int *)((int)register0x0000007c + iVar18 + 0x338);
      iVar25 = 0;
      for (iVar19 = 1; iVar19 < *(int *)(param_1 + 0x1214); iVar19 = iVar19 + 1) {
        iVar8 = *(int *)((int)register0x0000007c + iVar19 * 0x514 + iVar18 + 0x338);
        if (iVar8 < iVar28) {
          iVar28 = iVar8;
          iVar25 = iVar19;
        }
      }
      *(char *)(local_e0 + 0x22) =
           (char)*(undefined4 *)((int)register0x0000007c + iVar25 * 0x514 + iVar18 + 0x334);
      iVar28 = *(int *)(param_12 + *(int *)(param_1 + 0x11e4) * 4 + -4);
      iVar8 = local_d4 + uVar12;
      iVar21 = (int)(short)(iVar28 >> 6);
      for (iVar19 = 0; iVar19 < (int)uVar12; iVar19 = iVar19 + 1) {
        iVar8 = (iVar8 + -1) % 0x28;
        if (iVar8 < 0) {
          iVar8 = iVar8 + 0x28;
        }
        iVar15 = (iVar8 + iVar25 * 0x145) * 4 + iVar18 + -0x1d8;
        *(char *)((local_104 - uVar12) + iVar19) =
             (char)((*(int *)(&uStack00000048 + iVar15 + 0x1d8) >> 9) + 1 >> 1);
        uVar29 = *(uint *)(&uStack000000e8 + iVar15 + 0x1d8);
        iVar37 = ((int)(((int)((uVar29 & 0xffff) * iVar21) >> 0x10) + ((int)uVar29 >> 0x10) * iVar21
                       + uVar29 * ((iVar28 >> 0x15) + 1 >> 1)) >> 7) + 1 >> 1;
        if (iVar37 < 0x8000) {
          if (iVar37 < -0x8000) {
            uVar7 = 0x8000;
          }
          else {
            uVar7 = (undefined2)iVar37;
          }
        }
        else {
          uVar7 = 0x7fff;
        }
        *(undefined2 *)(local_f4 + local_114 + iVar19 * 2) = uVar7;
        *(undefined4 *)(param_2 + ((*(int *)(param_2 + 0x10f0) - uVar12) + iVar19 + 0x140) * 4) =
             *(undefined4 *)((int)register0x0000007c + iVar15 + 0x400);
      }
      puVar16 = (undefined4 *)
                ((int)local_1d8 + (*(int *)(param_1 + 0x11ec) + iVar25 * 0x145) * 4 + iVar18);
      uVar31 = puVar16[1];
      uVar32 = puVar16[2];
      uVar34 = puVar16[3];
      uVar35 = puVar16[4];
      uVar36 = puVar16[5];
      uVar38 = puVar16[6];
      uVar40 = puVar16[7];
      uVar42 = puVar16[8];
      uVar43 = puVar16[9];
      *(undefined4 *)(param_2 + 0xf00) = *puVar16;
      *(undefined4 *)(param_2 + 0xf04) = uVar31;
      *(undefined4 *)(param_2 + 0xf08) = uVar32;
      *(undefined4 *)(param_2 + 0xf0c) = uVar34;
      *(undefined4 *)(param_2 + 0xf10) = uVar35;
      *(undefined4 *)(param_2 + 0xf14) = uVar36;
      *(undefined4 *)(param_2 + 0xf18) = uVar38;
      *(undefined4 *)(param_2 + 0xf1c) = uVar40;
      *(undefined4 *)(param_2 + 0xf20) = uVar42;
      *(undefined4 *)(param_2 + 0xf24) = uVar43;
      uVar31 = puVar16[0xb];
      uVar32 = puVar16[0xc];
      uVar34 = puVar16[0xd];
      uVar35 = puVar16[0xe];
      uVar36 = puVar16[0xf];
      *(undefined4 *)(param_2 + 0xf28) = puVar16[10];
      *(undefined4 *)(param_2 + 0xf2c) = uVar31;
      *(undefined4 *)(param_2 + 0xf30) = uVar32;
      *(undefined4 *)(param_2 + 0xf34) = uVar34;
      *(undefined4 *)(param_2 + 0xf38) = uVar35;
      *(undefined4 *)(param_2 + 0xf3c) = uVar36;
      iVar28 = iVar25 * 0x514 + iVar18 + -0x1d8;
      puVar16 = (undefined4 *)((int)register0x0000007c + iVar25 * 0x514 + iVar18 + 0x2c8);
      uVar31 = puVar16[1];
      uVar32 = puVar16[2];
      uVar34 = puVar16[3];
      uVar35 = puVar16[4];
      uVar36 = puVar16[5];
      uVar38 = puVar16[6];
      uVar40 = puVar16[7];
      uVar42 = puVar16[8];
      uVar43 = puVar16[9];
      *(undefined4 *)(param_2 + 0x1080) = *puVar16;
      *(undefined4 *)(param_2 + 0x1084) = uVar31;
      *(undefined4 *)(param_2 + 0x1088) = uVar32;
      *(undefined4 *)(param_2 + 0x108c) = uVar34;
      *(undefined4 *)(param_2 + 0x1090) = uVar35;
      *(undefined4 *)(param_2 + 0x1094) = uVar36;
      *(undefined4 *)(param_2 + 0x1098) = uVar38;
      *(undefined4 *)(param_2 + 0x109c) = uVar40;
      *(undefined4 *)(param_2 + 0x10a0) = uVar42;
      *(undefined4 *)(param_2 + 0x10a4) = uVar43;
      uVar31 = puVar16[0xb];
      uVar32 = puVar16[0xc];
      uVar34 = puVar16[0xd];
      uVar35 = puVar16[0xe];
      uVar36 = puVar16[0xf];
      uVar38 = puVar16[0x10];
      uVar40 = puVar16[0x11];
      uVar42 = puVar16[0x12];
      uVar43 = puVar16[0x13];
      *(undefined4 *)(param_2 + 0x10a8) = puVar16[10];
      *(undefined4 *)(param_2 + 0x10ac) = uVar31;
      *(undefined4 *)(param_2 + 0x10b0) = uVar32;
      *(undefined4 *)(param_2 + 0x10b4) = uVar34;
      *(undefined4 *)(param_2 + 0x10b8) = uVar35;
      *(undefined4 *)(param_2 + 0x10bc) = uVar36;
      *(undefined4 *)(param_2 + 0x10c0) = uVar38;
      *(undefined4 *)(param_2 + 0x10c4) = uVar40;
      *(undefined4 *)(param_2 + 0x10c8) = uVar42;
      *(undefined4 *)(param_2 + 0x10cc) = uVar43;
      uVar31 = puVar16[0x15];
      uVar32 = puVar16[0x16];
      uVar34 = puVar16[0x17];
      *(undefined4 *)(param_2 + 0x10d0) = puVar16[0x14];
      *(undefined4 *)(param_2 + 0x10d4) = uVar31;
      *(undefined4 *)(param_2 + 0x10d8) = uVar32;
      *(undefined4 *)(param_2 + 0x10dc) = uVar34;
      iVar25 = *(int *)(param_1 + 0x11f0);
      *(undefined4 *)(param_2 + 0x10e0) = *(undefined4 *)((int)register0x0000007c + iVar28 + 0x500);
      *(undefined4 *)(param_2 + 0x10e4) = *(undefined4 *)((int)register0x0000007c + iVar28 + 0x504);
      iVar18 = *(int *)(param_1 + 0x11e8);
      *(undefined4 *)(param_2 + 0x10e8) =
           *(undefined4 *)(param_13 + *(int *)(param_1 + 0x11e4) * 4 + -4);
      FUN_ram_02e6c066(param_2,param_2 + iVar18 * 2,iVar25 << 1);
      FUN_ram_02e6c066(param_2 + 0x500,param_2 + (*(int *)(param_1 + 0x11e8) + 0x140) * 4,
                       *(int *)(param_1 + 0x11f0) << 2);
      return;
    }
    psVar30 = (short *)(local_1d8[4] + ((int)uVar29 >> 1 | 1 - local_174) * 0x20);
    iVar25 = *(int *)(param_9 + uVar29 * 4);
    local_128 = iVar25 >> 2 | (iVar25 >> 1) << 0x10;
    *(undefined4 *)(param_2 + 0x10fc) = 0;
    if (*(char *)(local_e0 + 0x1d) == '\x02') {
      local_e4 = *(int *)(param_13 + uVar29 * 4);
      if ((uVar29 & local_184) != 0) goto LAB_ram_02d42938;
      if (uVar29 == 2) {
        iVar28 = *(int *)((int)register0x0000007c + iVar18 + 0x338);
        iVar8 = *(int *)(param_1 + 0x1214);
        iVar25 = 0;
        for (iVar19 = 1; iVar19 < iVar8; iVar19 = iVar19 + 1) {
          iVar21 = *(int *)((int)register0x0000007c + iVar19 * 0x514 + iVar18 + 0x338);
          if (iVar21 < iVar28) {
            iVar28 = iVar21;
            iVar25 = iVar19;
          }
        }
        piVar10 = (int *)((int)register0x0000007c + iVar18 + 0x338);
        for (iVar28 = 0; iVar28 < iVar8; iVar28 = iVar28 + 1) {
          if (iVar28 != iVar25) {
            *piVar10 = *piVar10 + local_120;
          }
          piVar10 = piVar10 + 0x145;
        }
        iVar19 = local_d4 + uVar12;
        for (iVar28 = 0; iVar28 < (int)uVar12; iVar28 = iVar28 + 1) {
          iVar19 = (iVar19 + -1) % 0x28;
          if (iVar19 < 0) {
            iVar19 = iVar19 + 0x28;
          }
          iVar8 = (iVar19 + iVar25 * 0x145) * 4 + iVar18 + -0x1d8;
          *(char *)((local_104 - uVar12) + iVar28) =
               (char)((*(int *)(&uStack00000048 + iVar8 + 0x1d8) >> 9) + 1 >> 1);
          uVar14 = *(uint *)(&uStack000000e8 + iVar8 + 0x1d8);
          iVar21 = (int)(short)*(int *)(param_12 + 4);
          iVar21 = ((int)(((int)((uVar14 & 0xffff) * iVar21) >> 0x10) +
                          ((int)uVar14 >> 0x10) * iVar21 +
                         uVar14 * ((*(int *)(param_12 + 4) >> 0xf) + 1 >> 1)) >> 0xd) + 1 >> 1;
          if (iVar21 < 0x8000) {
            if (iVar21 < -0x8000) {
              uVar7 = 0x8000;
            }
            else {
              uVar7 = (undefined2)iVar21;
            }
          }
          else {
            uVar7 = 0x7fff;
          }
          *(undefined2 *)(local_f4 + local_114 + iVar28 * 2) = uVar7;
          *(undefined4 *)(param_2 + ((*(int *)(param_2 + 0x10f0) - uVar12) + iVar28 + 0x140) * 4) =
               *(undefined4 *)((int)register0x0000007c + iVar8 + 0x400);
        }
        local_108 = 0;
      }
      iVar25 = ((*(int *)(param_1 + 0x11f0) - local_e4) - *(int *)(param_1 + 0x1220)) + -2;
      if (0 < iVar25) {
        FUN_ram_02d44512(local_124 + iVar25 * 2,
                         param_2 + (iVar25 + uVar29 * *(int *)(param_1 + 0x11ec)) * 2,psVar30,
                         *(int *)(param_1 + 0x11f0) - iVar25,*(int *)(param_1 + 0x1220),
                         *(undefined4 *)(param_1 + 0x13e4));
        *(undefined4 *)(param_2 + 0x10ec) = *(undefined4 *)(param_1 + 0x11f0);
        *(undefined4 *)(param_2 + 0x10fc) = 1;
        goto LAB_ram_02d42938;
      }
      pcVar9 = "assertion failed: start_idx > 0";
      uVar31 = 0xfd;
    }
    else {
LAB_ram_02d42938:
      local_dc = *(int *)(param_1 + 0x1214);
      cVar3 = *(char *)(local_e0 + 0x1d);
      iVar19 = *(int *)(param_13 + uVar29 * 4);
      iVar28 = *(int *)(param_12 + uVar29 * 4);
      iVar25 = 0;
      uVar13 = (uint)(iVar28 < 2) | iVar28 * (uint)(1 < iVar28);
      for (uVar14 = uVar13; (uVar14 & 0x80000000) == 0; uVar14 = uVar14 << 1 | 1) {
        iVar25 = iVar25 + 1;
      }
      uVar13 = uVar13 << (iVar25 - 1U & 0x1f);
      iVar8 = (int)uVar13 >> 0x10;
      iVar28 = 0x1fffffff / iVar8;
      iVar21 = (int)(short)iVar28;
      uVar14 = (((int)((uVar13 & 0xffff) * iVar21) >> 0x10) + iVar8 * iVar21) * -8;
      iVar28 = ((int)((uVar14 & 0xffff) * iVar21) >> 0x10) + ((int)uVar14 >> 0x10) * iVar21 +
               iVar28 * 0x10000 + uVar14 * ((iVar28 >> 0xf) + 1 >> 1);
      uVar14 = 0xf - iVar25;
      if ((int)uVar14 < 1) {
        uVar14 = -uVar14;
        uVar13 = 0x7fffffff >> (uVar14 & 0x1f);
        if (iVar28 <= (int)uVar13) {
          iVar25 = -0x80000000 >> (uVar14 & 0x1f);
          uVar13 = iVar28 * (uint)(iVar25 <= iVar28) | iVar25 * (uint)(iVar28 < iVar25);
        }
        uVar13 = uVar13 << (uVar14 & 0x1f);
      }
      else {
        uVar13 = iVar28 >> (uVar14 & 0x1f);
      }
      iVar28 = *(int *)(param_1 + 0x11ec);
      iVar25 = ((int)uVar13 >> 4) + 1;
      local_118 = iVar28;
      iVar21 = (int)(short)(iVar25 >> 1);
      for (iVar8 = 0; iVar8 < iVar28; iVar8 = iVar8 + 1) {
        uVar4 = *(ushort *)(local_11c + iVar8 * 2);
        *(int *)(local_110 + iVar8 * 4) =
             ((int)((uint)uVar4 * iVar21) >> 0x10) + ((int)(short)uVar4 >> 0x10) * iVar21 +
             (int)(short)uVar4 * ((iVar25 >> 0x10) + 1 >> 1);
      }
      iVar25 = *(int *)(param_2 + 0x10fc);
      if (iVar25 != 0) {
        if (uVar29 == 0) {
          uVar13 = (((int)((uVar13 & 0xffff) * (int)param_15) >> 0x10) +
                   ((int)uVar13 >> 0x10) * (int)param_15) * 4;
        }
        iVar8 = *(int *)(param_2 + 0x10ec);
        for (iVar28 = (iVar8 - iVar19) + -2; iVar28 < iVar8; iVar28 = iVar28 + 1) {
          *(int *)(local_f8 + iVar28 * 4) =
               ((int)((uVar13 & 0xffff) * (int)*(short *)(local_124 + iVar28 * 2)) >> 0x10) +
               ((int)uVar13 >> 0x10) * (int)*(short *)(local_124 + iVar28 * 2);
        }
      }
      iVar28 = *(int *)(param_2 + 0x10f8);
      iVar8 = *(int *)(param_12 + uVar29 * 4);
      if (iVar8 != iVar28) {
        uVar14 = iVar28 * (uint)(-1 < iVar28) | -iVar28 * (uint)(iVar28 < 0);
        if (uVar14 == 0) {
          iVar21 = 0x20;
        }
        else {
          iVar21 = 0;
          for (; (uVar14 & 0x80000000) == 0; uVar14 = uVar14 << 1 | 1) {
            iVar21 = iVar21 + 1;
          }
        }
        uVar14 = iVar8 * (uint)(-1 < iVar8) | -iVar8 * (uint)(iVar8 < 0);
        uVar13 = iVar28 << (iVar21 - 1U & 0x1f);
        if (uVar14 == 0) {
          iVar28 = 0x20;
        }
        else {
          iVar28 = 0;
          for (; (uVar14 & 0x80000000) == 0; uVar14 = uVar14 << 1 | 1) {
            iVar28 = iVar28 + 1;
          }
        }
        iVar8 = iVar8 << (iVar28 - 1U & 0x1f);
        iVar37 = (int)(short)(0x1fffffff / (iVar8 >> 0x10));
        iVar15 = ((int)((uVar13 & 0xffff) * iVar37) >> 0x10) + ((int)uVar13 >> 0x10) * iVar37;
        uVar13 = uVar13 + (int)((ulonglong)((longlong)iVar8 * (longlong)iVar15) >> 0x20) * -8;
        iVar15 = iVar15 + ((int)((uVar13 & 0xffff) * iVar37) >> 0x10) +
                          ((int)uVar13 >> 0x10) * iVar37;
        uVar14 = (iVar21 - (iVar28 - 1U)) + 0xc;
        if ((int)uVar14 < 0) {
          uVar14 = -uVar14;
          iVar28 = -0x80000000 >> (uVar14 & 0x1f);
          uVar13 = 0x7fffffff >> (uVar14 & 0x1f);
          if (iVar15 <= (int)uVar13) {
            uVar13 = iVar15 * (uint)(iVar28 <= iVar15) | iVar28 * (uint)(iVar15 < iVar28);
          }
          uVar13 = uVar13 << (uVar14 & 0x1f);
        }
        else if ((int)uVar14 < 0x20) {
          uVar13 = iVar15 >> (uVar14 & 0x1f);
        }
        else {
          uVar13 = 0;
        }
        iVar21 = *(int *)(param_2 + 0x10f0);
        iVar28 = (int)uVar13 >> 0x10;
        iVar8 = iVar21 - *(int *)(param_1 + 0x11f0);
        piVar10 = (int *)(param_2 + (iVar8 + 0x140) * 4);
        for (; iVar8 < iVar21; iVar8 = iVar8 + 1) {
          iVar15 = (int)(short)*piVar10;
          *piVar10 = ((int)((uVar13 & 0xffff) * iVar15) >> 0x10) + iVar28 * iVar15 +
                     uVar13 * ((*piVar10 >> 0xf) + 1 >> 1);
          piVar10 = piVar10 + 1;
        }
        if ((cVar3 == '\x02') && (iVar25 == 0)) {
          iVar8 = *(int *)(param_2 + 0x10ec);
          for (iVar25 = (iVar8 - iVar19) + -2; iVar25 < (int)(iVar8 - uVar12); iVar25 = iVar25 + 1)
          {
            iVar19 = (int)(short)*(int *)(local_f8 + iVar25 * 4);
            *(uint *)(local_f8 + iVar25 * 4) =
                 ((int)((uVar13 & 0xffff) * iVar19) >> 0x10) + iVar28 * iVar19 +
                 uVar13 * ((*(int *)(local_f8 + iVar25 * 4) >> 0xf) + 1 >> 1);
          }
        }
        piVar10 = (int *)((int)register0x0000007c + iVar18 + 0x228);
        uVar14 = uVar13 & 0xffff;
        for (iVar25 = 0; iVar25 < local_dc; iVar25 = iVar25 + 1) {
          iVar19 = (int)(short)piVar10[0x40];
          piVar10[0x40] =
               ((int)(uVar14 * iVar19) >> 0x10) + iVar28 * iVar19 +
               uVar13 * ((piVar10[0x40] >> 0xf) + 1 >> 1);
          iVar19 = (int)(short)piVar10[0x41];
          piVar10[0x41] =
               ((int)(uVar14 * iVar19) >> 0x10) + iVar28 * iVar19 +
               uVar13 * ((piVar10[0x41] >> 0xf) + 1 >> 1);
          piVar17 = piVar10 + -0x100;
          do {
            iVar19 = (int)(short)*piVar17;
            *piVar17 = ((int)(uVar14 * iVar19) >> 0x10) + iVar28 * iVar19 +
                       uVar13 * ((*piVar17 >> 0xf) + 1 >> 1);
            piVar17 = piVar17 + 1;
          } while (piVar17 != piVar10 + -0xf0);
          piVar17 = piVar10 + 0x28;
          do {
            iVar19 = (int)(short)*piVar17;
            *piVar17 = ((int)(uVar14 * iVar19) >> 0x10) + iVar28 * iVar19 +
                       uVar13 * ((*piVar17 >> 0xf) + 1 >> 1);
            piVar17 = piVar17 + 1;
          } while (piVar17 != piVar10 + 0x40);
          piVar26 = piVar10 + -0x28;
          piVar17 = piVar10;
          do {
            iVar19 = (int)(short)*piVar26;
            *piVar26 = ((int)(uVar14 * iVar19) >> 0x10) + iVar28 * iVar19 +
                       uVar13 * ((*piVar26 >> 0xf) + 1 >> 1);
            piVar26 = piVar26 + 1;
            iVar19 = (int)(short)*piVar17;
            *piVar17 = ((int)(uVar14 * iVar19) >> 0x10) + iVar28 * iVar19 +
                       uVar13 * ((*piVar17 >> 0xf) + 1 >> 1);
            piVar17 = piVar17 + 1;
          } while (piVar26 != piVar10);
          piVar10 = piVar10 + 0x145;
        }
        *(undefined4 *)(param_2 + 0x10f8) = *(undefined4 *)(param_12 + uVar29 * 4);
      }
      local_19c = puVar51;
      local_188 = (int)*(char *)(local_e0 + 0x1d);
      local_18c = *(undefined4 *)(param_10 + uVar29 * 4);
      local_12c = *(int *)(param_11 + uVar29 * 4);
      iVar25 = *(int *)(param_12 + uVar29 * 4);
      local_190 = local_108 + 1;
      local_fc = *(uint *)(param_1 + 0x121c);
      local_130 = *(int *)(param_1 + 0x1220);
      local_194 = *(undefined4 *)(param_1 + 0x1240);
      puVar52 = puVar51;
      if (0 < local_dc) goto LAB_ram_02d42d1e;
      pcVar9 = "assertion failed: nStatesDelayedDecision > 0";
      uVar31 = 0x16c;
    }
LAB_ram_02d42d18:
    FUN_ram_02d31168(pcVar9,"silk/NSQ_del_dec.c",uVar31);
    iVar25 = extraout_a1;
    puVar52 = puVar51;
LAB_ram_02d42d1e:
    local_1a8[2] = iVar25 >> 6;
    iVar25 = -(local_dc * 0x38 + 8);
    puVar51 = puVar52 + iVar25;
    local_134 = (int)local_128 >> 0x10;
    local_100 = (int *)(param_2 + ((*(int *)(param_2 + 0x10f0) - local_e4) + 0x141) * 4);
    local_198 = local_130 >> 1;
    local_1a8[0] = (int)local_fc >> 1;
    local_1ac = local_f0 + (local_fc - 1);
    local_138 = local_12c >> 0x10;
    local_1c0[0] = local_fc << 2;
    local_1c4 = (int *)(puVar52 + local_dc * 0x38 + iVar25);
    local_1a8[1] = local_f4 + local_114;
    local_1d8[1] = 0x3619636b;
    puVar20 = (uint *)(local_f8 + ((*(int *)(param_2 + 0x10ec) - local_e4) + 2) * 4);
    for (iVar28 = 0; iVar19 = local_118, iVar28 < local_118; iVar28 = iVar28 + 1) {
      iVar19 = 0;
      puVar27 = puVar20;
      if (local_188 == 2) {
        puVar27 = puVar20 + 1;
        iVar19 = (((int)((puVar20[-4] & 0xffff) * (int)local_ec[4]) >> 0x10) +
                  ((int)puVar20[-4] >> 0x10) * (int)local_ec[4] +
                 ((int)((puVar20[-3] & 0xffff) * (int)local_ec[3]) >> 0x10) +
                 ((int)puVar20[-3] >> 0x10) * (int)local_ec[3] +
                 ((int)((puVar20[-2] & 0xffff) * (int)local_ec[2]) >> 0x10) +
                 ((int)puVar20[-2] >> 0x10) * (int)local_ec[2] +
                 ((int)((puVar20[-1] & 0xffff) * (int)local_ec[1]) >> 0x10) +
                 ((int)puVar20[-1] >> 0x10) * (int)local_ec[1] +
                 ((int)((*puVar20 & 0xffff) * (int)*local_ec) >> 0x10) +
                 ((int)*puVar20 >> 0x10) * (int)*local_ec + 2) * 2;
      }
      if (local_e4 < 1) {
        local_13c = 0;
      }
      else {
        local_13c = iVar19 + (((int)((local_100[-2] + *local_100 & 0xffffU) * (int)(short)local_128)
                              >> 0x10) +
                              (local_100[-2] + *local_100 >> 0x10) * (int)(short)local_128 +
                              (local_100[-1] >> 0x10) * local_134 +
                             ((int)((local_100[-1] & 0xffffU) * local_134) >> 0x10)) * -4;
        local_100 = local_100 + 1;
      }
      local_14c = (int)*psVar30;
      local_150 = (int *)(int)psVar30[1];
      local_1d8[3] = local_fc & 1;
      local_154 = (int)psVar30[2];
      local_158 = (int)psVar30[3];
      local_17c = (int)(short)local_18c;
      local_15c = (int)psVar30[4];
      local_160 = (int)psVar30[5];
      local_180 = (int)(short)local_12c;
      local_164 = (int)psVar30[6];
      local_168 = (int)psVar30[7];
      local_16c = (int)psVar30[8];
      local_170 = (int)psVar30[9];
      local_178 = iVar28 * 4;
      puVar20 = (uint *)((int)local_1d8 + iVar28 * 4 + iVar18);
      local_1c0[1] = local_d4 << 2;
      iVar21 = 0;
      iVar8 = (int)(short)local_194;
      local_1d8[2] = (uint)(param_14 < 0x801);
      piVar10 = (int *)(puVar52 + iVar25);
      puVar33 = (undefined1 *)((int)local_1d8 + iVar18);
      do {
        iVar37 = local_1d8[1] + *(int *)(puVar33 + 0x508) * local_1d8[0];
        *(int *)(puVar33 + 0x508) = iVar37;
        iVar15 = ((int)((puVar20[6] & 0xffff) * local_170) >> 0x10) +
                 ((int)puVar20[6] >> 0x10) * local_170 +
                 ((int)((puVar20[7] & 0xffff) * local_16c) >> 0x10) +
                 ((int)puVar20[7] >> 0x10) * local_16c +
                 ((int)((puVar20[8] & 0xffff) * local_168) >> 0x10) +
                 ((int)puVar20[8] >> 0x10) * local_168 +
                 local_198 +
                 ((int)((puVar20[0xf] & 0xffff) * local_14c) >> 0x10) +
                 ((int)puVar20[0xf] >> 0x10) * local_14c +
                 ((int)((puVar20[0xe] & 0xffff) * (int)local_150) >> 0x10) +
                 ((int)puVar20[0xe] >> 0x10) * (int)local_150 +
                 ((int)((puVar20[0xd] & 0xffff) * local_154) >> 0x10) +
                 ((int)puVar20[0xd] >> 0x10) * local_154 +
                 ((int)((puVar20[0xc] & 0xffff) * local_158) >> 0x10) +
                 ((int)puVar20[0xc] >> 0x10) * local_158 +
                 ((int)((puVar20[0xb] & 0xffff) * local_15c) >> 0x10) +
                 ((int)puVar20[0xb] >> 0x10) * local_15c +
                 ((int)((puVar20[10] & 0xffff) * local_160) >> 0x10) +
                 ((int)puVar20[10] >> 0x10) * local_160 +
                 ((int)((puVar20[9] & 0xffff) * local_164) >> 0x10) +
                 ((int)puVar20[9] >> 0x10) * local_164;
        if (local_130 == 0x10) {
          iVar15 = ((int)((*puVar20 & 0xffff) * (int)psVar30[0xf]) >> 0x10) +
                   ((int)*puVar20 >> 0x10) * (int)psVar30[0xf] +
                   ((int)((puVar20[1] & 0xffff) * (int)psVar30[0xe]) >> 0x10) +
                   ((int)puVar20[1] >> 0x10) * (int)psVar30[0xe] +
                   ((int)((puVar20[2] & 0xffff) * (int)psVar30[0xd]) >> 0x10) +
                   ((int)puVar20[2] >> 0x10) * (int)psVar30[0xd] +
                   ((int)((puVar20[3] & 0xffff) * (int)psVar30[0xc]) >> 0x10) +
                   ((int)puVar20[3] >> 0x10) * (int)psVar30[0xc] +
                   iVar15 + ((int)((puVar20[5] & 0xffff) * (int)psVar30[10]) >> 0x10) +
                            ((int)puVar20[5] >> 0x10) * (int)psVar30[10] +
                   ((int)((puVar20[4] & 0xffff) * (int)psVar30[0xb]) >> 0x10) +
                   ((int)puVar20[4] >> 0x10) * (int)psVar30[0xb];
        }
        iVar15 = iVar15 * 0x10;
        if (local_1d8[3] != 0) {
          pcVar9 = "assertion failed: ( shapingLPCOrder & 1 ) == 0";
          uVar31 = 0x1a6;
          goto LAB_ram_02d42d18;
        }
        uVar14 = *(uint *)(puVar33 + 0x4a0);
        uVar13 = ((int)((uVar14 & 0xffff) * iVar8) >> 0x10) + ((int)uVar14 >> 0x10) * iVar8 +
                 *(int *)(puVar33 + 0x504);
        *(uint *)(puVar33 + 0x4a0) = uVar13;
        uVar14 = uVar14 + ((int)((*(int *)(puVar33 + 0x4a4) - uVar13 & 0xffff) * iVar8) >> 0x10) +
                          ((int)(*(int *)(puVar33 + 0x4a4) - uVar13) >> 0x10) * iVar8;
        iVar23 = ((int)((uVar13 & 0xffff) * (int)*local_f0) >> 0x10) +
                 ((int)uVar13 >> 0x10) * (int)*local_f0 + local_1a8[0];
        puVar41 = (uint *)(puVar33 + 0x4a8);
        for (iVar44 = 2; iVar24 = (int)uVar14 >> 0x10, iVar44 < (int)local_fc; iVar44 = iVar44 + 2)
        {
          uVar49 = *puVar41;
          uVar13 = uVar49 - uVar14;
          uVar39 = puVar41[-1];
          puVar41[-1] = uVar14;
          uVar39 = ((int)((uVar13 & 0xffff) * iVar8) >> 0x10) + ((int)uVar13 >> 0x10) * iVar8 +
                   uVar39;
          sVar2 = local_f0[iVar44 + -1];
          uVar13 = uVar14 & 0xffff;
          puVar1 = puVar41 + 1;
          *puVar41 = uVar39;
          puVar41 = puVar41 + 2;
          uVar14 = ((int)((*puVar1 - uVar39 & 0xffff) * iVar8) >> 0x10) +
                   ((int)(*puVar1 - uVar39) >> 0x10) * iVar8 + uVar49;
          iVar23 = iVar23 + ((int)(uVar13 * (int)sVar2) >> 0x10) + iVar24 * sVar2 +
                   ((int)((uVar39 & 0xffff) * (int)local_f0[iVar44]) >> 0x10) +
                   ((int)uVar39 >> 0x10) * (int)local_f0[iVar44];
        }
        sVar2 = *local_1ac;
        *(uint *)((int)register0x0000007c + iVar21 * 0x514 + local_1c0[0] + iVar18 + 0x2c4) = uVar14
        ;
        iVar45 = (int)*(uint *)(puVar33 + 0x500) >> 0x10;
        uVar13 = *(uint *)(puVar33 + 0x500) & 0xffff;
        iVar44 = ((int)(uVar13 * local_17c) >> 0x10) + iVar45 * local_17c +
                 (iVar23 + ((int)((uVar14 & 0xffff) * (int)sVar2) >> 0x10) + iVar24 * sVar2) * 2;
        uVar14 = *(uint *)((int)register0x0000007c + local_1c0[1] + iVar21 * 0x514 + iVar18 + 0x228)
        ;
        iVar24 = ((int)((uVar14 & 0xffff) * local_180) >> 0x10) + ((int)uVar14 >> 0x10) * local_180
                 + iVar45 * local_138 + ((int)(uVar13 * local_138) >> 0x10);
        iVar23 = *(int *)(local_110 + iVar28 * 4) -
                 (((local_13c + iVar15) - (iVar44 * 4 + iVar24 * 4) >> 3) + 1 >> 1);
        if (iVar37 < 0) {
          iVar23 = -iVar23;
        }
        uVar14 = iVar23 * (uint)(-0x7c01 < iVar23) | (uint)(iVar23 < -0x7c00) * -0x7c00;
        uVar14 = uVar14 * ((int)uVar14 < 0x7800) | (uint)(0x77ff < (int)uVar14) * 0x7800;
        iVar23 = uVar14 - local_d8;
        if (local_1d8[2] == 0) {
          if (local_10c < iVar23) {
            iVar23 = iVar23 - local_10c;
            goto LAB_ram_02d432ee;
          }
          if (iVar23 < local_1c0[4]) {
            iVar23 = iVar23 + local_10c;
            goto LAB_ram_02d432ee;
          }
          iVar23 = iVar23 >> 0x1f;
LAB_ram_02d43312:
          if (iVar23 == 0) {
            iVar22 = local_144;
            iVar23 = local_d8;
            iVar47 = local_1c0[3];
            iVar45 = local_140;
          }
          else {
            if (iVar23 != -1) {
              iVar45 = local_d8 + iVar23 * 0x400;
              iVar23 = iVar45 + 0x50;
              sVar5 = -(short)iVar23;
              iVar45 = iVar45 + 0x450;
              sVar2 = -(short)iVar45;
              goto LAB_ram_02d4333a;
            }
            iVar22 = local_1c0[2];
            iVar23 = local_148;
            iVar47 = local_144;
            iVar45 = local_d8;
          }
        }
        else {
LAB_ram_02d432ee:
          iVar23 = iVar23 >> 10;
          if (iVar23 < 1) goto LAB_ram_02d43312;
          iVar45 = local_d8 + iVar23 * 0x400;
          iVar23 = iVar45 + -0x50;
          sVar5 = (short)iVar23;
          iVar45 = iVar45 + 0x3b0;
          sVar2 = (short)iVar45;
LAB_ram_02d4333a:
          iVar22 = sVar5 * local_e8;
          iVar47 = sVar2 * local_e8;
        }
        sVar2 = (short)uVar14;
        iVar50 = (int)(short)(sVar2 - (short)iVar23);
        iVar46 = (int)(short)(sVar2 - (short)iVar45);
        iVar22 = iVar22 + iVar50 * iVar50 >> 10;
        iVar47 = iVar47 + iVar46 * iVar46 >> 10;
        iVar46 = *(int *)(puVar33 + 0x510);
        if (iVar22 < iVar47) {
          piVar10[1] = iVar22 + iVar46;
          piVar10[8] = iVar46 + iVar47;
          *piVar10 = iVar23;
          piVar10[7] = iVar45;
        }
        else {
          piVar10[1] = iVar46 + iVar47;
          piVar10[8] = iVar22 + iVar46;
          *piVar10 = iVar45;
          piVar10[7] = iVar23;
        }
        iVar23 = *piVar10 * 0x10;
        if (iVar37 < 0) {
          iVar23 = *piVar10 * -0x10;
        }
        iVar22 = iVar23 + iVar19 + iVar15;
        iVar45 = *(int *)(local_110 + iVar28 * 4);
        piVar10[6] = iVar23 + iVar19;
        iVar23 = iVar22 + iVar45 * -0x10;
        piVar10[4] = iVar23;
        iVar23 = iVar23 + iVar44 * -4;
        piVar10[5] = iVar23 + iVar24 * -4;
        piVar10[3] = iVar23;
        piVar10[2] = iVar22;
        iVar23 = piVar10[7] * 0x10;
        if (iVar37 < 0) {
          iVar23 = piVar10[7] * -0x10;
        }
        iVar15 = iVar15 + iVar23 + iVar19;
        iVar37 = iVar15 + iVar45 * -0x10;
        piVar10[0xb] = iVar37;
        piVar10[9] = iVar15;
        iVar15 = local_dc;
        iVar37 = iVar37 + iVar44 * -4;
        iVar21 = iVar21 + 1;
        piVar10[0xc] = iVar37 + iVar24 * -4;
        piVar10[10] = iVar37;
        piVar10[0xd] = iVar23 + iVar19;
        puVar33 = puVar33 + 0x514;
        puVar20 = puVar20 + 0x145;
        piVar10 = piVar10 + 0xe;
      } while (iVar21 != iVar15);
      local_d4 = (local_d4 + -1) % 0x28;
      if (local_d4 < 0) {
        local_d4 = local_d4 + 0x28;
      }
      iVar8 = *(int *)(puVar52 + iVar25 + 4);
      iVar19 = 0;
      for (iVar21 = 1; iVar21 != local_dc; iVar21 = iVar21 + 1) {
        if (*(int *)(puVar52 + iVar21 * 0x38 + iVar25 + 4) < iVar8) {
          iVar8 = *(int *)(puVar52 + iVar21 * 0x38 + iVar25 + 4);
          iVar19 = iVar21;
        }
      }
      iVar8 = ((int)(local_d4 + uVar12) % 0x28) * 4;
      iVar19 = (int)local_1d8 + iVar8 + iVar19 * 0x514 + iVar18;
      piVar10 = (int *)(puVar52 + iVar25 + 4);
      iVar15 = *(int *)(iVar19 + 0x180);
      iVar21 = 0;
      do {
        iVar37 = local_120;
        if (*(int *)((int)aiStack_58 + iVar8 + iVar21 * 0x514 + iVar18) != iVar15) {
          *piVar10 = *piVar10 + local_120;
          piVar10[7] = piVar10[7] + iVar37;
        }
        iVar21 = iVar21 + 1;
        piVar10 = piVar10 + 0xe;
      } while (iVar21 != local_dc);
      iVar23 = 0;
      iVar15 = *(int *)(puVar52 + iVar25 + 4);
      iVar37 = *(int *)(puVar52 + iVar25 + 0x20);
      piVar10 = (int *)(puVar52 + iVar25 + 0x58);
      iVar21 = 0;
      for (iVar44 = 1; iVar44 != local_dc; iVar44 = iVar44 + 1) {
        iVar24 = piVar10[-7];
        bVar6 = iVar15 < iVar24;
        if (bVar6) {
          iVar15 = iVar24;
        }
        iVar24 = *piVar10;
        piVar10 = piVar10 + 0xe;
        if (bVar6) {
          iVar23 = iVar44;
        }
        if (iVar24 < iVar37) {
          iVar37 = iVar24;
          iVar21 = iVar44;
        }
      }
      piVar10 = (int *)(puVar52 + iVar25);
      if (iVar37 < iVar15) {
        local_158 = iVar8;
        local_154 = iVar19;
        local_150 = (int *)(puVar52 + iVar25);
        local_14c = iVar23;
        local_13c = iVar21;
        FUN_ram_02d10ba6((int)local_1d8 + (iVar28 + iVar23 * 0x145) * 4 + iVar18,
                         (int)local_1d8 + (iVar28 + iVar21 * 0x145) * 4 + iVar18,iVar28 * -4 + 0x514
                        );
        iVar8 = local_158;
        iVar19 = local_13c * 0x38 + iVar25;
        puVar16 = (undefined4 *)(puVar52 + local_14c * 0x38 + iVar25);
        uVar31 = *(undefined4 *)(puVar52 + iVar19 + 0x20);
        uVar32 = *(undefined4 *)(puVar52 + iVar19 + 0x24);
        uVar34 = *(undefined4 *)(puVar52 + iVar19 + 0x28);
        uVar35 = *(undefined4 *)(puVar52 + iVar19 + 0x2c);
        uVar36 = *(undefined4 *)(puVar52 + iVar19 + 0x30);
        uVar38 = *(undefined4 *)(puVar52 + iVar19 + 0x34);
        *puVar16 = *(undefined4 *)(puVar52 + iVar19 + 0x1c);
        puVar16[1] = uVar31;
        puVar16[2] = uVar32;
        puVar16[3] = uVar34;
        puVar16[4] = uVar35;
        puVar16[5] = uVar36;
        puVar16[6] = uVar38;
        iVar19 = local_154;
        piVar10 = local_150;
      }
      iVar21 = local_d4;
      if ((local_108 != 0) || ((int)uVar12 <= iVar28)) {
        *(char *)((local_104 - uVar12) + iVar28) = (char)((*(int *)(iVar19 + 0x220) >> 9) + 1 >> 1);
        uVar14 = *(uint *)(iVar19 + 0x2c0);
        iVar15 = (int)(short)*(int *)((int)aiStack_d0 + iVar8);
        iVar8 = ((int)(((int)((uVar14 & 0xffff) * iVar15) >> 0x10) + ((int)uVar14 >> 0x10) * iVar15
                      + uVar14 * ((*(int *)((int)aiStack_d0 + iVar8) >> 0xf) + 1 >> 1)) >> 7) + 1 >>
                1;
        uVar7 = 0x7fff;
        if ((iVar8 < 0x8000) && (uVar7 = 0x8000, -0x8001 < iVar8)) {
          uVar7 = (undefined2)iVar8;
        }
        *(undefined2 *)(local_1a8[1] + iVar28 * 2) = uVar7;
        *(undefined4 *)(param_2 + ((*(int *)(param_2 + 0x10f0) - uVar12) + 0x140) * 4) =
             *(undefined4 *)(iVar19 + 0x400);
        *(undefined4 *)(local_f8 + (*(int *)(param_2 + 0x10ec) - uVar12) * 4) =
             *(undefined4 *)(iVar19 + 0x360);
      }
      *(int *)(param_2 + 0x10f0) = *(int *)(param_2 + 0x10f0) + 1;
      *(int *)(param_2 + 0x10ec) = *(int *)(param_2 + 0x10ec) + 1;
      piVar17 = (int *)((int)register0x0000007c + iVar18 + 0x330);
      iVar19 = (int)local_1d8 + local_d4 * 4 + iVar18;
      do {
        piVar17[-2] = piVar10[3];
        piVar17[-1] = piVar10[4];
        iVar8 = piVar10[2];
        piVar26 = piVar10 + 0xe;
        *(int *)((int)piVar17 + local_178 + -0x4c8) = iVar8;
        *(int *)(iVar19 + 0x2c0) = iVar8;
        iVar8 = *piVar10;
        *(int *)(iVar19 + 0x220) = iVar8;
        *(int *)(iVar19 + 0x360) = piVar10[6] << 1;
        *(int *)(iVar19 + 0x400) = piVar10[5];
        iVar8 = ((iVar8 >> 9) + 1 >> 1) + *piVar17;
        *piVar17 = iVar8;
        *(int *)(iVar19 + 0x180) = iVar8;
        piVar17[2] = piVar10[1];
        piVar17 = piVar17 + 0x145;
        iVar19 = iVar19 + 0x514;
        piVar10 = piVar26;
      } while (piVar26 != local_1c4);
      aiStack_d0[iVar21] = local_1a8[2];
      puVar20 = puVar27;
    }
    iVar25 = 0;
    puVar16 = (undefined4 *)((int)local_1d8 + iVar18);
    do {
      puVar11 = puVar16 + iVar19;
      uVar31 = puVar11[1];
      uVar32 = puVar11[2];
      uVar34 = puVar11[3];
      uVar35 = puVar11[4];
      uVar36 = puVar11[5];
      uVar38 = puVar11[6];
      uVar40 = puVar11[7];
      uVar42 = puVar11[8];
      uVar43 = puVar11[9];
      *puVar16 = *puVar11;
      puVar16[1] = uVar31;
      puVar16[2] = uVar32;
      puVar16[3] = uVar34;
      puVar16[4] = uVar35;
      puVar16[5] = uVar36;
      puVar16[6] = uVar38;
      puVar16[7] = uVar40;
      puVar16[8] = uVar42;
      puVar16[9] = uVar43;
      uVar31 = puVar11[0xb];
      uVar32 = puVar11[0xc];
      uVar34 = puVar11[0xd];
      uVar35 = puVar11[0xe];
      uVar36 = puVar11[0xf];
      puVar16[10] = puVar11[10];
      puVar16[0xb] = uVar31;
      puVar16[0xc] = uVar32;
      puVar16[0xd] = uVar34;
      puVar16[0xe] = uVar35;
      puVar16[0xf] = uVar36;
      iVar25 = iVar25 + 1;
      puVar16 = puVar16 + 0x145;
    } while (iVar25 != local_dc);
    iVar25 = *(int *)(param_1 + 0x11ec) * 2;
    local_11c = local_11c + iVar25;
    local_104 = local_104 + *(int *)(param_1 + 0x11ec);
    local_f4 = local_f4 + iVar25;
    local_f0 = local_f0 + 0x18;
    uVar29 = uVar29 + 1;
    local_ec = local_ec + 5;
    local_108 = local_190;
    puVar51 = local_19c;
  } while( true );
}
