// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d463aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d46372
// 地址：0x2d46372
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d46372(char *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                     short param_7,short param_8,short param_9,short param_10)

{
  byte bVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  char acStack_8111 [32673];
  uint local_170 [4];
  short local_160 [4];
  short asStack_158 [4];
  int local_150 [4];
  int local_140 [4];
  int local_130 [7];
  char cStack_111;
  undefined4 auStack_110 [3];
  char acStack_101 [32];
  char acStack_e1 [17];
  int local_d0 [20];
  int local_80 [20];

  iVar12 = 0;
  iVar9 = -10;
  do {
    sVar5 = (short)(iVar9 << 10);
    if (iVar9 < 1) {
      sVar6 = sVar5;
      if (iVar9 == 0) goto LAB_ram_02d463aa;
      sVar6 = sVar5 + 0x66;
      if (iVar9 == -1) {
        sVar5 = 0;
      }
      else {
        sVar5 = sVar5 + 0x466;
      }
    }
    else {
      sVar6 = sVar5 + -0x66;
LAB_ram_02d463aa:
      sVar5 = sVar5 + 0x39a;
    }
    iVar9 = iVar9 + 1;
    local_d0[iVar12] = (int)sVar6 * (int)param_7 >> 0x10;
    local_80[iVar12] = (int)sVar5 * (int)param_7 >> 0x10;
    iVar12 = iVar12 + 1;
    if (iVar9 == 10) {
      local_130[0] = 0;
      local_160[0] = 0;
      iVar12 = 1;
      iVar9 = (int)param_10;
      while (iVar10 = iVar9 + -1, -1 < iVar10) {
        bVar1 = *(byte *)(param_4 + iVar10);
        iVar16 = *(short *)(param_5 + iVar10 * 2) + param_6;
        sVar5 = *(short *)(param_2 + iVar10 * 2);
        iVar18 = (int)*(short *)(param_3 + iVar10 * 2);
        iVar14 = 0;
        iVar4 = iVar9 + -0x111;
        do {
          sVar2 = (short)((int)local_160[iVar14] * (uint)bVar1 >> 8);
          iVar7 = (int)(short)(sVar5 - sVar2) * (int)param_8 >> 0x10;
          uVar8 = iVar7 * (uint)(-0xb < iVar7) | (uint)(iVar7 < -10) * -10;
          uVar8 = uVar8 * ((int)uVar8 < 9) | (uint)(8 < (int)uVar8) * 9;
          *(char *)((int)auStack_110 + iVar14 * 0x10 + iVar4 + 0x110) = (char)uVar8;
          sVar6 = (short)local_d0[uVar8 + 10] + sVar2;
          sVar2 = sVar2 + (short)local_80[uVar8 + 10];
          local_160[iVar14] = sVar6;
          local_160[iVar12 + iVar14] = sVar2;
          if ((int)uVar8 < 3) {
            if ((int)uVar8 < -3) {
              if (uVar8 == 0xfffffffc) {
                uVar8 = (uint)*(byte *)(iVar16 + 1);
                uVar20 = 0x118;
              }
              else {
                uVar20 = uVar8 * -0x2b + 0x6c;
                uVar8 = uVar8 * -0x2b + 0x41;
              }
            }
            else {
              uVar20 = (uint)*(byte *)(uVar8 + iVar16 + 4);
              uVar8 = (uint)*(byte *)(uVar8 + iVar16 + 5);
            }
          }
          else if (uVar8 == 3) {
            uVar20 = (uint)*(byte *)(iVar16 + 7);
            uVar8 = 0x118;
          }
          else {
            uVar20 = uVar8 * 0x2b + 0x6c;
            uVar8 = uVar8 * 0x2b + 0x97;
          }
          iVar13 = (int)(short)(sVar5 - sVar6);
          iVar11 = local_130[iVar14];
          iVar7 = (int)(short)(sVar5 - sVar2);
          local_130[iVar14] = iVar11 + iVar13 * iVar13 * iVar18 + (int)param_9 * uVar20;
          local_130[iVar12 + iVar14] = iVar11 + iVar7 * iVar7 * iVar18 + (int)param_9 * uVar8;
          iVar14 = iVar14 + 1;
        } while (iVar14 != iVar12);
        if (iVar12 < 3) {
          *(char *)((int)auStack_110 + iVar10 + iVar12 * 0x10) =
               *(char *)((int)auStack_110 + iVar9 + -1) + '\x01';
          if (iVar12 == 2) {
            acStack_e1[iVar9] = acStack_101[iVar9] + '\x01';
          }
          iVar14 = iVar12 * 0x20;
          iVar18 = 0;
          iVar12 = iVar12 << 1;
          for (iVar16 = iVar12; iVar9 = iVar10, iVar16 < 4; iVar16 = iVar16 + 1) {
            *(undefined1 *)((int)auStack_110 + iVar18 + iVar10 + iVar14) =
                 *(undefined1 *)((int)auStack_110 + iVar18 + iVar4 + 0x110);
            iVar18 = iVar18 + 0x10;
          }
        }
        else {
          uVar20 = 4;
          uVar8 = 0;
          do {
            iVar14 = local_130[uVar8];
            iVar9 = local_130[uVar20];
            if (iVar9 < iVar14) {
              local_130[uVar8] = iVar9;
              local_140[uVar8] = iVar14;
              local_150[uVar8] = iVar9;
              local_130[uVar20] = iVar14;
              sVar5 = local_160[uVar8];
              sVar6 = local_160[uVar20];
              local_170[uVar8] = uVar20;
              local_160[uVar8] = sVar6;
              local_160[uVar20] = sVar5;
            }
            else {
              local_150[uVar8] = iVar14;
              local_140[uVar8] = iVar9;
              local_170[uVar8] = uVar8;
            }
            uVar8 = uVar8 + 1;
            uVar20 = uVar20 + 1;
          } while (uVar8 != 4);
          while( true ) {
            iVar18 = 0;
            iVar7 = 0x7fffffff;
            iVar16 = 0;
            iVar14 = 0;
            iVar9 = 0;
            do {
              iVar11 = local_140[iVar9];
              bVar3 = iVar11 < iVar7;
              if (bVar3) {
                iVar7 = iVar11;
              }
              if (bVar3) {
                iVar16 = iVar9;
              }
              if (iVar18 < local_150[iVar9]) {
                iVar18 = local_150[iVar9];
                iVar14 = iVar9;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 != 4);
            if (iVar18 <= iVar7) break;
            local_170[iVar14] = local_170[iVar16] ^ 4;
            local_140[iVar16] = 0x7fffffff;
            sVar5 = local_160[iVar16 + 4];
            local_130[iVar14] = local_130[iVar16 + 4];
            local_160[iVar14] = sVar5;
            local_150[iVar14] = 0;
            uVar15 = auStack_110[iVar16 * 4 + 1];
            uVar17 = auStack_110[iVar16 * 4 + 2];
            uVar19 = auStack_110[iVar16 * 4 + 3];
            auStack_110[iVar14 * 4] = auStack_110[iVar16 * 4];
            auStack_110[iVar14 * 4 + 1] = uVar15;
            auStack_110[iVar14 * 4 + 2] = uVar17;
            auStack_110[iVar14 * 4 + 3] = uVar19;
          }
          iVar14 = 0;
          do {
            *(char *)((int)auStack_110 + iVar14 * 4 + iVar4 + 0x110) =
                 *(char *)((int)auStack_110 + iVar14 * 4 + iVar4 + 0x110) +
                 (char)(*(int *)((int)local_170 + iVar14) >> 2);
            iVar14 = iVar14 + 4;
            iVar9 = iVar10;
          } while (iVar14 != 0x10);
        }
      }
      uVar20 = 0;
      iVar9 = 0x7fffffff;
      uVar8 = 0;
      do {
        if (local_130[uVar8] < iVar9) {
          iVar9 = local_130[uVar8];
          uVar20 = uVar8;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 8);
      for (iVar9 = 0; iVar9 < param_10; iVar9 = iVar9 + 1) {
        param_1[iVar9] = *(char *)((int)auStack_110 + (uVar20 & 3) * 0x10 + iVar9);
      }
      *param_1 = (char)((int)uVar20 >> 2) + *param_1;
      return;
    }
  } while( true );
}
