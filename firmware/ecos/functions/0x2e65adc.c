// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d82f4e、FUN_ram_02d8b142、FUN_ram_02d8adb8、FUN_ram_02e65874，操作全局量 LAB_ram_02e65c0c、LAB_ram_02e65d10，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e65adc
// 地址：0x2e65adc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65adc(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  int unaff_gp;
  undefined4 local_50;
  int local_4c;
  int local_48;
  uint local_44;

  piVar13 = *(int **)(param_1[3] + 0x1c4);
  iVar12 = *piVar13;
  pcVar20 = (char *)(*(int *)(iVar12 + 0x24) + (uint)*(byte *)(iVar12 + 0x22));
  if ((pcVar20 != (char *)0x0) && (*pcVar20 == 'G')) {
    bVar1 = pcVar20[1];
    uVar17 = (uint)(byte)pcVar20[2] + (bVar1 & 0x1f) * 0x100;
    bVar2 = pcVar20[3];
    uVar21 = bVar2 & 0xf;
    uVar19 = (bVar2 & 0x30) >> 4;
    if (uVar17 != 0x1fff) {
      for (puVar15 = *(ushort **)(iVar12 + 0x34); puVar15 != (ushort *)0x0;
          puVar15 = *(ushort **)(puVar15 + 8)) {
        if (*puVar15 == uVar17) {
          uVar14 = uVar17;
          if ((bVar1 >> 6 & 1) != 0) {
            uVar14 = uVar17 | 0x10000;
            *(undefined1 *)(puVar15 + 2) = 1;
          }
          if (((char)bVar1 < '\0') &&
             (uVar14 = uVar14 | 0x20000, *(int *)(unaff_gp + -0x1defc) == 0x62700)) {
            FUN_ram_02e6869e(unaff_gp + -0x244f8,uVar17);
          }
          if ((bVar2 >> 6 != 0) &&
             (uVar14 = uVar14 | 0x40000, *(int *)(unaff_gp + -0x1defc) == 0x62700)) {
            FUN_ram_02e6869e(unaff_gp + -0x244e4,uVar17);
          }
          if ((uVar19 & 1) == 0) break;
          uVar10 = (uint)*(byte *)((int)puVar15 + 3);
          if (((uVar10 != 0xff) && (uVar21 != (uVar10 + 1 & 0xf))) &&
             (uVar14 = uVar14 | 0x80000, *(int *)(unaff_gp + -0x1defc) == 0x62700)) {
            FUN_ram_02e6869e(unaff_gp + -0x244c8,uVar17,uVar10,uVar21);
          }
          *(char *)((int)puVar15 + 3) = (char)uVar21;
          cVar5 = *(char *)(iVar12 + 0x22) + '\x04';
          *(char *)(iVar12 + 0x22) = cVar5;
          if ((uVar19 & 2) != 0) {
            if (0xb7 < (byte)(pcVar20[4] + 1U)) break;
            *(byte *)(iVar12 + 0x22) = cVar5 + pcVar20[4] + 1U;
          }
          if ((char)puVar15[1] == '\0') {
            uVar17 = 1;
LAB_ram_02e65c0c:
            if (*(int *)(iVar12 + 0x8c) != 0) {
              FUN_ram_02d82f4e(*(int *)(iVar12 + 0x8c),uVar17,piVar13 + 1);
              iVar8 = piVar13[1];
              if (iVar8 != 0) {
                if ((uVar17 & 5) == 0) {
                  if ((uVar17 & 10) != 0) {
                    uVar6 = *(undefined4 *)(iVar8 + 0x1d0);
                    param_1[8] = iVar8;
                    param_1[5] = uVar6;
                  }
                }
                else {
                  uVar6 = *(undefined4 *)(iVar8 + 0x1d0);
                  param_1[7] = iVar8;
                  param_1[4] = uVar6;
                }
              }
            }
          }
          else if ((char)puVar15[1] == '\x01') {
            uVar17 = 2;
            goto LAB_ram_02e65c0c;
          }
          switch((char)puVar15[1]) {
          case '\0':
            if ((char)puVar15[2] == '\x01') {
              FUN_ram_02d8b142(param_1,0);
              FUN_ram_02d8adb8(param_1,1,0);
              iVar18 = param_1[3];
              iVar9 = *(int *)(puVar15 + 4);
              piVar13 = *(int **)(iVar18 + 0x1c4);
              iVar16 = *piVar13;
              *(undefined4 *)(iVar18 + 8) = *(undefined4 *)(iVar9 + 0x5c);
              iVar8 = 1;
              if ((uVar14 >> 0x10 & 1) != 0) {
                if (*(int *)(iVar16 + 0x84) != 0) {
                  iVar8 = FUN_ram_02e65874(param_1,iVar16,iVar18 + -0xd8);
                }
                *(undefined1 *)(iVar16 + 0x88) = 1;
              }
              FUN_ram_02d10ba6(*(int *)(iVar16 + 0x84) + *(int *)(iVar16 + 0x80),
                               *(int *)(iVar16 + 0x24) + (uint)*(byte *)(iVar16 + 0x22),
                               (uint)*(byte *)(iVar16 + 0x23) - (uint)*(byte *)(iVar16 + 0x22));
              iVar7 = piVar13[1];
              uVar17 = ((uint)*(byte *)(iVar16 + 0x23) - (uint)*(byte *)(iVar16 + 0x22)) +
                       *(int *)(iVar16 + 0x84);
              *(uint *)(iVar16 + 0x84) = uVar17;
              if (*(int *)(iVar7 + 0xa4) == 4) {
                if (0xbc00 < uVar17) goto LAB_ram_02e65d10;
              }
              else if ((0x3c00 < uVar17) || ((*(uint *)(param_1[0x43] + 0x30) & 1) != 0)) {
LAB_ram_02e65d10:
                iVar8 = FUN_ram_02e65874(param_1,iVar16,iVar18 + -0xd8);
              }
              *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(iVar18 + 8);
              goto joined_r0x02e65dbe;
            }
            goto switchD_ram_02e65c3e_caseD_2;
          case '\x01':
            if ((char)puVar15[2] == '\x01') {
              FUN_ram_02d8b142(param_1,1);
              FUN_ram_02d8adb8(param_1,2,0);
              iVar9 = *(int *)(puVar15 + 4);
              iVar16 = param_1[3];
              iVar8 = **(int **)(iVar16 + 0x1c4);
              *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar9 + 0x5c);
              *(undefined1 *)(param_1 + 0xc) = 0;
              if ((uVar14 >> 0x10 & 1) != 0) {
                *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar16 + 0x24);
                *(undefined1 *)(param_1 + 0xc) = 1;
              }
              param_1[1] = (uint)*(byte *)(iVar8 + 0x22);
              uVar6 = *(undefined4 *)(iVar8 + 0x24);
              param_1[2] = (uint)*(byte *)(iVar8 + 0x23);
              *param_1 = uVar6;
              goto LAB_ram_02e65d94;
            }
          default:
            goto switchD_ram_02e65c3e_caseD_2;
          case '\x03':
            iVar8 = *(int *)(puVar15 + 4);
            uVar17 = (uint)*(byte *)(iVar12 + 0x23) - (uint)*(byte *)(iVar12 + 0x22);
            if (iVar8 != 0) {
              if ((uVar14 & 0x10000) == 0) {
LAB_ram_02e65ed4:
                if (*(int *)(iVar8 + 0x50) != 0) {
                  uVar19 = (uint)*(ushort *)(iVar8 + 0x4c);
                  if (uVar17 <= *(ushort *)(iVar8 + 0x4c)) {
                    uVar19 = uVar17;
                  }
                  FUN_ram_02e658f6(iVar12,iVar8,uVar19);
                  uVar19 = *(ushort *)(iVar8 + 0x4c) - uVar19;
                  *(short *)(iVar8 + 0x4c) = (short)uVar19;
                  if ((uVar19 & 0xffff) == 0) {
                    FUN_ram_02d10b6c(&local_50,0,0x20);
                    local_50 = 2;
                    local_4c = 5;
                    FUN_ram_02d1a954(*(undefined4 *)(iVar8 + 0x48),&local_50,0x20);
                  }
                  goto switchD_ram_02e65c3e_caseD_2;
                }
              }
              else {
                iVar9 = *(int *)(iVar12 + 0x24) + (uint)*(byte *)(iVar12 + 0x22);
                uVar19 = (uint)CONCAT11(*(undefined1 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 5));
                if (uVar19 != 0) {
                  uVar19 = uVar19 + 6;
                }
                *(short *)(iVar8 + 0x4c) = (short)uVar19;
                *(uint *)(iVar8 + 0x50) = uVar19;
                if (uVar19 != 0) goto LAB_ram_02e65ed4;
              }
              FUN_ram_02e658f6(iVar12,iVar8);
              goto switchD_ram_02e65c3e_caseD_2;
            }
            iVar8 = unaff_gp + -0x2447c;
            break;
          case '\x04':
            pcVar11 = *(code **)(*(int *)(puVar15 + 4) + 0x54);
            if (pcVar11 != (code *)0x0) {
              local_50 = *(undefined4 *)(*(int *)(puVar15 + 4) + 0x58);
              local_4c = *(int *)(iVar12 + 0x24) + (uint)*(byte *)(iVar12 + 0x22);
              local_48 = (uint)*(byte *)(iVar12 + 0x23) - (uint)*(byte *)(iVar12 + 0x22);
              if (local_48 != 0) {
                local_44 = uVar14;
                (*pcVar11)(&local_50);
              }
            }
            goto switchD_ram_02e65c3e_caseD_2;
          case '\x05':
            pcVar20 = *(char **)(puVar15 + 4);
            uVar3 = *(undefined1 *)(iVar12 + 0x23);
            if (pcVar20 != (char *)0x0) {
              if ((uVar14 & 0x10000) != 0) {
                cVar4 = *(byte *)(iVar12 + 0x22) + 1;
                cVar5 = *(char *)(*(int *)(iVar12 + 0x24) + (uint)*(byte *)(iVar12 + 0x22));
                if ((cVar5 == '\0') || (*(short *)(pcVar20 + 0xc) < 1)) goto LAB_ram_02e65e4c;
                *(char *)(iVar12 + 0x22) = cVar4;
                *(char *)(iVar12 + 0x23) = cVar4 + cVar5;
                goto LAB_ram_02e65e6e;
              }
              if (0 < *(short *)(pcVar20 + 0xc)) goto LAB_ram_02e65e2a;
              goto switchD_ram_02e65c3e_caseD_2;
            }
            iVar8 = unaff_gp + -0x244a0;
          }
          FUN_ram_02e6869e(iVar8);
          break;
        }
      }
    }
  }
  goto switchD_ram_02e65c3e_caseD_2;
  while (iVar8 = (**(code **)(pcVar20 + 0x14))(iVar12,pcVar20,0,*(code **)(pcVar20 + 0x14)),
        iVar8 != 0) {
LAB_ram_02e65e6e:
    if (*pcVar20 != '\0') goto switchD_ram_02e65c3e_caseD_2;
  }
LAB_ram_02e65e4c:
  *(char *)(iVar12 + 0x22) = cVar4 + cVar5;
  *(undefined1 *)(iVar12 + 0x23) = uVar3;
  do {
    if (*pcVar20 != '\0') break;
    iVar8 = (**(code **)(pcVar20 + 0x14))(iVar12,pcVar20,1,*(code **)(pcVar20 + 0x14));
  } while (iVar8 != 0);
  goto switchD_ram_02e65c3e_caseD_2;
  while (iVar8 = (**(code **)(pcVar20 + 0x14))(iVar12,pcVar20,0,*(code **)(pcVar20 + 0x14)),
        iVar8 != 0) {
LAB_ram_02e65e2a:
    if (*pcVar20 != '\0') break;
  }
  goto switchD_ram_02e65c3e_caseD_2;
  while (iVar8 = (**(code **)(iVar16 + 8))(param_1,*(code **)(iVar16 + 8)), iVar8 == 1) {
LAB_ram_02e65d94:
    iVar8 = FUN_ram_02d7e1f8(1,param_1[3]);
    if (iVar8 != 0) {
      *(undefined4 *)(iVar16 + 8) = *(undefined4 *)(iVar16 + 0x24);
      iVar8 = 2;
      break;
    }
  }
  *(undefined4 *)(iVar9 + 0x5c) = *(undefined4 *)(iVar16 + 8);
joined_r0x02e65dbe:
  if (iVar8 == 2) {
    uVar6 = 2;
    goto LAB_ram_02e65f5a;
  }
switchD_ram_02e65c3e_caseD_2:
  uVar6 = 1;
LAB_ram_02e65f5a:
  *(undefined1 *)(iVar12 + 0x22) = *(undefined1 *)(iVar12 + 0x23);
  *(code **)(iVar12 + 0x30) = FUN_ram_02e65722;
  return uVar6;
}
