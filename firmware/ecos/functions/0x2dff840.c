// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02d1b5be，操作全局量 LAB_ram_02dffa68，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dff840
// 地址：0x2dff840
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dff840(uint *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_a1;
  int extraout_a1_00;
  int extraout_a1_01;
  int extraout_a1_02;
  uint *puVar5;
  int extraout_a1_03;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint *local_54;
  uint *local_50;
  uint local_48;
  uint local_3c;

  uVar6 = param_1[0x17];
  puVar15 = (undefined4 *)param_1[0x3f];
  if (uVar6 == 0) {
    param_1[0x1ac] = 0;
  }
  else {
    param_1[0x1ac] = (uint)(uVar6 != 1);
    uVar6 = FUN_ram_02d1b476(uVar6 << 3);
    param_1[0x243] = uVar6;
    if (uVar6 != 0) {
      FUN_ram_02d10b6c(uVar6,0,param_1[0x17] << 3);
      puVar12 = param_1 + 0x244;
      param_1[0x13] = param_1[0x13] & 0xfffffeee;
      local_54 = param_1 + 0x94;
      local_50 = param_1 + 0x114;
      local_48 = 0;
      uVar6 = 0;
      while( true ) {
        if (param_1[0x17] <= local_48) {
          param_1[0x1a3] = param_1[0x1a2];
          if (param_1[param_1[0x1a2] + 0x1a4] != 0) {
            param_1[0x13] = param_1[0x13] | 0x100;
          }
          return 0;
        }
        uVar8 = param_1[local_48 * 3 + 0x4a];
        uVar9 = param_1[0x47];
        (*(code *)puVar15[1])(param_2,(code *)puVar15[1],uVar8 & 0xfffffe00,0,0);
        if ((extraout_a1 < 0) ||
           (iVar1 = (*(code *)*puVar15)(param_2,uVar9,0x11800,(code *)*puVar15), iVar1 < 1)) break;
        piVar10 = (int *)(uVar9 + (uVar8 & 0x1ff));
        iVar1 = iVar1 - (uVar8 & 0x1ff);
        if ((code *)param_1[0x3e] != (code *)0x0) {
          (*(code *)param_1[0x3e])(piVar10,iVar1);
        }
        puVar16 = (uint *)(piVar10 + 2);
        uVar8 = uVar8 + 8;
        uVar9 = iVar1 - 8;
        if (*piVar10 + 4U < 8) {
          local_3c = 0;
        }
        else {
          local_3c = *piVar10 - 4;
        }
        iVar1 = local_48 * 8;
        do {
          if (local_3c < 8) break;
          uVar7 = *puVar16;
          uVar11 = puVar16[1] + 1 & 0xfffffffe;
          uVar13 = uVar11 + 8;
          if (local_3c < uVar13) {
            return 1;
          }
          if (uVar9 < uVar13) {
            uVar9 = param_1[0x47];
            (*(code *)puVar15[1])(param_2,(code *)puVar15[1],uVar8 & 0xfffffe00,0,0);
            if (extraout_a1_00 < 0) {
              return 1;
            }
            iVar2 = (*(code *)*puVar15)(param_2,uVar9,0x11800,(code *)*puVar15);
            if (iVar2 < 1) {
              return 1;
            }
            puVar16 = (uint *)(uVar9 + (uVar8 & 0x1ff));
            uVar9 = iVar2 - (uVar8 & 0x1ff);
            if ((code *)param_1[0x3e] != (code *)0x0) {
              (*(code *)param_1[0x3e])(puVar16,uVar9);
            }
          }
          if (uVar7 == 0x68727473) {
            uVar13 = puVar16[3];
            uVar7 = puVar16[4];
            uVar18 = puVar16[5];
            uVar19 = puVar16[6];
            uVar20 = puVar16[7];
            uVar21 = puVar16[8];
            uVar22 = puVar16[9];
            uVar23 = puVar16[10];
            uVar24 = puVar16[0xb];
            *local_54 = puVar16[2];
            local_54[1] = uVar13;
            local_54[2] = uVar7;
            local_54[3] = uVar18;
            local_54[4] = uVar19;
            local_54[5] = uVar20;
            local_54[6] = uVar21;
            local_54[7] = uVar22;
            local_54[8] = uVar23;
            local_54[9] = uVar24;
            uVar13 = puVar16[0xd];
            uVar7 = puVar16[0xe];
            uVar18 = puVar16[0xf];
            uVar19 = puVar16[0x10];
            uVar20 = puVar16[0x11];
            local_54[10] = puVar16[0xc];
            local_54[0xb] = uVar13;
            local_54[0xc] = uVar7;
            local_54[0xd] = uVar18;
            local_54[0xe] = uVar19;
            local_54[0xf] = uVar20;
LAB_ram_02dffa68:
            local_3c = local_3c - 8;
            puVar16 = puVar16 + 2;
            uVar8 = uVar8 + 8;
            uVar13 = uVar11;
          }
          else if (uVar7 < 0x68727474) {
            if (uVar7 == 0x66727473) {
              if (uVar11 < 0x31) {
                FUN_ram_02d10ba6(local_50,puVar16 + 2);
                goto LAB_ram_02dffa68;
              }
              uVar13 = puVar16[3];
              uVar7 = puVar16[4];
              uVar18 = puVar16[5];
              uVar19 = puVar16[6];
              uVar20 = puVar16[7];
              uVar21 = puVar16[8];
              uVar22 = puVar16[9];
              uVar23 = puVar16[10];
              uVar24 = puVar16[0xb];
              *local_50 = puVar16[2];
              local_50[1] = uVar13;
              local_50[2] = uVar7;
              local_50[3] = uVar18;
              local_50[4] = uVar19;
              local_50[5] = uVar20;
              local_50[6] = uVar21;
              local_50[7] = uVar22;
              local_50[8] = uVar23;
              local_50[9] = uVar24;
              uVar13 = puVar16[0xd];
              local_50[10] = puVar16[0xc];
              local_50[0xb] = uVar13;
              puVar14 = (undefined4 *)(param_1[0x243] + iVar1);
              puVar14[1] = uVar11 - 0x12;
              *puVar14 = 0;
              uVar3 = FUN_ram_02d1b476();
              uVar13 = param_1[0x243];
              *puVar14 = uVar3;
              iVar2 = *(int *)(uVar13 + iVar1);
              if (iVar2 == 0) {
                return 1;
              }
              uVar13 = ((int *)(uVar13 + iVar1))[1];
              puVar16 = (uint *)((int)puVar16 + 0x1a);
              local_3c = local_3c - 0x1a;
              uVar8 = uVar8 + 0x1a;
              if (uVar9 < uVar13) {
                FUN_ram_02d10ba6(iVar2,puVar16,uVar9);
                local_3c = local_3c - uVar9;
                uVar8 = uVar8 + uVar9;
                uVar6 = uVar6 + uVar9;
                uVar13 = uVar11;
                while (uVar6 < *(uint *)(param_1[0x243] + iVar1 + 4)) {
                  uVar9 = param_1[0x47];
                  (*(code *)puVar15[1])(param_2,(code *)puVar15[1],uVar8 & 0xfffffe00,0,0);
                  if (extraout_a1_01 < 0) {
                    return 1;
                  }
                  iVar2 = (*(code *)*puVar15)(param_2,uVar9,0x11800,(code *)*puVar15);
                  if (iVar2 < 1) {
                    return 1;
                  }
                  puVar16 = (uint *)(uVar9 + (uVar8 & 0x1ff));
                  uVar9 = iVar2 - (uVar8 & 0x1ff);
                  uVar7 = ((undefined4 *)(param_1[0x243] + iVar1))[1];
                  uVar3 = *(undefined4 *)(param_1[0x243] + iVar1);
                  uVar11 = uVar7 - uVar6;
                  if (uVar11 < 0x11801) {
                    FUN_ram_02d10ba6(uVar3,puVar16,uVar11);
                    uVar6 = uVar7;
                    uVar13 = uVar11;
                  }
                  else {
                    FUN_ram_02d10ba6(uVar3,puVar16,uVar9);
                    local_3c = local_3c - uVar9;
                    uVar8 = uVar8 + uVar9;
                    uVar6 = uVar6 + uVar9;
                  }
                }
              }
              else {
                FUN_ram_02d10ba6(iVar2,puVar16,uVar13);
              }
            }
          }
          else if (uVar7 == 0x6e727473) {
            if (5 < uVar11) {
              puVar17 = puVar16 + 2;
              do {
                puVar5 = (uint *)((int)puVar17 + 1);
                if ((byte)*puVar17 - 0x61 < 0x1a) {
                  *(byte *)puVar17 = (byte)*puVar17 - 0x20;
                }
                puVar17 = puVar5;
              } while (puVar5 != (uint *)((int)puVar16 + 0xd));
            }
          }
          else if (uVar7 == 0x78646e69) {
            if ((*(char *)((int)param_1 + 0xc9) == '\0') && ((char)param_1[0x2a8] != '\0')) {
              param_1[0x12] = param_1[0x12] & 0xfffffffb;
            }
            else {
              param_1[0x12] = param_1[0x12] & 0xfffffffb | 0x10;
              if (uVar9 < 0x21) {
                uVar9 = param_1[0x47];
                (*(code *)puVar15[1])(param_2,(code *)puVar15[1],uVar8 & 0xfffffe00,0,0);
                if (extraout_a1_02 < 0) {
                  return 1;
                }
                iVar2 = (*(code *)*puVar15)(param_2,uVar9,0x11800,(code *)*puVar15);
                if (iVar2 < 1) {
                  return 1;
                }
                uVar13 = uVar8 & 0x1ff;
                puVar16 = (uint *)(uVar9 + uVar13);
                uVar9 = puVar16[1];
                uVar7 = puVar16[2];
                uVar18 = puVar16[3];
                uVar19 = puVar16[4];
                uVar20 = puVar16[5];
                uVar21 = puVar16[6];
                uVar22 = puVar16[7];
                *puVar12 = *puVar16;
                puVar12[1] = uVar9;
                puVar12[2] = uVar7;
                puVar12[3] = uVar18;
                puVar12[4] = uVar19;
                puVar12[5] = uVar20;
                puVar12[6] = uVar21;
                puVar12[7] = uVar22;
                uVar8 = uVar8 + 0x20;
                local_3c = local_3c - 0x20;
                uVar9 = (-0x20 - uVar13) + iVar2;
                uVar13 = uVar11 - 0x18;
              }
              else {
                uVar7 = puVar16[1];
                uVar11 = puVar16[2];
                uVar18 = puVar16[3];
                uVar19 = puVar16[4];
                uVar20 = puVar16[5];
                uVar21 = puVar16[6];
                uVar22 = puVar16[7];
                *puVar12 = *puVar16;
                puVar12[1] = uVar7;
                puVar12[2] = uVar11;
                puVar12[3] = uVar18;
                puVar12[4] = uVar19;
                puVar12[5] = uVar20;
                puVar12[6] = uVar21;
                puVar12[7] = uVar22;
              }
              puVar12[8] = 0;
              if (puVar12[3] != 0) {
                uVar7 = FUN_ram_02d1b476(puVar12[3] << 4);
                puVar12[8] = uVar7;
              }
              if (puVar12[8] == 0) {
                for (puVar17 = param_1; puVar17 != puVar12 + -0x244; puVar17 = puVar17 + 9) {
                  if (puVar17[0x24c] != 0) {
                    FUN_ram_02d1b5be();
                    puVar17[0x24c] = 0;
                  }
                }
              }
              uVar7 = puVar12[8];
              iVar2 = uVar13 + uVar8;
              uVar11 = 0;
              puVar17 = puVar16 + 8;
              while( true ) {
                puVar5 = (uint *)(uVar7 + uVar11 * 0x10);
                uVar13 = iVar2 - uVar8;
                if (puVar12[3] <= uVar11) break;
                if (uVar9 < 0x10) {
                  uVar9 = param_1[0x47];
                  (*(code *)puVar15[1])(param_2,(code *)puVar15[1],uVar8 & 0xfffffe00,0,0);
                  if (extraout_a1_03 < 0) {
                    return 1;
                  }
                  iVar4 = (*(code *)*puVar15)(param_2,uVar9,0x11800,(code *)*puVar15);
                  if (iVar4 < 1) {
                    return 1;
                  }
                  puVar17 = (uint *)(uVar9 + (uVar8 & 0x1ff));
                  uVar9 = iVar4 - (uVar8 & 0x1ff);
                  puVar16 = puVar17;
                }
                uVar13 = puVar17[1];
                uVar18 = puVar17[2];
                uVar19 = puVar17[3];
                *puVar5 = *puVar17;
                puVar5[1] = uVar13;
                puVar5[2] = uVar18;
                puVar5[3] = uVar19;
                puVar17 = puVar17 + 4;
                uVar8 = uVar8 + 0x20;
                local_3c = local_3c - 0x20;
                uVar9 = uVar9 - 0x20;
                uVar11 = uVar11 + 1;
              }
            }
          }
          puVar16 = (uint *)((int)puVar16 + uVar13);
          local_3c = local_3c - uVar13;
          uVar8 = uVar8 + uVar13;
          uVar9 = uVar9 - uVar13;
        } while (local_3c != 0);
        puVar12 = puVar12 + 9;
        local_48 = local_48 + 1;
        local_54 = local_54 + 0x10;
        local_50 = local_50 + 0xc;
      }
    }
  }
  return 1;
}
