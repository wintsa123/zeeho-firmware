// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34786、FUN_ram_02d31752、FUN_ram_02d3488c、FUN_ram_02d34b04、FUN_ram_02d31572，使用字符串 "assertion failed: count>0"，并访问全局量 LAB_ram_02d31f36，根据条件分支处理。
// 名称：FUN_ram_02d31944
// 地址：0x2d31944
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined1 *
FUN_ram_02d31944(int *param_1,uint param_2,int param_3,uint param_4,int param_5,undefined1 *param_6)

{
  bool bVar1;
  ushort *puVar2;
  ushort uVar3;
  char cVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  short *psVar14;
  undefined1 *puVar15;
  int *piVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  ushort uVar21;
  ushort uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  int extraout_a2;
  int iVar25;
  ushort *puVar26;
  uint extraout_a3;
  uint uVar27;
  ushort uVar28;
  int extraout_a4;
  int iVar29;
  int *piVar30;
  int extraout_a5;
  uint uVar31;
  ushort *puVar32;
  int *piVar33;
  uint uVar34;
  int iVar35;
  undefined1 *puVar36;
  int iVar37;
  int iVar38;
  ushort *puVar39;
  ushort uVar40;
  ushort *puVar41;
  uint *puVar42;
  uint uVar43;
  int iVar44;
  int extraout_t0;
  ushort *puVar45;
  int iVar46;
  int *piVar47;
  uint uVar48;
  ushort *puVar49;
  short *psVar50;
  int extraout_t3;
  int *piVar51;
  int *piVar52;
  undefined1 auStack_7ffffffe [2147483182];
  int local_1d0 [18];
  int iStack_188;
  int *local_184;
  int *local_180;
  int local_17c;
  int *local_178;
  int *local_174;
  int *local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined1 *local_160;
  undefined1 *local_15c;
  int local_158;
  int local_154;
  int local_150;
  undefined1 *local_14c;
  undefined1 *local_148;
  undefined1 *local_144;
  int local_140;
  int local_13c;
  int local_138;
  ushort *local_134;
  int local_130;
  int local_12c;
  uint local_128;
  int local_124;
  int local_120;
  uint local_11c;
  ushort *local_118;
  int local_114;
  int local_110;
  int *local_10c;
  uint local_108;
  uint local_104;
  int local_100;
  short *local_fc;
  undefined1 *local_f8;
  uint local_f4;
  ushort *local_f0;
  int *local_ec;
  ushort *local_e8;
  int local_e4;
  uint local_e0;
  undefined1 *local_dc;
  int *local_d8;
  int local_d4;
  undefined1 *local_d0;
  uint local_cc;
  int local_c8;
  uint *local_c4;
  uint local_c0;
  int local_bc;
  undefined1 *local_b8;
  uint local_b4;
  int *local_b0;
  uint local_ac;
  int *local_a8;
  int *local_a4;
  undefined1 *local_a0;
  int local_9c;
  undefined1 *local_98;
  int local_94;
  undefined1 *local_90;
  uint local_8c;
  uint local_88;
  int *local_84;
  uint local_80;
  int local_7c;
  undefined1 *local_78;
  int local_74;
  uint local_70 [4];
  undefined1 auStack_60 [48];

  piVar52 = local_1d0;
  local_9c = param_1[1];
  local_74 = param_1[2];
  local_84 = (int *)*param_1;
  local_c8 = local_84[2];
  uVar34 = local_84[1];
  local_fc = (short *)local_84[6];
  local_70[0] = 0;
  local_88 = param_1[8];
  local_7c = param_1[9];
  local_8c = (uint)(local_88 != 0);
  if ((param_5 < 2) || (param_2 == 0)) {
    return (undefined1 *)0xffffffff;
  }
  uVar43 = 0;
  puVar41 = (ushort *)(param_3 * param_1[7]);
  while( true ) {
    if (local_84[7] < (int)uVar43) {
      return (undefined1 *)0xffffffff;
    }
    if ((ushort *)(local_84[9] << (uVar43 & 0x1f)) == puVar41) break;
    uVar43 = uVar43 + 1;
  }
  local_e0 = 1 << (uVar43 & 0x1f);
  local_94 = local_e0 * local_84[9];
  local_b0 = param_1 + local_9c * uVar34 + 0x3d;
  local_a4 = param_1 + local_9c * uVar34 + local_9c * 0x400 + 0x3d;
  local_130 = local_9c * local_c8;
  local_e4 = local_130 * 2;
  local_e8 = (ushort *)((int)local_a4 + local_e4);
  local_118 = local_e8 + local_130;
  local_134 = local_118 + local_130;
  local_80 = param_4;
  local_78 = param_6;
  if (param_6 == (undefined1 *)0x0) {
    local_124 = 1;
    iVar10 = 1;
    puVar36 = (undefined1 *)0x0;
  }
  else {
    local_124 = FUN_ram_02d34786(param_6);
    iVar10 = FUN_ram_02d31752(local_78);
    puVar36 = (undefined1 *)(iVar10 + 4 >> 3);
  }
  local_12c = param_1[0xc];
  if (local_12c == 0) {
    local_90 = (undefined1 *)(param_5 * (uint)(param_5 < 0x4fb) | (uint)(0x4fa < param_5) * 0x4fb);
    iVar38 = param_1[10];
    local_b4 = (int)local_90 - (int)puVar36;
    if ((param_1[0xb] == 0) || (iVar38 == -1)) {
      iVar12 = iVar38 * (int)puVar41;
      if (1 < iVar10) {
        iVar12 = iVar12 + iVar10;
      }
      if (iVar38 != -1) {
        iVar38 = (iVar12 + *local_84 * 4) / (*local_84 << 3);
        uVar27 = iVar38 * (uint)(iVar38 < (int)local_90) |
                 (int)local_90 * (uint)((int)local_90 <= iVar38);
        local_90 = (undefined1 *)(uVar27 * (1 < (int)uVar27) | (uint)((int)uVar27 < 2) * 2);
      }
      local_b8 = local_90 + -(int)puVar36;
      local_bc = 0;
    }
    else {
      local_bc = ((*local_84 >> 4) + iVar38 * (int)puVar41) / (*local_84 >> 3);
      local_b8 = (undefined1 *)(local_bc >> 6);
    }
    local_11c = 3 - uVar43;
    local_150 = local_74 * 0x28 + 0x14;
    iVar38 = (0x32 - (400 >> (uVar43 & 0x1f))) * local_150;
    local_c0 = ((int)local_90 * 400 >> (local_11c & 0x1f)) + iVar38;
    if (param_1[10] != -1) {
      iVar38 = iVar38 + param_1[10];
      local_c0 = local_c0 * ((int)local_c0 < iVar38) | iVar38 * (uint)(iVar38 <= (int)local_c0);
    }
    if (local_78 == (undefined1 *)0x0) {
      FUN_ram_02d3488c(auStack_60,local_80,local_90);
      local_78 = auStack_60;
    }
    if ((0 < local_bc) && (param_1[0xd] != 0)) {
      iVar12 = local_bc * 2 - param_1[0x34] >> 6;
      iVar38 = 0;
      if (iVar10 == 1) {
        iVar38 = 2;
      }
      uVar27 = iVar38 * (uint)(iVar12 <= iVar38) | iVar12 * (uint)(iVar38 < iVar12);
      uVar27 = uVar27 * ((int)uVar27 < (int)local_b4) | local_b4 * ((int)local_b4 <= (int)uVar27);
      if ((int)uVar27 < (int)local_b4) {
        local_90 = puVar36 + uVar27;
        FUN_ram_02d34b04(local_78,local_90);
        local_b4 = uVar27;
      }
    }
    local_d4 = (int)local_90 << 3;
    iVar46 = param_1[7];
    iVar38 = local_84[3];
    iVar29 = param_1[0x38];
    local_98 = (undefined1 *)
               (iVar38 * (uint)(iVar38 < local_7c) | local_7c * (uint)(local_7c <= iVar38));
    local_80 = local_94 + uVar34;
    iVar12 = -(local_9c * local_80 * 4 + 10 & 0xfffffff8);
    local_a8 = (int *)((int)local_1d0 + iVar12 + 0x48);
    iVar38 = (int)((local_94 - uVar34) * local_74) / iVar46;
    local_15c = (undefined1 *)local_1d0;
    local_a0 = (undefined1 *)FUN_ram_02d31572(param_2,iVar38);
    iVar38 = FUN_ram_02d31572(param_2 + iVar38 * 2,(int)(local_74 * uVar34) / iVar46);
    param_1[0x38] = iVar38;
    if (iVar10 == 1) {
      uVar27 = (int)local_a0 * (uint)(iVar38 <= (int)local_a0) |
               iVar38 * (uint)((int)local_a0 < iVar38);
      local_cc = (uint)(uVar27 * (iVar29 <= (int)uVar27) == 0 &&
                       iVar29 * (uint)((int)uVar27 < iVar29) == 0);
      FUN_ram_02d3492e(local_78,local_cc,0xf);
      if (local_cc != 0) {
        if (0 < local_bc) {
          if ((int)(puVar36 + 1) < (int)local_90) {
            local_90 = puVar36 + 2;
          }
          local_d4 = (int)local_90 << 3;
          FUN_ram_02d34b04(local_78,local_90);
          local_b8 = local_90;
          local_b4 = 2;
        }
        iVar10 = (int)local_90 * 8;
        iVar38 = FUN_ram_02d31752(local_78);
        *(int *)(local_78 + 0x14) = (iVar10 - iVar38) + *(int *)(local_78 + 0x14);
        local_cc = 1;
      }
    }
    else {
      local_cc = 0;
    }
    iVar38 = 0;
    local_ec = (int *)(local_80 << 2);
    piVar30 = local_a8 + uVar34;
    piVar33 = param_1 + 0x30;
    piVar47 = local_84 + 4;
    do {
      *(int **)((int)local_1d0 + iVar12) = piVar33;
      *(undefined4 *)((int)local_1d0 + iVar12 + 4) = 0;
      FUN_ram_02d318a6(param_2 + iVar38 * 2,piVar30,local_94,local_9c,param_1[7],piVar47);
      iVar38 = iVar38 + 1;
      piVar30 = (int *)((int)piVar30 + (int)local_ec);
      piVar33 = piVar33 + 1;
    } while (iVar38 < local_9c);
    if ((((param_1[0x10] == 0) || ((int)local_b4 < 4)) && ((int)local_b4 <= local_74 * 0xc)) ||
       (local_8c != 0)) {
      bVar1 = false;
    }
    else if (local_cc == 0) {
      if (param_1[5] == 0) {
        bVar1 = 4 < param_1[6];
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
    }
    iVar29 = *param_1;
    local_f8 = (undefined1 *)((int)local_1d0 + iVar12);
    local_138 = param_1[0x19];
    local_a0 = *(undefined1 **)(iVar29 + 4);
    puVar17 = local_70 + 2;
    iVar46 = 0;
    uVar34 = local_94 + 0x400;
    iVar38 = -(local_9c * uVar34 * 4 + 10 & 0xfffffff8);
    local_70[2] = (int)local_1d0 + iVar38 + iVar12 + 0x48;
    local_70[3] = local_70[2] + uVar34 * 4;
    local_d0 = (undefined1 *)(uVar34 * 4 - 0x1000);
    local_f0 = (ushort *)(local_a0 + local_94);
    local_dc = (undefined1 *)((int)(local_a0 + local_94) * 4);
    local_ac = (int)local_a0 * 4;
    piVar33 = local_a8 + (int)local_a0;
    do {
      FUN_ram_02d10ba6(puVar17[iVar46],local_b0 + iVar46 * 0x400,0x1000);
      FUN_ram_02d10ba6(puVar17[iVar46] + 0x1000,piVar33,local_d0);
      iVar46 = iVar46 + 1;
      piVar33 = (int *)((int)piVar33 + (int)local_dc);
    } while (iVar46 < local_9c);
    if (bVar1) {
      iVar46 = -((uVar34 & 0xfffffffe) + 8 & 0xfffffff8);
      iVar18 = (int)local_1d0 + iVar46 + iVar38 + iVar12 + 0x48;
      FUN_ram_02d35450(puVar17,iVar18,uVar34,local_9c,param_1[0x12]);
      FUN_ram_02d3585c((int)register0x0000007c + iVar46 + iVar38 + iVar12 + 0x278,iVar18,local_94,
                       0x3d3,local_70 + 1,param_1[0x12]);
      local_70[1] = 0x400 - local_70[1];
      *(int *)((int)local_1d0 + iVar46 + iVar38 + iVar12) = (int)(short)param_1[0x1b];
      *(int *)((int)local_1d0 + iVar46 + iVar38 + iVar12 + 4) = param_1[0x12];
      iVar46 = FUN_ram_02d35aae(iVar18,0x400,0xf,local_94,local_70 + 1,param_1[0x1a]);
      if (0x3fe < (int)local_70[1]) {
        local_70[1] = 0x3fe;
      }
      iVar20 = param_1[0xe];
      iVar18 = (int)(short)(iVar46 * 0x599a >> 0xf);
      iVar46 = iVar18;
      if ((2 < iVar20) && (iVar46 = iVar18 >> 1, 4 < iVar20)) {
        if (iVar20 < 9) {
          iVar46 = iVar18 >> 2;
        }
        else {
          iVar46 = 0;
        }
      }
    }
    else {
      local_70[1] = 0xf;
      iVar46 = 0;
    }
    piVar33 = local_b0;
    iVar18 = local_70[1] - param_1[0x1a];
    if ((int)local_70[1] < (int)((iVar18 * (uint)(-1 < iVar18) | -iVar18 * (uint)(iVar18 < 0)) * 10)
       ) {
      iVar18 = 0x3334;
    }
    else {
      iVar18 = 0x199a;
    }
    if ((int)local_b4 < 0x19) {
      iVar18 = (int)(short)((short)iVar18 + 0xccd);
LAB_ram_02d31f36:
      iVar18 = (int)(short)((short)iVar18 + 0xccd);
    }
    else if ((int)local_b4 < 0x23) goto LAB_ram_02d31f36;
    iVar20 = (int)(short)param_1[0x1b];
    if (0x3333 < iVar20) {
      if (iVar20 < 0x4667) {
        iVar18 = (int)(short)((short)iVar18 + -0xccd);
      }
      else {
        iVar18 = (int)(short)((short)iVar18 + -0x199a);
      }
    }
    if (iVar46 < (int)(iVar18 * (uint)(0x1999 < iVar18) | (uint)(iVar18 < 0x199a) * 0x199a)) {
      iVar46 = 0;
      local_140 = 0;
      local_13c = 0;
    }
    else {
      if ((iVar46 - iVar20) + 0xcccU < 0x1999) {
        iVar46 = iVar20;
      }
      iVar46 = (iVar46 + 0x600 >> 10) / 3 + -1;
      uVar34 = iVar46 * (uint)(iVar46 < 7) | (uint)(6 < iVar46) * 7;
      iVar46 = uVar34 * (-1 < (int)uVar34);
      local_13c = (int)(short)(((short)iVar46 + 1) * 0xc00);
      local_140 = 1;
    }
    local_100 = (0x400 - local_94) * 4;
    local_d8 = local_a8;
    local_c4 = (uint *)(param_1 + 0x3d);
    local_b0 = local_a8;
    local_f4 = local_94 << 2;
    local_104 = (uint)(short)-(short)local_13c;
    puVar36 = (undefined1 *)0x0;
    local_108 = (uint)(local_94 < 0x401);
    local_10c = (int *)(local_94 * -4 + 0x1000);
    iVar18 = 0;
    do {
      local_110 = *(int *)(iVar29 + 0x24) - (int)local_a0;
      iVar20 = param_1[0x1a];
      param_1[0x1a] = iVar20 * (uint)(0xe < iVar20) | (uint)(iVar20 < 0xf) * 0xf;
      FUN_ram_02d10ba6(local_b0,local_c4,local_ac);
      if (local_110 != 0) {
        iVar20 = param_1[0x1b];
        iVar44 = param_1[0x1c];
        iVar25 = param_1[0x1a];
        uVar34 = local_70[iVar18 + 2];
        *(int *)((int)local_1d0 + iVar38 + iVar12 + 4) = iVar44;
        *(int *)((int)local_1d0 + iVar38 + iVar12 + 8) = iVar44;
        *(int *)((int)local_1d0 + iVar38 + iVar12) = (int)(short)-(short)iVar20;
        *(undefined4 *)((int)local_1d0 + iVar38 + iVar12 + 0xc) = 0;
        *(undefined4 *)((int)local_1d0 + iVar38 + iVar12 + 0x10) = 0;
        *(int *)((int)local_1d0 + iVar38 + iVar12 + 0x14) = param_1[0x12];
        FUN_ram_02d311fc((int)local_b0 + local_ac,uVar34 + 0x1000,iVar25,iVar25,local_110);
      }
      puVar24 = local_a0;
      iVar44 = local_110;
      uVar34 = local_70[iVar18 + 2];
      iVar20 = param_1[0x1b];
      *(uint *)((int)local_1d0 + iVar38 + iVar12) = local_104;
      *(int *)((int)local_1d0 + iVar38 + iVar12 + 4) = param_1[0x1c];
      *(int *)((int)local_1d0 + iVar38 + iVar12 + 8) = local_138;
      *(undefined4 *)((int)local_1d0 + iVar38 + iVar12 + 0xc) = *(undefined4 *)(iVar29 + 0x34);
      *(undefined1 **)((int)local_1d0 + iVar38 + iVar12 + 0x10) = local_a0;
      *(int *)((int)local_1d0 + iVar38 + iVar12 + 0x14) = param_1[0x12];
      FUN_ram_02d311fc(local_a8 + (int)(puVar24 + iVar44 + (int)puVar36),
                       uVar34 + (iVar44 + 0x400) * 4,param_1[0x1a],local_70[1],local_94 - iVar44,
                       (int)(short)-(short)iVar20);
      FUN_ram_02d10ba6(local_c4,(int)local_b0 + local_f4,local_ac);
      if (local_108 == 0) {
        iVar20 = local_70[iVar18 + 2] + (int)local_d0;
        piVar47 = piVar33;
        puVar24 = (undefined1 *)0x1000;
      }
      else {
        FUN_ram_02e6c066(piVar33,local_f4 + (int)piVar33,local_100);
        iVar20 = local_70[iVar18 + 2] + 0x1000;
        piVar47 = (int *)((int)local_10c + (int)piVar33);
        puVar24 = local_d0;
      }
      FUN_ram_02d10ba6(piVar47,iVar20,puVar24);
      puVar24 = local_f8;
      iVar18 = iVar18 + 1;
      local_b0 = (int *)((int)local_b0 + (int)local_dc);
      piVar33 = piVar33 + 0x400;
      local_c4 = (uint *)((int)local_c4 + local_ac);
      puVar36 = puVar36 + (int)local_f0;
    } while (iVar18 < local_9c);
    local_158 = local_70[1];
    if (local_140 == 0) {
      if ((local_8c == 0) && (iVar10 + 0xf < local_d4)) {
        FUN_ram_02d3492e(local_78,0,1);
      }
    }
    else {
      FUN_ram_02d3492e(local_78,1,1);
      iVar10 = 0;
      uVar27 = local_158 + 1;
      for (uVar34 = uVar27; (uVar34 & 0x80000000) == 0; uVar34 = uVar34 << 1 | 1) {
        iVar10 = iVar10 + 1;
      }
      FUN_ram_02d34a06(local_78,0x1bU - iVar10,6);
      FUN_ram_02d34994(local_78,uVar27 - (0x10 << (0x1bU - iVar10 & 0x1f)),0x1f - iVar10);
      FUN_ram_02d34994(local_78,iVar46,3);
      FUN_ram_02d34952(local_78,local_138,&DAT_ram_02e867e0,2);
    }
    if ((param_1[6] < 1) || (param_1[0x10] != 0)) {
      uVar34 = 0;
      local_d0 = (undefined1 *)0x0;
      local_dc = (undefined1 *)0x0;
      local_80 = 0;
    }
    else {
      if (local_8c == 0) {
        bVar1 = false;
      }
      else if ((int)local_b8 < 0xf) {
        bVar1 = param_1[0x2e] != 2;
      }
      else {
        bVar1 = false;
      }
      local_a0 = puVar24;
      psVar14 = (short *)(puVar24 + (0x48 - (local_80 * 2 + 8 & 0xfffffff8)));
      iVar10 = 5;
      if (!bVar1) {
        iVar10 = 4;
      }
      puVar41 = (ushort *)((int)local_80 / 2);
      local_ac = (uint)(short)((int)puVar41 >> 1);
      local_b0 = (int *)((int)puVar41 << 0x14);
      local_c4 = (uint *)((int)((int)puVar41 + -0x11) * 6);
      local_dc = (undefined1 *)0x0;
      iVar38 = 0;
      for (iVar12 = 0; iVar12 < local_9c; iVar12 = iVar12 + 1) {
        iVar29 = 0;
        iVar46 = 0;
        for (iVar18 = 0; iVar18 < (int)local_80; iVar18 = iVar18 + 1) {
          iVar44 = local_d8[iVar18] >> 0xc;
          iVar20 = iVar46 + iVar44;
          iVar46 = iVar29 + iVar20 + iVar44 * -2;
          iVar29 = iVar44 - (iVar20 >> 1);
          iVar20 = iVar20 + 2 >> 2;
          if (iVar20 < 0x8000) {
            if (iVar20 < -0x7fff) {
              sVar9 = -0x7fff;
            }
            else {
              sVar9 = (short)iVar20;
            }
          }
          else {
            sVar9 = 0x7fff;
          }
          psVar14[iVar18] = sVar9;
        }
        local_d0 = (undefined1 *)puVar41;
        FUN_ram_02d10b6c(psVar14,0,0x18);
        iVar46 = FUN_ram_02d31572(psVar14,local_80);
        iVar29 = 0;
        for (uVar34 = iVar46 * (uint)(0 < iVar46) | (uint)(iVar46 < 1); (uVar34 & 0x80000000) == 0;
            uVar34 = uVar34 << 1 | 1) {
          iVar29 = iVar29 + 1;
        }
        uVar34 = 0xe - (0x1fU - iVar29 & 0xffff);
        if (uVar34 != 0) {
          psVar50 = psVar14;
          for (iVar29 = 0; iVar29 < (int)local_80; iVar29 = iVar29 + 1) {
            *psVar50 = *psVar50 << (uVar34 & 0x1f);
            psVar50 = psVar50 + 1;
          }
        }
        iVar29 = 0;
        iVar46 = 0;
        for (iVar18 = 0; iVar18 < (int)local_d0; iVar18 = iVar18 + 1) {
          iVar20 = (int)psVar14[iVar18 * 2 + 1] * (int)psVar14[iVar18 * 2 + 1] +
                   (int)psVar14[iVar18 * 2] * (int)psVar14[iVar18 * 2] + 0x8000 >> 0x10;
          iVar29 = iVar29 + iVar20;
          sVar9 = (short)iVar46 + (short)((iVar20 - iVar46) + ((1 << iVar10) >> 1) >> iVar10);
          iVar46 = (int)sVar9;
          psVar14[iVar18] = sVar9;
        }
        uVar34 = 0;
        iVar46 = 0;
        puVar36 = local_d0;
        while (puVar36 = puVar36 + -1, -1 < (int)puVar36) {
          sVar9 = (short)iVar46 + (short)((psVar14[(int)puVar36] - iVar46) + 4 >> 3);
          iVar46 = (int)sVar9;
          psVar14[(int)puVar36] = sVar9;
          uVar34 = iVar46 * (uint)((int)uVar34 <= iVar46) | uVar34 * (iVar46 < (int)uVar34);
        }
        local_f0 = (ushort *)local_d0;
        local_d0 = (undefined1 *)uVar34;
        sVar9 = FUN_ram_02d34d38(iVar29);
        sVar6 = FUN_ram_02d34d38((int)local_d0 * local_ac);
        iVar29 = 0;
        uVar34 = (int)local_b0 / (((int)sVar6 * (int)sVar9 >> 1) + 1);
        for (iVar46 = 0xc; iVar46 < (int)((int)local_f0 + -5); iVar46 = iVar46 + 4) {
          iVar18 = ((int)((int)(short)(psVar14[iVar46] + 1) * (uVar34 & 0xffff)) >> 0xf) +
                   (int)(short)(psVar14[iVar46] + 1) * ((int)uVar34 >> 0x10) * 2;
          uVar27 = iVar18 * (uint)(iVar18 < 0x7f) | (uint)(0x7e < iVar18) * 0x7f;
          iVar29 = iVar29 + (uint)(byte)(&DAT_ram_02e86708)[uVar27 * (-1 < (int)uVar27)];
        }
        iVar29 = (iVar29 << 8) / (int)local_c4;
        if (iVar38 < iVar29) {
          iVar38 = iVar29;
          local_dc = (undefined1 *)iVar12;
        }
        local_d8 = (int *)((int)local_d8 + (int)local_ec);
        puVar41 = local_f0;
      }
      local_80 = (uint)(200 < iVar38);
      if ((!bVar1) || (local_80 == 0)) {
        uVar34 = 0;
      }
      else {
        uVar34 = (uint)(599 >= iVar38);
        local_80 = (uint)(599 < iVar38);
      }
      iVar10 = FUN_ram_02d34d38(iVar38 * 0x1b);
      iVar12 = 0;
      if (0x29 < iVar10) {
        sVar9 = FUN_ram_02d34d38(iVar38 * 0x1b);
        iVar12 = (int)(short)(sVar9 + -0x2a);
      }
      iVar10 = (iVar12 * (uint)(iVar12 < 0xa3) | (uint)(0xa2 < iVar12) * 0xa3) * 0x1c4000;
      if (iVar10 < 0x2395810) {
        iVar10 = 0;
      }
      else {
        iVar10 = iVar10 + -0x2395810;
      }
      sVar9 = FUN_ram_02d34d38(iVar10);
      local_d0 = (undefined1 *)(int)sVar9;
      puVar24 = local_a0;
    }
    if (((int)uVar43 < 1) || (iVar10 = FUN_ram_02d31752(local_78), local_d4 <= iVar10 + 2)) {
      local_f4 = 1;
      local_80 = 0;
LAB_ram_02d32518:
      local_ac = local_80;
    }
    else {
      if (local_80 == 0) {
        local_f4 = local_80;
        goto LAB_ram_02d32518;
      }
      local_ac = local_e0;
      local_f4 = 0;
    }
    iVar38 = -(local_9c * local_94 * 4 + 10U & 0xfffffff8);
    puVar36 = puVar24 + iVar38 + 0x48;
    iVar12 = -(local_130 * 4 + 10U & 0xfffffff8);
    iVar29 = -(local_e4 + 8U & 0xfffffff8);
    if (local_ac == 0) {
      param_2 = 0;
    }
    else {
      param_2 = (uint)(7 < param_1[6]);
    }
    local_100 = local_74 * local_c8;
    local_104 = local_100 * 2;
    iVar46 = -(local_104 + 8 & 0xfffffff8);
    puVar41 = (ushort *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38 + 0x48);
    local_c4 = (uint *)(puVar24 + iVar12 + iVar38 + 0x48);
    local_a0 = puVar24 + iVar29 + iVar12 + iVar38 + 0x48;
    if (param_2 != 0) {
      *(uint *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38) = uVar43;
      *(int *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38 + 4) = param_1[7];
      *(int *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38 + 8) = param_1[0x12];
      FUN_ram_02d31768(local_84,0,local_a8,puVar36,local_74,local_9c);
      *(int *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38) = param_1[0x12];
      FUN_ram_02d3ec7a(local_84,puVar36,local_c4,local_98,local_74,uVar43);
      FUN_ram_02d36872(local_84,local_98,local_7c,local_c4,puVar41,local_74);
      puVar39 = puVar41;
      for (iVar10 = 0; iVar10 < local_100; iVar10 = iVar10 + 1) {
        *puVar39 = *puVar39 + ((short)((uVar43 & 0xffff) << 10) >> 1);
        puVar39 = puVar39 + 1;
      }
    }
    *(uint *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38) = uVar43;
    *(int *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38 + 4) = param_1[7];
    *(int *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38 + 8) = param_1[0x12];
    FUN_ram_02d31768(local_84,local_ac,local_a8,puVar36,local_74,local_9c);
    if ((local_9c == 2) && (local_74 == 1)) {
      local_dc = (undefined1 *)0x0;
    }
    *(int *)(puVar24 + iVar46 + iVar29 + iVar12 + iVar38) = param_1[0x12];
    FUN_ram_02d3ec7a(local_84,puVar36,local_c4,local_98,local_74,uVar43);
    if (param_1[0x10] != 0) {
      puVar17 = local_c4 + 2;
      for (iVar10 = 2; iVar10 < local_7c; iVar10 = iVar10 + 1) {
        iVar18 = ((int)((*local_c4 & 0xffff) * 3) >> 0xf) + ((int)*local_c4 >> 0x10) * 6;
        uVar27 = *puVar17;
        uVar27 = uVar27 * ((int)uVar27 < iVar18) | iVar18 * (uint)(iVar18 <= (int)uVar27);
        *puVar17 = uVar27 * (0 < (int)uVar27) | (uint)((int)uVar27 < 1);
        puVar17 = puVar17 + 1;
      }
    }
    FUN_ram_02d36872(local_84,local_98,local_7c,local_c4,local_a0,local_74);
    iVar18 = -(local_104 + 8 & 0xfffffff8);
    puVar15 = puVar24 + iVar18 + iVar46 + iVar29 + iVar12 + iVar38;
    piVar52 = (int *)(puVar24 + iVar18 + iVar46 + iVar29 + iVar12 + iVar38);
    puVar17 = (uint *)(puVar24 + iVar18 + iVar46 + iVar29 + iVar12 + iVar38);
    local_d8 = (int *)(puVar24 + iVar18 + iVar46 + iVar29 + iVar12 + iVar38 + 0x48);
    iVar10 = local_7c << 1;
    FUN_ram_02d10b6c(local_d8,0,iVar10);
    if (local_8c == 0) {
      iVar38 = param_1[0x3b];
      if ((iVar38 != 0) && (param_1[0x10] == 0)) {
        iVar12 = param_1[0x17];
        uVar27 = (uint)(iVar12 < 3) * 2 | iVar12 * (uint)(2 < iVar12);
        iVar20 = local_c8 * 2;
        iVar12 = 0;
        iVar29 = 0;
        iVar18 = 0;
        iVar44 = iVar38;
        for (iVar46 = 0; iVar46 < local_74; iVar46 = iVar46 + 1) {
          uVar13 = 0;
          psVar14 = local_fc;
          do {
            iVar25 = (int)*(short *)(iVar44 + uVar13 * 2);
            if (iVar25 < -0x7ff) {
              uVar31 = 0xfffff800;
            }
            else {
              uVar31 = iVar25 * (uint)(iVar25 < 0x100) | (uint)(0xff < iVar25) * 0x100;
              if (0 < (int)uVar31) {
                uVar31 = (int)uVar31 >> 1;
              }
            }
            iVar25 = (int)psVar14[1] - (int)*psVar14;
            iVar12 = iVar12 + iVar25;
            sVar9 = (short)uVar13;
            uVar13 = uVar13 + 1;
            iVar29 = iVar29 + uVar31 * (int)(short)iVar25;
            iVar18 = iVar18 + uVar31 * (int)(short)((1 - (short)uVar27) + sVar9 * 2);
            psVar14 = psVar14 + 1;
          } while (uVar13 != uVar27);
          iVar44 = iVar44 + iVar20;
        }
        if (iVar12 < 1) {
          pcVar11 = "assertion failed: count>0";
          uVar23 = 0x6ea;
          goto LAB_ram_02d327b6;
        }
        goto LAB_ram_02d327bc;
      }
      local_f8 = (undefined1 *)local_8c;
      local_114 = 0;
    }
    else {
      local_f8 = (undefined1 *)0x0;
      local_114 = 0;
      puVar17 = (uint *)(puVar24 + iVar18 + iVar46 + iVar29 + iVar12 + iVar38);
    }
  }
  else {
    pcVar11 = "assertion failed: st->signalling==0";
    uVar23 = 0x60b;
LAB_ram_02d327b6:
    FUN_ram_02d31168(pcVar11,"celt/celt_encoder.c",uVar23);
    iVar12 = extraout_a2;
    uVar27 = extraout_a3;
    iVar29 = extraout_a4;
    iVar20 = extraout_a5;
    iVar18 = extraout_t0;
    iVar38 = extraout_t3;
    puVar15 = (undefined1 *)piVar52;
LAB_ram_02d327bc:
    iVar29 = (int)(short)(iVar29 / (int)(short)iVar12);
    iVar46 = iVar29 + 0xcd;
    iVar12 = (iVar18 * 6) / (int)((uVar27 - 1) * local_74 * (uVar27 + 1) * uVar27) >> 1;
    if (iVar12 < -0x1f) {
      uVar13 = 0xffffffe0;
    }
    else {
      uVar13 = iVar12 * (uint)(iVar12 < 0x20) | (uint)(0x1f < iVar12) * 0x20;
    }
    sVar9 = 0;
    psVar14 = local_fc;
    while (psVar14 = psVar14 + 1, (int)*psVar14 < (int)local_fc[uVar27] / 2) {
      sVar9 = sVar9 + 1;
    }
    uVar31 = 0;
    iVar12 = 0;
    uVar48 = 0;
    do {
      if (local_74 == 2) {
        iVar18 = (int)*(short *)(iVar38 + uVar48 * 2);
        iVar44 = (int)*(short *)(iVar38 + iVar20 + uVar48 * 2);
        uVar19 = iVar18 * (uint)(iVar44 <= iVar18) | iVar44 * (uint)(iVar18 < iVar44);
      }
      else {
        uVar19 = (uint)*(short *)(iVar38 + uVar48 * 2);
      }
      sVar6 = (short)uVar19 * (ushort)((int)uVar19 < 1) -
              ((short)uVar31 + ((short)iVar46 - sVar9 * (short)uVar13));
      if (0x100 < sVar6) {
        iVar12 = iVar12 + 1;
        *(short *)((int)local_d8 + uVar48 * 2) = sVar6 + -0x100;
      }
      uVar48 = uVar48 + 1;
      uVar31 = uVar31 + (uVar13 & 0xffff) & 0xffff;
    } while (uVar48 != uVar27);
    if (2 < iVar12) {
      iVar46 = iVar29 + 0x1cd;
      if (iVar46 < 1) {
        piVar33 = local_d8;
        do {
          if (*(short *)piVar33 < 0x100) {
            sVar9 = 0;
          }
          else {
            sVar9 = *(short *)piVar33 + -0x100;
          }
          *(short *)piVar33 = sVar9;
          piVar33 = (int *)((int)piVar33 + 2);
        } while (piVar33 != (int *)((int)local_d8 + uVar27 * 2));
      }
      else {
        FUN_ram_02d10b6c(local_d8,0);
        uVar13 = 0;
        iVar46 = 0;
      }
    }
    local_f8 = (undefined1 *)(int)(short)(uVar13 << 6);
    local_114 = (int)(short)((short)iVar46 + 0xcd);
    puVar17 = (uint *)puVar15;
  }
  iVar38 = param_1[0x10];
  if (iVar38 == 0) {
    if (local_ac == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = (int)(short)((uVar43 & 0xffff) << 10) >> 1;
    }
    iVar29 = 0;
    iVar46 = -0x2800;
    for (uVar27 = local_88; (int)uVar27 < local_7c; uVar27 = uVar27 + 1) {
      iVar46 = iVar46 + -0x400;
      iVar18 = *(short *)(local_a0 + uVar27 * 2) - iVar12;
      uVar22 = (short)iVar18 * (ushort)(iVar46 <= iVar18) |
               (short)iVar46 * (ushort)(iVar18 < iVar46);
      iVar46 = (int)(short)uVar22;
      if (local_74 == 2) {
        iVar18 = *(short *)(local_a0 + uVar27 * 2 + local_c8 * 2) - iVar12;
        iVar46 = (int)(short)(uVar22 * (iVar18 <= iVar46) |
                             (short)iVar18 * (ushort)(iVar46 < iVar18));
      }
      iVar29 = iVar29 + iVar46;
    }
    iVar12 = (int)(short)((short)(iVar29 / (int)(local_7c - local_88)) - (short)param_1[0x3c]);
    uVar27 = iVar12 * (uint)(-0x601 < iVar12) | (uint)(iVar12 < -0x600) * -0x600;
    local_128 = uVar27 * ((int)uVar27 < 0xc00) | (uint)(0xbff < (int)uVar27) * 0xc00;
    *(short *)(param_1 + 0x3c) = (short)((int)(local_128 * 0x28f) >> 0xf) + (short)param_1[0x3c];
  }
  else {
    local_128 = 0;
  }
  if (param_2 == 0) {
    FUN_ram_02d10ba6(puVar41,local_a0,local_104);
  }
  if (0 < (int)uVar43) {
    iVar12 = FUN_ram_02d31752(local_78);
    if ((((iVar12 + 2 < local_d4) && (local_80 == 0)) && (4 < param_1[6])) &&
       (((iVar38 == 0 && (local_8c == 0)) &&
        (iVar38 = FUN_ram_02d315bc(local_a0,local_a4,local_c8,local_88,local_7c,local_74),
        iVar38 != 0)))) {
      *puVar17 = uVar43;
      puVar17[1] = param_1[7];
      puVar17[2] = param_1[0x12];
      FUN_ram_02d31768(local_84,local_e0,local_a8,puVar36,local_74,local_9c);
      *puVar17 = param_1[0x12];
      FUN_ram_02d3ec7a(local_84,puVar36,local_c4,local_98,local_74,uVar43);
      FUN_ram_02d36872(local_84,local_98,local_7c,local_c4,local_a0,local_74);
      puVar39 = puVar41;
      for (uVar27 = local_8c; (int)uVar27 < local_100; uVar27 = uVar27 + 1) {
        *puVar39 = *puVar39 + ((short)((uVar43 & 0xffff) << 10) >> 1);
        puVar39 = puVar39 + 1;
      }
      local_ac = local_e0;
      local_d0 = (undefined1 *)0xccd;
      local_80 = 1;
    }
    iVar38 = FUN_ram_02d31752(local_78);
    if (iVar38 + 2 < local_d4) {
      FUN_ram_02d3492e(local_78,local_80,3);
    }
  }
  iVar38 = -(local_74 * local_94 * 2 + 8U & 0xfffffff8);
  local_b0 = (int *)((int)puVar17 + iVar38 + 0x48);
  *(uint *)((int)puVar17 + iVar38) = local_e0;
  FUN_ram_02d3edcc(local_84,puVar36,local_b0,local_c4,local_98,local_74);
  if (((int)local_b8 < local_74 * 0xf) || (local_8c != 0)) {
    local_f0 = (ushort *)0x0;
  }
  else if (param_1[6] < 2) {
    local_f0 = (ushort *)0x0;
  }
  else {
    local_f0 = (ushort *)(uint)(param_1[0x10] == 0);
  }
  local_a8 = (int *)param_1[0xf];
  local_108 = local_c8 * 4;
  uVar27 = local_108 + 10 & 0xfffffff8;
  local_148 = (undefined1 *)((int)puVar17 + uVar27 * -3 + iVar38);
  iVar12 = -uVar27 + iVar38;
  local_ec = (int *)((int)puVar17 + -uVar27 + iVar38 + 0x48);
  local_10c = (int *)((int)puVar17 + uVar27 * -2 + iVar38 + 0x48);
  local_154 = (int)puVar17 + uVar27 * -3 + iVar38 + 0x48;
  iVar18 = local_84[0xc];
  local_120 = param_1[0xb];
  local_144 = (undefined1 *)param_1[0xd];
  uVar13 = local_104 + 8 & 0xfffffff8;
  puVar39 = (ushort *)((int)puVar17 + ((uVar27 * -3 + iVar38) - uVar13) + 0x48);
  iVar46 = param_1[0x10];
  FUN_ram_02d10b6c(local_ec,0,local_108);
  iVar38 = uVar13 * -2 + uVar27 * -3 + iVar38 + 0x48;
  for (iVar29 = 0; iVar29 < local_7c; iVar29 = iVar29 + 1) {
    sVar9 = (short)iVar29 + 5;
    *(short *)((int)puVar17 + iVar29 * 2 + iVar38) =
         (9 - (short)local_a8) * 0x400 + sVar9 * sVar9 * 6 +
         (*(short *)(iVar18 + iVar29 * 2) + 8) * 0x40 + (char)(&DAT_ram_02e88e74)[iVar29] * -0x40;
  }
  local_a8 = (int *)(local_c8 * 2);
  local_110 = -0x7f9a;
  iVar29 = 0;
  puVar36 = local_a0;
  do {
    for (iVar18 = 0; iVar18 < local_7c; iVar18 = iVar18 + 1) {
      iVar20 = (int)*(short *)(puVar36 + iVar18 * 2) -
               (int)*(short *)((int)puVar17 + iVar18 * 2 + iVar38);
      local_110 = (int)(short)((short)iVar20 * (ushort)(local_110 <= iVar20) |
                              (short)local_110 * (ushort)(iVar20 < local_110));
    }
    iVar29 = iVar29 + 1;
    puVar36 = puVar36 + (int)local_a8;
  } while (iVar29 < local_74);
  uVar31 = (int)local_a8 + 8U & 0xfffffff8;
  puVar45 = (ushort *)((int)puVar17 + ((uVar13 * -2 + uVar27 * -2 + iVar12) - uVar31) + 0x48);
  iVar29 = 0;
  while( true ) {
    puVar36 = local_a0;
    piVar33 = local_a8;
    if (local_7c <= iVar29) break;
    puVar45[iVar29] =
         *(short *)(local_a0 + iVar29 * 2) - *(short *)((int)puVar17 + iVar29 * 2 + iVar38);
    iVar29 = iVar29 + 1;
  }
  if (local_74 == 2) {
    puVar49 = puVar45;
    for (iVar29 = 0; iVar29 < local_7c; iVar29 = iVar29 + 1) {
      iVar18 = (int)*(short *)(puVar36 + iVar29 * 2 + (int)piVar33) -
               (int)*(short *)((int)puVar17 + iVar29 * 2 + iVar38);
      uVar22 = *puVar49;
      *puVar49 = (short)iVar18 * (ushort)((short)uVar22 <= iVar18) |
                 uVar22 * (iVar18 < (short)uVar22);
      puVar49 = puVar49 + 1;
    }
  }
  local_14c = (undefined1 *)local_f0;
  local_f0 = puVar45;
  iVar12 = FUN_ram_02d10ba6((int)puVar17 + uVar31 * -2 + uVar13 * -2 + uVar27 * -2 + iVar12 + 0x48,
                            puVar45,iVar10);
  puVar36 = local_14c;
  puVar45 = local_f0;
  for (iVar29 = 1; puVar49 = puVar45 + 1, iVar29 < local_7c; iVar29 = iVar29 + 1) {
    uVar22 = *puVar49;
    if ((int)(short)uVar22 < (short)*puVar45 + -0x7ff) {
      uVar22 = *puVar45 - 0x800;
    }
    *puVar49 = uVar22;
    puVar45 = puVar49;
  }
  iVar20 = iVar10 + -4;
  psVar14 = (short *)((int)local_f0 + iVar20);
  iVar18 = local_7c + -2;
  for (iVar29 = iVar18; -1 < iVar29; iVar29 = iVar29 + -1) {
    sVar9 = *psVar14;
    if ((int)sVar9 < psVar14[1] + -0xbff) {
      sVar9 = psVar14[1] + -0xc00;
    }
    *psVar14 = sVar9;
    psVar14 = psVar14 + -1;
  }
  iVar29 = 0;
  if (0x2fff < local_110) {
    iVar29 = local_110 + -0x3000;
  }
  for (iVar44 = 0; iVar44 < local_7c; iVar44 = iVar44 + 1) {
    uVar22 = local_f0[iVar44];
    iVar25 = (int)(short)(*(short *)(iVar12 + iVar44 * 2) -
                         (uVar22 * (iVar29 <= (short)uVar22) |
                         (short)iVar29 * (ushort)((short)uVar22 < iVar29)));
    if (iVar25 < -0x1400) {
      uVar27 = 5;
    }
    else {
      uVar27 = -((int)(iVar25 * (uint)(iVar25 < 1) + 0x200) >> 10);
    }
    *(int *)(local_154 + iVar44 * 4) = 0x20 >> (uVar27 & 0x1f);
  }
  if ((((int)local_b8 < 0x33) || ((int)uVar43 < 1)) || (iVar46 != 0)) {
    for (uVar27 = local_88; (int)uVar27 < local_7c; uVar27 = uVar27 + 1) {
      local_10c[uVar27] = 0xd;
    }
    local_f0 = (ushort *)0x0;
  }
  else {
    puVar49 = (ushort *)((int)puVar39 + iVar20);
    iVar46 = (int)puVar41 + iVar10;
    iVar12 = 0;
    iVar29 = 0;
    puVar45 = puVar39;
    do {
      *puVar45 = *puVar41;
      puVar26 = puVar41;
      puVar32 = puVar45;
      for (iVar44 = 1; iVar44 < local_7c; iVar44 = iVar44 + 1) {
        puVar2 = puVar26 + 1;
        iVar25 = (int)(short)*puVar2;
        uVar22 = *puVar32;
        puVar32 = puVar32 + 1;
        if ((short)*puVar26 + 0x200 < iVar25) {
          iVar12 = iVar44;
        }
        iVar35 = (short)uVar22 + 0x600;
        puVar26 = puVar26 + 1;
        *puVar32 = (short)iVar35 * (ushort)(iVar35 < iVar25) | *puVar2 * (ushort)(iVar25 <= iVar35);
      }
      puVar26 = puVar45 + iVar12;
      iVar44 = iVar12;
      while (iVar44 = iVar44 + -1, -1 < iVar44) {
        iVar25 = (int)(short)puVar45[iVar44];
        iVar35 = (int)(short)puVar41[iVar44];
        uVar22 = *puVar26;
        puVar26 = puVar26 + -1;
        uVar27 = iVar25 * (uint)(iVar25 < iVar35) | iVar35 * (uint)(iVar35 <= iVar25);
        iVar25 = (short)uVar22 + 0x800;
        puVar45[iVar44] =
             (short)uVar27 * (ushort)((int)uVar27 < iVar25) |
             (short)iVar25 * (ushort)(iVar25 <= (int)uVar27);
      }
      puVar26 = puVar41;
      for (iVar44 = 2; iVar44 < iVar18; iVar44 = iVar44 + 1) {
        uVar8 = *puVar26;
        uVar40 = puVar26[1];
        uVar22 = puVar45[iVar44];
        uVar3 = puVar26[2];
        uVar28 = uVar8;
        if ((short)uVar8 <= (short)uVar40) {
          uVar28 = uVar40;
          uVar40 = uVar8;
        }
        uVar8 = puVar26[3];
        uVar21 = puVar26[4];
        uVar7 = uVar8;
        if ((short)uVar8 <= (short)uVar21) {
          uVar7 = uVar21;
          uVar21 = uVar8;
        }
        uVar8 = uVar28;
        if ((short)uVar21 < (short)uVar40) {
          uVar21 = uVar40;
          uVar8 = uVar7;
          uVar7 = uVar28;
        }
        if ((short)uVar8 < (short)uVar3) {
          if ((short)uVar8 < (short)uVar21) {
            uVar8 = uVar21 * ((short)uVar21 < (short)uVar3) |
                    uVar3 * ((short)uVar3 <= (short)uVar21);
          }
          else {
            uVar8 = uVar7 * ((short)uVar7 < (short)uVar8) | uVar8 * ((short)uVar8 <= (short)uVar7);
          }
        }
        else if ((short)uVar3 < (short)uVar21) {
          uVar8 = uVar21 * ((short)uVar21 < (short)uVar8) | uVar8 * ((short)uVar8 <= (short)uVar21);
        }
        else {
          uVar8 = uVar7 * ((short)uVar7 < (short)uVar3) | uVar3 * ((short)uVar3 <= (short)uVar7);
        }
        if ((int)(short)uVar22 <= (short)uVar8 + -0x400) {
          uVar22 = (ushort)((short)uVar8 + -0x400);
        }
        puVar45[iVar44] = uVar22;
        puVar26 = puVar26 + 1;
      }
      uVar31 = (uint)(short)*puVar41;
      uVar13 = (uint)(short)puVar41[1];
      uVar27 = uVar31;
      if ((int)uVar31 <= (int)uVar13) {
        uVar27 = uVar13;
        uVar13 = uVar31;
      }
      iVar44 = (int)(short)puVar41[2];
      if (iVar44 <= (int)uVar27) {
        uVar27 = uVar13 * (iVar44 <= (int)uVar13) | iVar44 * (uint)((int)uVar13 < iVar44);
      }
      uVar22 = *puVar45;
      sVar9 = (short)uVar27 + -0x400;
      *puVar45 = sVar9 * (ushort)((short)uVar22 <= sVar9) | uVar22 * (sVar9 < (short)uVar22);
      uVar22 = puVar45[1];
      puVar45[1] = sVar9 * (ushort)((short)uVar22 <= sVar9) | uVar22 * (sVar9 < (short)uVar22);
      uVar31 = (uint)*(short *)(iVar46 + -6);
      uVar13 = (uint)*(short *)(iVar46 + -4);
      uVar27 = uVar31;
      if ((int)uVar31 <= (int)uVar13) {
        uVar27 = uVar13;
        uVar13 = uVar31;
      }
      iVar44 = (int)*(short *)(iVar46 + -2);
      if (iVar44 <= (int)uVar27) {
        uVar27 = uVar13 * (iVar44 <= (int)uVar13) | iVar44 * (uint)((int)uVar13 < iVar44);
      }
      uVar22 = *puVar49;
      sVar6 = (short)uVar27 + -0x400;
      *puVar49 = sVar6 * (ushort)((short)uVar22 <= sVar6) | uVar22 * (sVar6 < (short)uVar22);
      sVar9 = *(short *)((int)puVar49 + ((iVar10 + -2) - iVar20));
      *(ushort *)((int)puVar49 + ((iVar10 + -2) - iVar20)) =
           sVar6 * (ushort)(sVar9 <= sVar6) | sVar9 * (ushort)(sVar6 < sVar9);
      iVar44 = 0;
      puVar26 = puVar45;
      while( true ) {
        puVar24 = local_a0;
        piVar33 = local_a8;
        if (local_7c <= iVar44) break;
        sVar9 = *(short *)((int)puVar17 + iVar44 * 2 + iVar38);
        uVar22 = *puVar26;
        *puVar26 = uVar22 * (sVar9 <= (short)uVar22) | sVar9 * (ushort)((short)uVar22 < sVar9);
        puVar26 = puVar26 + 1;
        iVar44 = iVar44 + 1;
      }
      iVar29 = iVar29 + 1;
      puVar41 = (ushort *)((int)puVar41 + (int)local_a8);
      puVar45 = (ushort *)((int)puVar45 + (int)local_a8);
      puVar49 = (ushort *)((int)puVar49 + (int)local_a8);
      iVar46 = iVar46 + (int)local_a8;
    } while (iVar29 < local_74);
    if (local_74 == 2) {
      puVar45 = puVar39 + local_88;
      puVar41 = puVar39 + local_88 + local_c8;
      for (uVar27 = local_88; (int)uVar27 < local_7c; uVar27 = uVar27 + 1) {
        iVar10 = (int)(short)*puVar41;
        if (iVar10 < (short)*puVar45 + -0xfff) {
          iVar10 = (int)(short)(*puVar45 - 0x1000);
        }
        *puVar41 = (ushort)iVar10;
        puVar15 = local_a0;
        iVar38 = (int)(short)*puVar45;
        if (iVar38 < iVar10 + -0xfff) {
          iVar38 = (int)(short)((ushort)iVar10 - 0x1000);
        }
        *puVar45 = (ushort)iVar38;
        *puVar45 = (ushort)((int)(((int)*(short *)(puVar24 + uVar27 * 2 + (int)piVar33) -
                                  (int)(short)*puVar41) *
                                  (uint)(-1 < (int)*(short *)(puVar24 + uVar27 * 2 + (int)piVar33) -
                                              (int)(short)*puVar41) +
                                 (*(short *)(puVar15 + uVar27 * 2) - iVar38) *
                                 (uint)(-1 < *(short *)(puVar15 + uVar27 * 2) - iVar38)) >> 1);
        puVar45 = puVar45 + 1;
        puVar41 = puVar41 + 1;
      }
    }
    else {
      puVar41 = puVar39 + local_88;
      for (uVar27 = local_88; (int)uVar27 < local_7c; uVar27 = uVar27 + 1) {
        *puVar41 = (short)((int)*(short *)(local_a0 + uVar27 * 2) - (int)(short)*puVar41) *
                   (ushort)(-1 < (int)*(short *)(local_a0 + uVar27 * 2) - (int)(short)*puVar41);
        puVar41 = puVar41 + 1;
      }
    }
    uVar27 = local_88;
    puVar45 = puVar39 + local_88;
    puVar41 = puVar45;
    for (uVar13 = local_88; (int)uVar13 < local_7c; uVar13 = uVar13 + 1) {
      uVar22 = *puVar41;
      sVar9 = *(short *)((int)local_d8 + uVar13 * 2);
      *puVar41 = uVar22 * (sVar9 <= (short)uVar22) | sVar9 * (ushort)((short)uVar22 < sVar9);
      puVar41 = puVar41 + 1;
    }
    for (uVar13 = local_88; (int)uVar13 < local_7c; uVar13 = uVar13 + 1) {
      iVar10 = (int)(short)puVar39[uVar13];
      uVar48 = iVar10 * (uint)(iVar10 < 0x1000) | (uint)(0xfff < iVar10) * 0x1000;
      uVar31 = (int)uVar48 >> 10;
      if ((int)uVar31 < -0xf) {
        iVar10 = 0;
      }
      else {
        iVar10 = (int)(short)((uVar48 + (uVar31 & 0xffff) * -0x400 & 0xffff) << 4);
        iVar10 = (int)(short)((short)(iVar10 * (short)((short)((int)(iVar10 * ((iVar10 * 0x27dc >>
                                                                               0xf) + 0x39e3U &
                                                                              0xffff)) >> 0xf) +
                                                      0x5914) >> 0xf) + 0x3fff);
        if ((int)(-uVar31 - 2) < 1) {
          iVar10 = iVar10 << (uVar31 + 2 & 0x1f);
        }
        else {
          iVar10 = iVar10 >> (-uVar31 - 2 & 0x1f);
        }
      }
      local_10c[uVar13] = iVar10 * 0xd + 0x8000 >> 0x10;
    }
    if (((local_120 == 0) || (local_144 != (undefined1 *)0x0)) && (local_80 == 0)) {
      puVar41 = puVar45;
      for (uVar13 = local_88; (int)uVar13 < local_7c; uVar13 = uVar13 + 1) {
        *puVar41 = (short)*puVar41 >> 1;
        puVar41 = puVar41 + 1;
      }
    }
    puVar41 = puVar45;
    for (uVar13 = local_88; (int)uVar13 < local_7c; uVar13 = uVar13 + 1) {
      if ((int)uVar13 < 8) {
        uVar22 = *puVar41 << 1;
LAB_ram_02d330c2:
        *puVar41 = uVar22;
      }
      else if (0xb < (int)uVar13) {
        uVar22 = (short)*puVar41 >> 1;
        goto LAB_ram_02d330c2;
      }
      puVar41 = puVar41 + 1;
    }
    iVar10 = ((int)local_b8 << 1) / 3;
    psVar14 = local_fc + uVar27;
    local_f0 = (ushort *)0x0;
    for (uVar27 = local_88; (int)uVar27 < local_7c; uVar27 = uVar27 + 1) {
      iVar38 = (int)(short)*puVar45;
      uVar13 = iVar38 * (uint)(iVar38 < 0x1000) | (uint)(0xfff < iVar38) * 0x1000;
      *puVar45 = (ushort)uVar13;
      puVar45 = puVar45 + 1;
      psVar50 = psVar14 + 1;
      sVar9 = *psVar14;
      psVar14 = psVar14 + 1;
      iVar38 = ((int)*psVar50 - (int)sVar9) * local_74 << (uVar43 & 0x1f);
      if (iVar38 < 6) {
        iVar12 = (int)uVar13 >> 10;
        iVar38 = iVar12 * iVar38;
LAB_ram_02d3315a:
        iVar38 = iVar38 << 3;
      }
      else {
        if (iVar38 < 0x31) {
          iVar12 = (int)(uVar13 * iVar38) / 6 >> 10;
          iVar38 = iVar12 * 6;
          goto LAB_ram_02d3315a;
        }
        iVar12 = (int)uVar13 >> 7;
        iVar38 = (iVar12 * iVar38 * 8) / 8;
      }
      if (((local_120 == 0) || ((local_144 != (undefined1 *)0x0 && (local_80 == 0)))) &&
         (iVar10 < iVar38 + (int)local_f0 >> 6)) {
        iVar10 = iVar10 * 0x40;
        local_ec[uVar27] = iVar10 - (int)local_f0;
        local_f0 = (ushort *)iVar10;
        break;
      }
      local_f0 = (ushort *)(iVar38 + (int)local_f0);
      local_ec[uVar27] = iVar12;
    }
  }
  iVar10 = -(local_108 + 10 & 0xfffffff8);
  puVar24 = local_148 + iVar10;
  puVar15 = local_148 + iVar10 + 0x48;
  local_d8 = (int *)puVar15;
  if (puVar36 == (undefined1 *)0x0) {
    if (local_8c == 0) {
      iVar38 = 0;
LAB_ram_02d33642:
      for (; iVar38 < local_7c; iVar38 = iVar38 + 1) {
        *(uint *)(puVar15 + iVar38 * 4) = local_80;
      }
    }
    else {
      if (uVar34 == 0) {
        iVar38 = 0;
        if (((int)local_b8 < 0xf) && (param_1[0x2e] != 2)) {
          for (iVar10 = 0; iVar10 < local_7c; iVar10 = iVar10 + 1) {
            *(undefined4 *)(puVar15 + iVar10 * 4) = 0;
          }
          uVar34 = local_80;
          goto LAB_ram_02d3365a;
        }
        goto LAB_ram_02d33642;
      }
      for (iVar38 = 0; iVar38 < local_7c; iVar38 = iVar38 + 1) {
        *(undefined4 *)(puVar15 + iVar38 * 4) = 1;
      }
    }
    uVar34 = 0;
    puVar24 = local_148 + iVar10;
  }
  else {
    if (0x5000 / (int)local_b8 < 0x4e) {
      iVar38 = 0x50;
    }
    else {
      iVar38 = 0x5000 / (int)local_b8 + 2;
    }
    if (0x2000 - (int)local_d0 < -0x1000) {
      iVar12 = -0x148;
    }
    else {
      iVar12 = (short)(0x2000 - (int)local_d0) * 0x51f >> 0xe;
    }
    local_120 = (int)local_98 * 4;
    uVar27 = local_120 + 10U & 0xfffffff8;
    iVar29 = -uVar27;
    piVar33 = (int *)(local_148 + iVar29 + iVar10 + 0x48);
    uVar34 = ((int)*(short *)(local_84[6] + (int)local_98 * 2) -
              (int)*(short *)(local_84[6] + (int)local_98 * 2 + -2) << (uVar43 & 0x1f)) * 2 + 8U &
             0xfffffff8;
    puVar36 = local_148 + ((iVar29 + iVar10) - uVar34) + 0x48;
    local_144 = local_148 + uVar34 * -2 + iVar29 + iVar10 + 0x48;
    local_14c = local_148 + uVar34 * -2 + uVar27 * -3 + iVar10 + 0x48;
    local_dc = (undefined1 *)((int)local_dc * local_94);
    local_16c = -2;
    local_164 = uVar43 * -2;
    local_168 = uVar43 + 1;
    piVar47 = piVar33;
    local_160 = local_148 + iVar10;
    local_148 = local_148 + uVar34 * -2 + uVar27 * -2 + iVar10 + 0x48;
    for (iVar29 = 0; iVar29 < (int)local_98; iVar29 = iVar29 + 1) {
      iVar10 = (int)*(short *)(local_84[6] + iVar29 * 2);
      iVar46 = *(short *)(local_84[6] + (iVar29 + 1) * 2) - iVar10;
      iVar18 = iVar46 << (uVar43 & 0x1f);
      local_170 = (int *)(iVar18 << 1);
      local_174 = piVar33;
      FUN_ram_02d10ba6(puVar36,(int)local_b0 + ((iVar10 << (uVar43 & 0x1f)) + (int)local_dc) * 2,
                       local_170);
      uVar34 = 0;
      if (local_80 != 0) {
        uVar34 = uVar43;
      }
      piVar16 = (int *)FUN_ram_02d316ac(puVar36,iVar18,uVar34,iVar12);
      piVar30 = local_170;
      uVar34 = (uint)(iVar46 == 1);
      piVar33 = local_174;
      if (local_80 == 0) {
        piVar30 = (int *)0x0;
LAB_ram_02d3336e:
        uVar27 = uVar34 ^ 1;
      }
      else {
        if (uVar34 == 0) {
          local_170 = local_174;
          local_174 = piVar16;
          FUN_ram_02d10ba6(local_144,puVar36,piVar30);
          FUN_ram_02d3f068(local_144,iVar18 >> (uVar43 & 0x1f),local_e0);
          piVar16 = (int *)FUN_ram_02d316ac(local_144,iVar18,local_168,iVar12);
          piVar33 = local_170;
          if ((int)piVar16 < (int)local_174) {
            piVar30 = (int *)0xffffffff;
          }
          else {
            piVar30 = (int *)0x0;
            piVar16 = local_174;
          }
        }
        else {
          piVar30 = (int *)0x0;
        }
        uVar27 = 0;
        if (local_80 == 0) goto LAB_ram_02d3336e;
      }
      piVar51 = (int *)0x1;
      iVar10 = uVar27 + uVar43;
      while (uVar27 = (int)piVar51 - 1, (int)uVar27 < iVar10) {
        if (local_80 == 0) {
          local_174 = piVar51;
        }
        else {
          local_174 = (int *)(uVar43 - (int)piVar51);
        }
        local_184 = piVar51;
        local_180 = piVar30;
        local_17c = iVar10;
        local_178 = piVar16;
        local_170 = piVar33;
        FUN_ram_02d3f068(puVar36,iVar18 >> (uVar27 & 0x1f),1 << (uVar27 & 0x1f));
        piVar33 = (int *)FUN_ram_02d316ac(puVar36,iVar18,local_174,iVar12);
        piVar16 = local_178;
        piVar30 = local_180;
        if ((int)piVar33 < (int)local_178) {
          piVar16 = piVar33;
          piVar30 = local_184;
        }
        piVar33 = local_170;
        iVar10 = local_17c;
        piVar51 = (int *)((int)local_184 + 1);
      }
      if (local_80 == 0) {
        iVar10 = local_16c * (int)piVar30;
      }
      else {
        iVar10 = (int)piVar30 << 1;
      }
      *piVar47 = iVar10;
      if ((uVar34 != 0) && ((iVar10 = *piVar47, iVar10 == 0 || (iVar10 == local_164)))) {
        *piVar47 = iVar10 + -1;
      }
      piVar47 = piVar47 + 1;
    }
    iVar10 = *local_10c;
    iVar12 = *piVar33;
    pcVar11 = &UNK_ram_02e86695 + (local_80 * 2 + uVar43 * 4) * 2;
    iVar29 = 0;
    while( true ) {
      iVar46 = iVar12 + pcVar11[-1] * -2;
      iVar18 = iVar10 * (iVar46 * (uint)(-1 < iVar46) | -iVar46 * (uint)(iVar46 < 0));
      iVar46 = iVar12 + *pcVar11 * -2;
      if (local_80 == 0) {
        iVar20 = iVar38;
      }
      else {
        iVar20 = 0;
      }
      iVar20 = iVar20 + (iVar46 * (uint)(-1 < iVar46) | -iVar46 * (uint)(iVar46 < 0)) * iVar10;
      for (iVar46 = 1; iVar46 < (int)local_98; iVar46 = iVar46 + 1) {
        iVar44 = iVar20 + iVar38;
        iVar25 = iVar18 + iVar38;
        iVar37 = piVar33[iVar46] + pcVar11[-1] * -2;
        iVar35 = piVar33[iVar46] + *pcVar11 * -2;
        iVar18 = (iVar44 * (uint)(iVar44 < iVar18) | iVar18 * (uint)(iVar18 <= iVar44)) +
                 local_10c[iVar46] * (iVar37 * (uint)(-1 < iVar37) | -iVar37 * (uint)(iVar37 < 0));
        iVar20 = (iVar25 * (uint)(iVar25 < iVar20) | iVar20 * (uint)(iVar20 <= iVar25)) +
                 local_10c[iVar46] * (iVar35 * (uint)(-1 < iVar35) | -iVar35 * (uint)(iVar35 < 0));
      }
      local_70[iVar29 + 2] = iVar20 * (uint)(iVar20 < iVar18) | iVar18 * (uint)(iVar18 <= iVar20);
      pcVar11 = pcVar11 + 2;
      if (iVar29 == 1) break;
      iVar29 = 1;
    }
    uVar34 = 0;
    if ((int)local_70[3] < (int)local_70[2]) {
      uVar34 = local_80;
    }
    iVar29 = (local_80 * 2 + uVar34) * 2;
    cVar5 = (&UNK_ram_02e86694)[uVar43 * 8 + iVar29];
    cVar4 = (&UNK_ram_02e86695)[iVar29 + uVar43 * 8];
    iVar29 = iVar12 + cVar5 * -2;
    iVar12 = iVar12 + cVar4 * -2;
    iVar46 = (iVar29 * (uint)(-1 < iVar29) | -iVar29 * (uint)(iVar29 < 0)) * iVar10;
    iVar29 = 0;
    if (local_80 == 0) {
      iVar29 = iVar38;
    }
    iVar29 = iVar29 + iVar10 * (iVar12 * (uint)(-1 < iVar12) | -iVar12 * (uint)(iVar12 < 0));
    for (iVar10 = 1; iVar10 < (int)local_98; iVar10 = iVar10 + 1) {
      iVar12 = iVar29 + iVar38;
      if (iVar46 < iVar12) {
        *(undefined4 *)(local_148 + iVar10 * 4) = 0;
        iVar12 = iVar46;
      }
      else {
        *(undefined4 *)(local_148 + iVar10 * 4) = 1;
      }
      if (iVar46 + iVar38 < iVar29) {
        *(undefined4 *)(local_14c + iVar10 * 4) = 0;
        iVar29 = iVar46 + iVar38;
      }
      else {
        *(undefined4 *)(local_14c + iVar10 * 4) = 1;
      }
      iVar46 = piVar33[iVar10] + cVar5 * -2;
      iVar18 = piVar33[iVar10] + cVar4 * -2;
      iVar46 = iVar12 + local_10c[iVar10] *
                        (iVar46 * (uint)(-1 < iVar46) | -iVar46 * (uint)(iVar46 < 0));
      iVar29 = iVar29 + local_10c[iVar10] *
                        (iVar18 * (uint)(-1 < iVar18) | -iVar18 * (uint)(iVar18 < 0));
    }
    puVar17 = (uint *)((int)local_d8 + local_120 + -4);
    *puVar17 = iVar46 < iVar29 ^ 1;
    iVar10 = 0;
    for (iVar38 = (int)local_98 - 2; -1 < iVar38; iVar38 = iVar38 + -1) {
      uVar27 = *puVar17;
      puVar17 = puVar17 + -1;
      iVar10 = iVar10 + -4;
      if (uVar27 == 1) {
        uVar27 = *(uint *)(local_14c + iVar10 + local_120);
      }
      else {
        uVar27 = *(uint *)(local_148 + iVar10 + local_120);
      }
      *puVar17 = uVar27;
    }
    puVar36 = local_98;
    while( true ) {
      puVar24 = local_160;
      if (local_7c <= (int)puVar36) break;
      *(undefined4 *)((int)local_d8 + (int)puVar36 * 4) =
           *(undefined4 *)((int)local_d8 + ((int)local_98 - 1U) * 4);
      puVar36 = (undefined1 *)((int)puVar36 + 1);
    }
  }
LAB_ram_02d3365a:
  iVar38 = 0;
  iVar10 = -(local_104 + 8 & 0xfffffff8);
  iVar12 = 0;
  do {
    for (uVar27 = local_88; (int)uVar27 < local_7c; uVar27 = uVar27 + 1) {
      if (((int)*(short *)(local_a0 + uVar27 * 2 + iVar38) -
          (int)*(short *)((int)local_a4 + uVar27 * 2 + iVar38)) + 0x7ffU < 0xfff) {
        *(short *)(local_a0 + uVar27 * 2 + iVar38) =
             *(short *)(local_a0 + uVar27 * 2 + iVar38) -
             (*(short *)((int)local_134 + uVar27 * 2 + iVar38) >> 2);
      }
    }
    iVar12 = iVar12 + 1;
    iVar38 = iVar38 + (int)local_a8;
  } while (iVar12 < local_74);
  *(int *)(puVar24 + iVar10) = local_d4;
  *(undefined1 **)(puVar24 + iVar10 + 4) = puVar24 + iVar10 + 0x48;
  *(undefined1 **)(puVar24 + iVar10 + 8) = local_78;
  *(uint *)(puVar24 + iVar10 + 0x10) = uVar43;
  *(int *)(puVar24 + iVar10 + 0xc) = local_74;
  *(uint *)(puVar24 + iVar10 + 0x14) = local_b4;
  *(int *)(puVar24 + iVar10 + 0x18) = param_1[3];
  *(int **)(puVar24 + iVar10 + 0x1c) = param_1 + 0x15;
  *(uint *)(puVar24 + iVar10 + 0x20) = (uint)(3 < param_1[6]);
  *(int *)(puVar24 + iVar10 + 0x24) = param_1[0xe];
  *(int *)(puVar24 + iVar10 + 0x28) = param_1[0x10];
  local_dc = puVar24 + iVar10 + 0x48;
  FUN_ram_02d363a2(local_84,local_88,local_7c,local_98,local_a0,local_a4);
  iVar29 = *(int *)(local_78 + 4);
  iVar38 = FUN_ram_02d31752(local_78);
  uVar27 = local_88;
  iVar12 = 4;
  if (local_80 != 0) {
    iVar12 = 2;
  }
  uVar13 = 0;
  if (0 < (int)uVar43) {
    uVar13 = (uint)(iVar29 * 8) < (uint)(iVar38 + 1 + iVar12) ^ 1;
  }
  uVar19 = 0;
  puVar42 = (uint *)((int)local_d8 + local_88 * 4);
  uVar48 = 0;
  puVar17 = puVar42;
  for (uVar31 = local_88; (int)uVar31 < local_7c; uVar31 = uVar31 + 1) {
    if (iVar29 * 8 - uVar13 < (uint)(iVar38 + iVar12)) {
      *puVar17 = uVar48;
    }
    else {
      local_104 = uVar31;
      FUN_ram_02d3492e(local_78,uVar48 ^ *puVar17);
      iVar38 = FUN_ram_02d31752(local_78);
      uVar48 = *puVar17;
      uVar19 = uVar19 | uVar48;
      uVar31 = local_104;
    }
    if (local_80 == 0) {
      iVar12 = 5;
    }
    else {
      iVar12 = 4;
    }
    puVar17 = puVar17 + 1;
  }
  if (uVar13 == 0) {
    uVar34 = 0;
  }
  else if ((&UNK_ram_02e86694)[local_80 * 4 + uVar19 + uVar43 * 8] ==
           (&UNK_ram_02e86694 + local_80 * 4 + uVar19 + uVar43 * 8)[2]) {
    uVar34 = 0;
  }
  else {
    FUN_ram_02d3492e(local_78,uVar34,1);
  }
  for (uVar13 = local_88; (int)uVar13 < local_7c; uVar13 = uVar13 + 1) {
    *puVar42 = (int)(char)(&UNK_ram_02e86694)[*puVar42 + (uVar34 + local_80 * 2) * 2 + uVar43 * 8];
    puVar42 = puVar42 + 1;
  }
  iVar38 = FUN_ram_02d31752(local_78);
  if (local_d4 <= iVar38 + 3) goto LAB_ram_02d338d0;
  if (param_1[0x10] == 0) {
    if (local_8c == 0) {
      if (((local_ac != 0) || (param_1[6] < 3)) || ((int)local_b4 < local_74 * 10)) {
        if (param_1[6] == 0) goto LAB_ram_02d33848;
        goto LAB_ram_02d33852;
      }
      *(int *)(puVar24 + iVar10) = local_140;
      *(undefined1 **)(puVar24 + iVar10 + 4) = local_98;
      *(int *)(puVar24 + iVar10 + 8) = local_74;
      *(uint *)(puVar24 + iVar10 + 0xc) = local_e0;
      *(int *)(puVar24 + iVar10 + 0x10) = local_154;
      iVar38 = FUN_ram_02d3eea2(local_84,local_b0,param_1 + 0x16,param_1[0x14],param_1 + 0x18,
                                param_1 + 0x19);
    }
    else if (param_1[6] == 0) {
LAB_ram_02d33848:
      iVar38 = 0;
    }
    else {
      if (local_80 != 0) goto LAB_ram_02d33852;
      iVar38 = 3;
    }
  }
  else {
    param_1[0x19] = 0;
LAB_ram_02d33852:
    iVar38 = 2;
  }
  param_1[0x14] = iVar38;
  FUN_ram_02d34952(local_78,param_1[0x14],&DAT_ram_02e867e4,5);
LAB_ram_02d338d0:
  if (param_1[0x10] != 0) {
    iVar38 = 8;
    if ((int)local_b8 < 0x1b) {
      iVar38 = (int)local_b8 / 3;
    }
    *local_ec = iVar38;
  }
  iVar38 = -(local_108 + 10 & 0xfffffff8);
  local_98 = puVar24 + iVar38 + iVar10 + 0x48;
  FUN_ram_02d31522(local_84,local_98,uVar43,local_74);
  iVar18 = 6;
  iVar46 = local_d4 * 8;
  iVar29 = FUN_ram_02d34786(local_78);
  iVar12 = 0x30;
  piVar33 = local_ec + uVar27;
  psVar14 = local_fc + local_88;
  uVar34 = 0;
  uVar27 = local_88;
  do {
    if (local_7c <= (int)uVar27) {
      if (local_74 == 2) {
        if (uVar43 != 0) {
          psVar50 = (short *)local_84[6];
          uVar27 = 1;
          uVar13 = 1;
          psVar14 = psVar50;
          do {
            sVar9 = *psVar14;
            psVar14 = psVar14 + 1;
            for (iVar12 = (int)sVar9 << (uVar43 & 0x1f); iVar12 < (int)*psVar14 << (uVar43 & 0x1f);
                iVar12 = iVar12 + 1) {
              iVar44 = (int)*(short *)((int)local_b0 + local_94 * 2 + iVar12 * 2);
              iVar18 = (int)*(short *)((int)local_b0 + iVar12 * 2);
              uVar27 = uVar27 + (iVar44 * (uint)(-1 < iVar44) | -iVar44 * (uint)(iVar44 < 0)) +
                                (iVar18 * (uint)(-1 < iVar18) | -iVar18 * (uint)(iVar18 < 0));
              iVar20 = iVar18 + iVar44;
              iVar18 = iVar18 - iVar44;
              uVar13 = uVar13 + (iVar18 * (uint)(-1 < iVar18) | -iVar18 * (uint)(iVar18 < 0)) +
                                (iVar20 * (uint)(-1 < iVar20) | -iVar20 * (uint)(iVar20 < 0));
            }
          } while (psVar14 != psVar50 + 0xd);
          uVar13 = ((int)((uVar13 & 0xffff) * 0x5a82) >> 0xf) + ((int)uVar13 >> 0x10) * 0xb504;
          sVar9 = 5;
          if (1 < (int)uVar43) {
            sVar9 = 0xd;
          }
          sVar6 = (short)((int)psVar50[0xd] << (uVar43 + 1 & 0x1f));
          local_70[0] = (uint)(((int)((int)sVar6 * (uVar27 & 0xffff)) >> 0xf) +
                               ((int)uVar27 >> 0x10) * (int)sVar6 * 2 <
                              ((int)((uVar13 & 0xffff) * (int)(short)(sVar9 + sVar6)) >> 0xf) +
                              ((int)uVar13 >> 0x10) * (int)(short)(sVar9 + sVar6) * 2);
        }
        iVar12 = FUN_ram_02d3e272((int)(short)((int)local_c0 / 1000),&DAT_ram_02e867b4,
                                  &DAT_ram_02e86788,0x15,param_1[0x3a]);
        uVar27 = iVar12 * (uint)((int)local_88 <= iVar12) | local_88 * (iVar12 < (int)local_88);
        param_1[0x3a] =
             uVar27 * ((int)uVar27 < local_7c) | local_7c * (uint)(local_7c <= (int)uVar27);
      }
      iVar12 = 5;
      if (iVar29 + 0x2f < (int)(iVar46 - uVar34)) {
        if (((int)local_88 < 1) && (param_1[0x10] == 0)) {
          if ((int)local_c0 < 64000) {
            sVar9 = 0x400;
          }
          else if ((int)local_c0 < 80000) {
            sVar9 = ((short)((int)(local_c0 - 64000) >> 10) + 0x40) * 0x10;
          }
          else {
            sVar9 = 0x500;
          }
          if (local_74 == 2) {
            iVar12 = 0;
            psVar50 = (short *)local_84[6];
            psVar14 = psVar50 + 8;
            do {
              sVar6 = *psVar50;
              psVar50 = psVar50 + 1;
              iVar18 = (int)sVar6 << (uVar43 & 0x1f);
              iVar29 = 0;
              for (iVar46 = 0; iVar46 < (int)*psVar50 - (int)sVar6 << (uVar43 & 0x1f);
                  iVar46 = iVar46 + 1) {
                iVar29 = iVar29 + (int)*(short *)((int)local_b0 + iVar18 * 2 + iVar46 * 2) *
                                  (int)*(short *)((int)local_b0 + (local_94 + iVar18) * 2 +
                                                 iVar46 * 2);
              }
              iVar12 = (int)(short)((short)(iVar29 >> 0x12) + (short)iVar12);
            } while (psVar50 != psVar14);
            iVar12 = iVar12 >> 3;
            uVar27 = iVar12 * (uint)(-1 < iVar12) | -iVar12 * (uint)(iVar12 < 0);
            uVar27 = uVar27 * ((int)uVar27 < 0x400) | (uint)(0x3ff < (int)uVar27) * 0x400;
            uVar22 = (ushort)uVar27;
            for (iVar12 = 8; iVar29 = (int)(short)uVar22, iVar12 < param_1[0x3a];
                iVar12 = iVar12 + 1) {
              sVar6 = *psVar14;
              psVar14 = psVar14 + 1;
              iVar20 = (int)sVar6 << (uVar43 & 0x1f);
              iVar46 = 0;
              for (iVar18 = 0; iVar18 < (int)*psVar14 - (int)sVar6 << (uVar43 & 0x1f);
                  iVar18 = iVar18 + 1) {
                iVar46 = iVar46 + (int)*(short *)((int)local_b0 + iVar20 * 2 + iVar18 * 2) *
                                  (int)*(short *)((int)local_b0 + (local_94 + iVar20) * 2 +
                                                 iVar18 * 2);
              }
              iVar46 = iVar46 >> 0x12;
              uVar13 = iVar46 * (uint)(-1 < iVar46) | -iVar46 * (uint)(iVar46 < 0);
              uVar22 = (short)uVar13 * (ushort)((int)uVar13 < iVar29) |
                       uVar22 * (iVar29 <= (int)uVar13);
            }
            uVar13 = iVar29 * (uint)(iVar29 < 0x400) | (uint)(0x3ff < iVar29) * 0x400;
            iVar12 = FUN_ram_02d316e2(0x100419 - uVar27 * uVar27);
            sVar6 = (short)(iVar12 >> 1);
            iVar29 = FUN_ram_02d316e2(0x100419 - uVar13 * uVar13);
            iVar12 = (iVar12 + -0x17fe >> 2) * 0x6000 >> 0xf;
            sVar9 = ((short)iVar12 * (ushort)(-0x401 < iVar12) | (ushort)(iVar12 < -0x400) * -0x400)
                    + sVar9;
            iVar29 = -((short)(sVar6 * (ushort)(iVar29 <= sVar6) |
                              (short)iVar29 * (ushort)(sVar6 < iVar29)) + -0x17fe >> 3);
            iVar12 = (short)param_1[0x39] + 0x40;
            *(ushort *)(param_1 + 0x39) =
                 (short)iVar29 * (ushort)(iVar29 < iVar12) |
                 (short)iVar12 * (ushort)(iVar12 <= iVar29);
          }
          iVar12 = 0;
          iVar29 = 0;
          do {
            for (iVar46 = 0; iVar46 < local_7c + -1; iVar46 = iVar46 + 1) {
              iVar29 = iVar29 + (int)*(short *)(local_a0 + (iVar46 + iVar12 * local_84[2]) * 2) *
                                ((iVar46 + 1) * 2 - local_7c);
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_74);
          iVar12 = iVar29 / ((local_7c + -1) * local_74) + 0x400 >> 2;
          if (iVar12 < -0xc05) {
            sVar6 = -0x200;
          }
          else if (iVar12 < 0xc06) {
            sVar6 = (short)(iVar12 / 6);
          }
          else {
            sVar6 = 0x200;
          }
          iVar12 = (short)(((sVar9 + (short)((int)local_d0 >> 6) * -2) - (short)((int)local_f8 >> 2)
                           ) - sVar6) + 0x80 >> 8;
          uVar27 = iVar12 * (uint)(iVar12 < 10) | (uint)(9 < iVar12) * 10;
          iVar12 = uVar27 * (-1 < (int)uVar27);
        }
        else {
          *(undefined2 *)(param_1 + 0x39) = 0;
          iVar12 = 5;
        }
        FUN_ram_02d34952(local_78,iVar12,&DAT_ram_02e867e8,7);
        iVar29 = FUN_ram_02d34786(local_78);
      }
      if (0 < local_bc) {
        uVar13 = local_84[7] - uVar43;
        iVar46 = 0x4fb >> (local_11c & 0x1f);
        uVar27 = (int)local_90 * (uint)((int)local_90 < iVar46) |
                 iVar46 * (uint)(iVar46 <= (int)local_90);
        if (local_8c == 0) {
          uVar31 = local_bc + local_150 * -8;
        }
        else {
          iVar46 = local_bc + (local_74 * 9 + 4) * -8;
          uVar31 = iVar46 * (uint)(-1 < iVar46);
        }
        if (param_1[0xd] != 0) {
          uVar31 = uVar31 + (param_1[0x36] >> (uVar13 & 0x1f));
        }
        if (local_8c == 0) {
          bVar1 = param_1[0x3b] != 0;
          iVar18 = param_1[0x3a];
          iVar20 = local_84[6];
          iVar46 = param_1[0x17];
          if (param_1[0x17] == 0) {
            iVar46 = local_84[2];
          }
          sVar9 = (short)param_1[0x39];
          iVar44 = (int)*(short *)(iVar20 + iVar46 * 2) << (uVar43 & 0x1f);
          if (local_74 == 2) {
            uVar48 = iVar46 * (uint)(iVar46 < iVar18) | iVar18 * (uint)(iVar18 <= iVar46);
            iVar46 = (int)*(short *)(iVar20 + uVar48 * 2) << (uVar43 & 0x1f);
            sVar6 = (short)iVar46 - (short)uVar48;
            iVar44 = iVar44 + iVar46;
            iVar46 = (int)(short)((sVar6 * 0x6666) / (int)(short)iVar44);
            iVar18 = ((int)(iVar46 * (uVar31 & 0xffff)) >> 0xf) + iVar46 * ((int)uVar31 >> 0x10) * 2
            ;
            iVar46 = (int)(short)((sVar9 * (ushort)(sVar9 < 0x100) | (ushort)(0xff < sVar9) * 0x100)
                                 - 0x1a) * (int)(short)(sVar6 * 8) >> 8;
            uVar48 = uVar31 - (iVar18 * (uint)(iVar18 < iVar46) | iVar46 * (uint)(iVar46 <= iVar18))
            ;
          }
          else {
            uVar48 = uVar31;
          }
          uVar48 = ((int)local_f0 - (0x13 << (uVar43 & 0x1f))) + uVar48;
          iVar46 = (int)(short)((short)local_d0 + -0x2d1);
          uVar48 = uVar48 + (((int)(iVar46 * (uVar48 & 0xffff)) >> 0xf) +
                            iVar46 * ((int)uVar48 >> 0x10) * 2) * 2;
          if ((bVar1) && (param_1[0x10] == 0)) {
            iVar18 = (local_114 * (short)(iVar44 << 3) >> 10) + uVar48;
            iVar46 = (int)uVar48 / 4;
            uVar48 = iVar46 * (uint)(iVar18 <= iVar46) | iVar18 * (uint)(iVar46 < iVar18);
          }
          iVar46 = (short)((short)((int)*(short *)(iVar20 + local_84[2] * 2 + -4) << (uVar43 & 0x1f)
                                  ) * (short)local_74 * 8) * local_110 >> 10;
          iVar18 = (int)uVar48 >> 2;
          uVar19 = iVar18 * (uint)(iVar46 <= iVar18) | iVar46 * (uint)(iVar18 < iVar46);
          uVar48 = uVar19 * ((int)uVar19 < (int)uVar48) | uVar48 * ((int)uVar48 <= (int)uVar19);
          if ((!bVar1) || (param_1[0x10] != 0)) {
            if (param_1[0xd] != 0) {
              uVar48 = uVar31 + ((int)((uVar48 - uVar31 & 0xffff) * 0x55c3) >> 0xf) +
                                ((int)(uVar48 - uVar31) >> 0x10) * 0xab86;
            }
            if ((!bVar1) && ((int)local_d0 < 0xccd)) {
              if ((local_c0 == 96000) || (iVar46 = 0, 0 < (int)(96000 - local_c0))) {
                if ((int)(96000 - local_c0) < 0x7d01) {
                  iVar46 = (short)(0x7700 - (short)local_c0) * 0xd01 >> 0xf;
                }
                else {
                  iVar46 = 0xcb2;
                }
              }
              iVar46 = (int)(local_128 * iVar46) >> 10;
              uVar48 = uVar48 + ((int)(iVar46 * (uVar48 & 0xffff)) >> 0xf) +
                                ((int)uVar48 >> 0x10) * iVar46 * 2;
            }
          }
          iVar46 = uVar31 * 2;
          uVar31 = uVar48 * ((int)uVar48 < iVar46) | iVar46 * (uint)(iVar46 <= (int)uVar48);
        }
        else {
          if (param_1[0x2f] < 100) {
            uVar31 = uVar31 + (0x60 >> (local_11c & 0x1f));
          }
          else if (param_1[0x2f] != 100) {
            uVar31 = uVar31 - (0x90 >> (local_11c & 0x1f));
          }
          uVar31 = uVar31 + ((short)((short)local_d0 + -0x1000) * 400 >> 0xe);
          if (0x2ccd < (int)local_d0) {
            uVar31 = uVar31 * (399 < (int)uVar31) | (uint)((int)uVar31 < 400) * 400;
          }
        }
        uVar48 = ((int)(iVar29 + uVar34 + 0x3f) >> 6) + 2;
        if (local_8c != 0) {
          iVar46 = (int)(local_124 + uVar34 + 0x167) >> 6;
          uVar48 = uVar48 * (iVar46 <= (int)uVar48) | iVar46 * (uint)((int)uVar48 < iVar46);
        }
        if (local_cc == 0) {
          iVar46 = (int)(uVar31 + iVar29 + 0x20) >> 6;
          uVar34 = uVar48 * (iVar46 <= (int)uVar48) | iVar46 * (uint)((int)uVar48 < iVar46);
          uVar34 = uVar34 * ((int)uVar34 < (int)uVar27) | uVar27 * ((int)uVar27 <= (int)uVar34);
          iVar46 = (uVar31 + iVar29) - local_bc;
          iVar29 = uVar34 << 6;
        }
        else {
          iVar29 = 0x80;
          iVar46 = 0;
          uVar34 = 2;
        }
        iVar18 = param_1[0x37];
        if (iVar18 < 0x3ca) {
          param_1[0x37] = iVar18 + 1;
          sVar9 = FUN_ram_02d34e10((iVar18 + 0x15) * 0x10000);
          iVar18 = (int)sVar9;
        }
        else {
          iVar18 = 0x21;
        }
        if (param_1[0xd] != 0) {
          iVar20 = param_1[0x35];
          iVar20 = ((int)(iVar18 * ((iVar46 * (1 << (uVar13 & 0x1f)) - param_1[0x36]) - iVar20 &
                                   0xffffU)) >> 0xf) +
                   (((iVar46 << (uVar13 & 0x1f)) - param_1[0x36]) - iVar20 >> 0x10) * iVar18 * 2 +
                   iVar20;
          iVar29 = param_1[0x34] + (iVar29 - local_bc);
          param_1[0x35] = iVar20;
          param_1[0x34] = iVar29;
          param_1[0x36] = -iVar20;
          if (iVar29 < 0) {
            if (local_cc == 0) {
              local_12c = -(iVar29 / 0x40);
            }
            uVar34 = uVar34 + local_12c;
            param_1[0x34] = 0;
          }
        }
        local_90 = (undefined1 *)
                   (uVar34 * ((int)uVar34 < (int)uVar27) | uVar27 * ((int)uVar27 <= (int)uVar34));
        FUN_ram_02d34b04(local_78,local_90);
      }
      uVar34 = local_108 + 10 & 0xfffffff8;
      puVar36 = puVar24 + ((iVar38 + iVar10) - uVar34) + 0x48;
      iVar46 = (int)local_90 * 8;
      uVar27 = FUN_ram_02d34786(local_78);
      iVar29 = ~uVar27 + (int)local_90 * 0x40;
      if (((local_80 == 0) || ((int)uVar43 < 2)) || (iVar18 = 8, iVar29 < (int)((uVar43 + 2) * 8)))
      {
        iVar18 = 0;
      }
      if (param_1[0x10] == 0) {
        iVar20 = local_7c + -1;
      }
      else {
        iVar20 = 1;
      }
      *(int **)(puVar24 + uVar34 * -3 + iVar38 + iVar10) = param_1 + 0x3a;
      *(int *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 8) = iVar29 - iVar18;
      *(uint **)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 4) = local_70;
      *(uint **)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0xc) = local_70 + 2;
      *(undefined1 **)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x10) =
           puVar24 + uVar34 * -2 + iVar38 + iVar10 + 0x48;
      *(undefined1 **)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x14) = puVar36;
      *(undefined1 **)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x18) =
           puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x48;
      *(uint *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x20) = uVar43;
      *(int *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x1c) = local_74;
      *(undefined1 **)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x24) = local_78;
      *(undefined4 *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x28) = 1;
      iVar29 = param_1[0x17];
      *(int *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x30) = iVar20;
      *(int *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x2c) = iVar29;
      iVar12 = FUN_ram_02d3693a(local_84,local_88,local_7c,local_ec,local_98,iVar12);
      iVar29 = param_1[0x17];
      if (iVar29 == 0) {
        param_1[0x17] = iVar12;
      }
      else {
        iVar20 = iVar29 + -1;
        uVar27 = iVar12 * (uint)(iVar20 <= iVar12) | iVar20 * (uint)(iVar12 < iVar20);
        iVar29 = iVar29 + 1;
        param_1[0x17] = uVar27 * ((int)uVar27 < iVar29) | iVar29 * (uint)(iVar29 <= (int)uVar27);
      }
      *(undefined1 **)(puVar24 + uVar34 * -3 + iVar38 + iVar10) = local_78;
      *(int *)(puVar24 + uVar34 * -3 + iVar38 + iVar10 + 4) = local_74;
      FUN_ram_02d366fe(local_84,local_88,local_7c,local_a4,local_dc,puVar36);
      iVar29 = -(local_100 + 7U & 0xfffffff8);
      iVar20 = 0;
      if (local_74 == 2) {
        iVar20 = (int)local_b0 + local_94 * 2;
      }
      *(undefined1 **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10) =
           puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x48;
      *(undefined1 **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 8) =
           puVar24 + uVar34 * -2 + iVar38 + iVar10 + 0x48;
      *(uint **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 4) = local_c4;
      *(uint *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0xc) = local_ac;
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x10) = param_1[0x14];
      *(uint *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x14) = local_70[0];
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x18) = param_1[0x3a];
      *(int **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x1c) = local_d8;
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x20) =
           (int)local_90 * 0x40 - iVar18;
      *(uint *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x24) = local_70[2];
      *(uint *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x2c) = uVar43;
      *(undefined1 **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x28) = local_78;
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x30) = iVar12;
      *(int **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x34) = param_1 + 0x13;
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x38) = param_1[6];
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x3c) = param_1[0x12];
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0x40) = param_1[0x11];
      FUN_ram_02d3f74a(1,local_84,local_88,local_7c,local_b0,iVar20);
      if (iVar18 != 0) {
        FUN_ram_02d34994(local_78,param_1[0x1d] < 2,1);
      }
      iVar12 = FUN_ram_02d31752(local_78);
      *(undefined1 **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10) =
           puVar24 + uVar34 * -3 + iVar38 + iVar10 + 0x48;
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 4) = iVar46 - iVar12;
      *(undefined1 **)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 8) = local_78;
      *(int *)(puVar24 + iVar29 + uVar34 * -3 + iVar38 + iVar10 + 0xc) = local_74;
      FUN_ram_02d367b6(local_84,local_88,local_7c,local_a4,local_dc,puVar36);
      FUN_ram_02d10b6c(local_134,0,local_e4);
      iVar10 = 0;
      iVar38 = 0;
      do {
        for (uVar34 = local_88; (int)uVar34 < local_7c; uVar34 = uVar34 + 1) {
          iVar12 = (int)*(short *)(local_dc + uVar34 * 2 + iVar10);
          uVar43 = iVar12 * (uint)(iVar12 < 0x4000) | (uint)(0x3fff < iVar12) * 0x4000;
          *(ushort *)((int)local_134 + uVar34 * 2 + iVar10) =
               (short)uVar43 * (ushort)(-0x4001 < (int)uVar43) |
               (ushort)((int)uVar43 < -0x4000) * -0x4000;
        }
        iVar38 = iVar38 + 1;
        iVar10 = iVar10 + (int)local_a8;
      } while (iVar38 < local_74);
      if (local_cc != 0) {
        for (iVar10 = 0; iVar10 < local_100; iVar10 = iVar10 + 1) {
          *(undefined2 *)((int)local_a4 + iVar10 * 2) = 0x9000;
        }
      }
      param_1[0x1a] = local_158;
      *(undefined2 *)(param_1 + 0x1b) = (undefined2)local_13c;
      param_1[0x1c] = local_138;
      if ((local_9c == 2) && (local_74 == 1)) {
        FUN_ram_02d10ba6((int)local_a4 + (int)local_a8,local_a4,local_a8);
      }
      if (local_80 == 0) {
        FUN_ram_02d10ba6(local_118,local_e8,local_e4);
        FUN_ram_02d10ba6(local_e8,local_a4,local_e4);
      }
      else {
        puVar41 = local_e8;
        for (iVar10 = 0; iVar10 < local_130; iVar10 = iVar10 + 1) {
          uVar22 = *puVar41;
          sVar9 = *(short *)((int)local_a4 + iVar10 * 2);
          *puVar41 = uVar22 * ((short)uVar22 < sVar9) | sVar9 * (ushort)(sVar9 <= (short)uVar22);
          puVar41 = puVar41 + 1;
        }
      }
      iVar10 = 0;
      iVar38 = 0;
      do {
        for (iVar12 = 0; iVar12 < (int)local_88; iVar12 = iVar12 + 1) {
          *(undefined2 *)((int)local_a4 + iVar12 * 2 + iVar10) = 0;
          *(undefined2 *)((int)local_118 + iVar12 * 2 + iVar10) = 0x9000;
          *(undefined2 *)((int)local_e8 + iVar12 * 2 + iVar10) = 0x9000;
        }
        for (iVar12 = local_7c; iVar12 < local_c8; iVar12 = iVar12 + 1) {
          *(undefined2 *)((int)local_a4 + iVar12 * 2 + iVar10) = 0;
          *(undefined2 *)((int)local_118 + iVar12 * 2 + iVar10) = 0x9000;
          *(undefined2 *)((int)local_e8 + iVar12 * 2 + iVar10) = 0x9000;
        }
        iVar38 = iVar38 + 1;
        iVar10 = iVar10 + (int)local_a8;
      } while (iVar38 < local_9c);
      if ((local_80 == 0) && (local_f4 == 0)) {
        iVar10 = 0;
      }
      else {
        iVar10 = param_1[0x1d] + 1;
      }
      param_1[0x1d] = iVar10;
      param_1[0x13] = *(int *)(local_78 + 0x1c);
      FUN_ram_02d34b46(local_78);
      if (*(int *)(local_78 + 0x2c) == 0) {
        return local_90;
      }
      return (undefined1 *)0xfffffffd;
    }
    psVar50 = psVar14 + 1;
    sVar9 = *psVar14;
    psVar14 = psVar14 + 1;
    iVar20 = ((int)*psVar50 - (int)sVar9) * local_74 << (uVar43 & 0x1f);
    iVar44 = iVar20 * 8;
    uVar13 = iVar20 * (uint)(iVar12 <= iVar20) | iVar12 * (uint)(iVar20 < iVar12);
    uVar13 = iVar44 * (uint)(iVar44 < (int)uVar13) | uVar13 * ((int)uVar13 <= iVar44);
    local_b4 = -uVar13;
    piVar47 = (int *)(iVar46 - uVar34);
    iVar44 = 0;
    iVar20 = iVar18;
    uVar31 = uVar34;
    while( true ) {
      psVar50 = (short *)(uVar31 - uVar34);
      if ((int)piVar47 <= iVar29 + iVar20 * 8) break;
      if (*(int *)(local_98 + uVar27 * 4) <= (int)psVar50) break;
      local_b8 = (undefined1 *)(uint)(iVar44 < *piVar33);
      local_120 = iVar12;
      local_10c = piVar47;
      local_104 = uVar13;
      local_fc = psVar50;
      local_e0 = uVar31;
      local_d4 = iVar44;
      FUN_ram_02d3492e(local_78,local_b8);
      iVar29 = FUN_ram_02d34786(local_78);
      piVar47 = (int *)((int)local_10c + local_b4);
      uVar31 = local_e0;
      iVar44 = local_d4;
      psVar50 = local_fc;
      iVar12 = local_120;
      if (local_b8 == (undefined1 *)0x0) break;
      iVar44 = local_d4 + 1;
      iVar20 = 1;
      uVar31 = local_e0 + local_104;
      uVar13 = local_104;
    }
    if (iVar44 != 0) {
      if (iVar18 < 3) {
        iVar18 = 2;
      }
      else {
        iVar18 = iVar18 + -1;
      }
    }
    *piVar33 = (int)psVar50;
    piVar33 = piVar33 + 1;
    uVar27 = uVar27 + 1;
    uVar34 = uVar31;
  } while( true );
}
