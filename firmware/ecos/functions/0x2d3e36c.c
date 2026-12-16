// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d34786、FUN_ram_02d348ba、FUN_ram_02d4020a、FUN_ram_02d34caa、FUN_ram_02d40234，使用字符串 "assertion failed: itheta>=0"，并访问全局量 LAB_ram_02d3e448，根据条件分支处理。
// 名称：FUN_ram_02d3e36c
// 地址：0x2d3e36c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3e36c(uint *param_1,uint *param_2,short *param_3,short *param_4,int param_5,
                     int *param_6,uint param_7,int param_8,int param_9,uint param_10,uint *param_11)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint unaff_s5;
  int local_4c;
  short *local_38;

  uVar17 = *param_1;
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[7];
  uVar6 = param_1[9];
  iVar7 = (int)*(short *)(*(int *)(uVar3 + 0x30) + uVar4 * 2) + param_9 * 8;
  if ((param_10 == 0) || (param_5 != 2)) {
    iVar13 = 4;
  }
  else {
    iVar13 = 0x10;
  }
  iVar15 = param_5 * 2 + -1;
  if ((param_10 != 0) && (param_5 == 2)) {
    iVar15 = 2;
  }
  iVar8 = *param_6 - iVar7;
  iVar15 = (*param_6 + iVar15 * ((iVar7 >> 1) - iVar13)) / iVar15;
  if (iVar8 + -0x1f <= iVar15) {
    iVar15 = iVar8 + -0x20;
  }
  uVar16 = iVar15 * (uint)(iVar15 < 0x40);
  uVar11 = uVar16 | (uint)(0x3f < iVar15) * 0x40;
  local_38 = param_4;
  if ((int)uVar11 < 4) {
    uVar16 = 1;
LAB_ram_02d3e448:
    if ((param_10 == 0) || ((int)uVar4 < (int)param_1[4])) {
      if (uVar17 != 0) goto LAB_ram_02d3e460;
      unaff_s5 = 0;
LAB_ram_02d3e47a:
      local_4c = FUN_ram_02d34786(uVar5);
      if (uVar16 != 1) {
        if (uVar17 == 0) {
          if (param_10 == 0) {
            if (1 < param_8) goto LAB_ram_02d3e7a2;
LAB_ram_02d3e55a:
            iVar7 = (int)uVar16 >> 1;
            param_10 = iVar7 + 1;
            param_1 = (uint *)(param_10 * param_10);
            if (uVar17 != 0) {
              if (iVar7 < (int)unaff_s5) {
                iVar13 = (uVar16 + 1) - unaff_s5;
                iVar7 = (int)param_1 - ((int)(((uVar16 + 2) - unaff_s5) * iVar13) >> 1);
              }
              else {
                iVar13 = unaff_s5 + 1;
                iVar7 = (int)(unaff_s5 * iVar13) >> 1;
              }
              FUN_ram_02d348ba(uVar5,iVar7,iVar13 + iVar7,param_1);
              uVar11 = unaff_s5;
              goto joined_r0x02d3e586;
            }
            iVar13 = FUN_ram_02d4020a(uVar5,param_1);
            if (iVar13 < (int)(iVar7 * param_10) >> 1) {
              iVar7 = FUN_ram_02d34caa(iVar13 * 8 + 1);
              uVar11 = iVar7 - 1U >> 1;
              iVar13 = uVar11 + 1;
              iVar7 = (int)(uVar11 * iVar13) >> 1;
            }
            else {
              iVar7 = FUN_ram_02d34caa(((int)param_1 - iVar13) * 8 + -7);
              uVar11 = (uVar16 + 1) * 2 - iVar7 >> 1;
              iVar13 = (uVar16 + 1) - uVar11;
              iVar7 = (int)param_1 - ((int)(((uVar16 + 2) - uVar11) * iVar13) >> 1);
            }
            FUN_ram_02d40234(uVar5,iVar7,iVar13 + iVar7,param_1);
LAB_ram_02d3e82e:
            unaff_s5 = (uVar11 << 0xe) / uVar16;
            goto LAB_ram_02d3e832;
          }
          if (param_5 < 3) {
LAB_ram_02d3e7a2:
            uVar17 = FUN_ram_02d402d6(uVar5,uVar16 + 1);
            uVar11 = uVar17;
          }
          else {
            param_10 = (int)uVar16 / 2;
            local_38 = (short *)(param_10 + 1);
            param_1 = (uint *)((int)local_38 * 3);
            unaff_s5 = (int)param_1 + param_10;
            iVar7 = FUN_ram_02d4020a(uVar5,unaff_s5);
            if (iVar7 < (int)param_1) {
              uVar17 = iVar7 / 3;
            }
            else {
              uVar17 = iVar7 + ~param_10 * 3 + (int)local_38;
            }
            if ((int)param_10 < (int)uVar17) {
              iVar7 = ((uVar17 - 1) - param_10) + (int)param_1;
              iVar13 = (uVar17 - param_10) + (int)param_1;
            }
            else {
              iVar7 = uVar17 * 3;
              iVar13 = iVar7 + 3;
            }
            FUN_ram_02d40234(uVar5,iVar7,iVar13,unaff_s5);
            uVar11 = uVar17;
          }
joined_r0x02d3e586:
          if (-1 < (int)uVar11) goto LAB_ram_02d3e82e;
        }
        else {
          if ((param_10 == 0) || (param_1[0xc] == 0)) {
            unaff_s5 = (int)(unaff_s5 * uVar16 + 0x2000) >> 0xe;
            if (param_10 != 0) goto LAB_ram_02d3e548;
            if (((param_1[0xe] != 0) && (0 < (int)unaff_s5)) && ((int)unaff_s5 < (int)uVar16)) {
              sVar2 = (short)((unaff_s5 << 0xe) / uVar16);
              uVar14 = FUN_ram_02d3e2c4((int)sVar2);
              uVar10 = FUN_ram_02d3e2c4((int)(short)(0x4000 - sVar2));
              sVar2 = FUN_ram_02d3e30e(uVar10,uVar14);
              param_1 = (uint *)((int)(short)(((short)param_5 + -1) * 0x80) * (int)sVar2 + 0x4000);
              if (*param_6 < (int)param_1 >> 0xf) {
                unaff_s5 = uVar16;
              }
              else if ((int)param_1 >> 0xf < -*param_6) {
                unaff_s5 = 0;
              }
            }
            if (param_8 < 2) goto LAB_ram_02d3e55a;
LAB_ram_02d3e6da:
            FUN_ram_02d34a06(uVar5,unaff_s5,uVar16 + 1);
          }
          else {
            if ((int)unaff_s5 < 0x2001) {
              iVar7 = -0x7fff;
            }
            else {
              iVar7 = 0x7fff;
            }
            iVar7 = (int)(iVar7 / (int)uVar16 + unaff_s5 * uVar16) >> 0xe;
            unaff_s5 = iVar7 * (uint)(-1 < iVar7);
            if ((int)uVar16 <= (int)unaff_s5) {
              unaff_s5 = uVar16 - 1;
            }
            if (-1 < (int)param_1[0xc]) {
              unaff_s5 = unaff_s5 + 1;
            }
LAB_ram_02d3e548:
            if (param_5 < 3) {
              if (param_8 < 2) {
                if (param_10 == 0) goto LAB_ram_02d3e55a;
                if (uVar17 == 0) goto LAB_ram_02d3e7a2;
              }
              goto LAB_ram_02d3e6da;
            }
            iVar7 = (int)uVar16 / 2;
            iVar13 = (iVar7 + 1) * 3;
            if (iVar7 < (int)unaff_s5) {
              iVar15 = ((unaff_s5 - 1) - iVar7) + iVar13;
              iVar8 = iVar13 + (unaff_s5 - iVar7);
            }
            else {
              iVar15 = unaff_s5 * 3;
              iVar8 = iVar15 + 3;
            }
            FUN_ram_02d348ba(uVar5,iVar15,iVar8,iVar13 + iVar7);
          }
          if (-1 < (int)unaff_s5) {
            unaff_s5 = (unaff_s5 << 0xe) / uVar16;
            if (param_10 != 0) {
              if (unaff_s5 == 0) {
                FUN_ram_02d3e1e4(*(undefined4 *)(uVar3 + 8),param_3,param_4,uVar6,uVar4,param_5);
              }
              else {
                for (iVar7 = 0; iVar7 < param_5; iVar7 = iVar7 + 1) {
                  sVar2 = *param_3;
                  sVar1 = *param_4;
                  *param_3 = (short)(sVar2 * 0x5a82 + sVar1 * 0x5a82 >> 0xf);
                  param_3 = param_3 + 1;
                  *param_4 = (short)(sVar1 * 0x5a82 + sVar2 * -0x5a82 >> 0xf);
                  param_4 = param_4 + 1;
                }
              }
            }
LAB_ram_02d3e832:
            uVar16 = 0;
            goto LAB_ram_02d3e634;
          }
        }
        pcVar9 = "assertion failed: itheta>=0";
        uVar14 = 0x346;
        goto LAB_ram_02d3e59e;
      }
      goto LAB_ram_02d3e5a4;
    }
    if (uVar17 != 0) {
      uVar16 = 1;
LAB_ram_02d3e460:
      unaff_s5 = FUN_ram_02d41496(param_3,param_4,param_10,param_5,param_1[0xb]);
      goto LAB_ram_02d3e47a;
    }
    local_4c = FUN_ram_02d34786(uVar5);
    uVar16 = uVar17;
LAB_ram_02d3e5f4:
    uVar17 = uVar16;
  }
  else {
    uVar16 = ((int)*(short *)(&DAT_ram_02e8a95c + (uVar16 & 7) * 2) >>
             (0xeU - ((int)uVar11 >> 3) & 0x1f)) + 1U & 0xfffffffe;
    if ((int)uVar16 < 0x101) goto LAB_ram_02d3e448;
    pcVar9 = "assertion failed: qn <= 256";
    uVar14 = 0x29d;
LAB_ram_02d3e59e:
    FUN_ram_02d31168(pcVar9,"celt/bands.c",uVar14);
LAB_ram_02d3e5a4:
    if (param_10 == 0) {
      uVar16 = 0;
      goto LAB_ram_02d3e634;
    }
    uVar16 = uVar17;
    if (uVar17 == 0) goto LAB_ram_02d3e5f4;
    if (((int)unaff_s5 < 0x2001) || (param_1[0xd] != 0)) {
      uVar16 = 0;
    }
    else {
      psVar12 = local_38;
      for (iVar7 = 0; iVar7 < param_5; iVar7 = iVar7 + 1) {
        *psVar12 = -*psVar12;
        psVar12 = psVar12 + 1;
      }
      uVar16 = 1;
    }
    FUN_ram_02d3e1e4(*(undefined4 *)(uVar3 + 8),param_3,local_38,uVar6,uVar4,param_5);
  }
  if ((*param_6 < 0x11) || ((int)param_1[8] < 0x11)) {
    uVar16 = 0;
  }
  else if (uVar17 == 0) {
    uVar16 = FUN_ram_02d40260(uVar5,2);
  }
  else {
    FUN_ram_02d3492e(uVar5,uVar16,2);
  }
  if (param_1[0xd] == 0) {
    unaff_s5 = 0;
  }
  else {
    uVar16 = 0;
    unaff_s5 = 0;
  }
LAB_ram_02d3e634:
  iVar7 = FUN_ram_02d34786(uVar5);
  *param_6 = *param_6 - (iVar7 - local_4c);
  if (unaff_s5 == 0) {
    *param_11 = (1 << (param_7 & 0x1f)) - 1U & *param_11;
    uVar4 = 0x7fff;
    uVar3 = 0xffffc000;
    uVar17 = 0;
  }
  else if (unaff_s5 == 0x4000) {
    uVar17 = 0x7fff;
    *param_11 = (1 << (param_7 & 0x1f)) + -1 << (param_7 & 0x1f) & *param_11;
    uVar4 = 0;
    uVar3 = 0x4000;
  }
  else {
    uVar4 = FUN_ram_02d3e2c4((int)(short)unaff_s5);
    uVar17 = FUN_ram_02d3e2c4((int)(short)(0x4000 - (short)unaff_s5));
    sVar2 = FUN_ram_02d3e30e(uVar17,uVar4);
    uVar3 = (int)(short)(((short)param_5 + -1) * 0x80) * (int)sVar2 + 0x4000 >> 0xf;
  }
  *param_2 = uVar16;
  param_2[1] = uVar4;
  param_2[2] = uVar17;
  param_2[3] = uVar3;
  param_2[4] = unaff_s5;
  param_2[5] = iVar7 - local_4c;
  return;
}
