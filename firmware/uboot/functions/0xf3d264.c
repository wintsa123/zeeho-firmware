// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3bdac、FUN_00f3be70、FUN_00f592b4、FUN_00f19ce4，使用字符串 "NAND device: Manufacturer ID: 0x%02x, Chip ID…"，并访问全局量 LAB_00f3a204，按多分支选择处理路径。
// 名称：FUN_00f3d264
// 地址：0xf3d264
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int * FUN_00f3d264(int param_1,int param_2,int *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  code *pcVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  byte local_28 [8];

  iVar19 = *(int *)(param_1 + 0xa4);
  if (*(int *)(iVar19 + 0x54) == 0) {
    *(undefined4 *)(iVar19 + 0x54) = 0x14;
  }
  uVar16 = *(uint *)(iVar19 + 0x58) & 2;
  if (*(int *)(iVar19 + 0x34) == 0) {
    *(code **)(iVar19 + 0x34) = FUN_00f3c914;
  }
  if (*(int *)(iVar19 + 0x38) == 0) {
    *(code **)(iVar19 + 0x38) = FUN_00f3b450;
  }
  if (*(int *)(iVar19 + 0x1c) == 0) {
    *(code **)(iVar19 + 0x1c) = FUN_00f3c07c;
  }
  if (*(int *)(iVar19 + 8) == 0) {
    pcVar18 = (code *)&LAB_00f3a204;
    if (uVar16 == 0) {
      pcVar18 = FUN_00f3a1f0;
    }
    *(code **)(iVar19 + 8) = pcVar18;
  }
  if (*(int *)(iVar19 + 0xc) == 0) {
    *(undefined1 **)(iVar19 + 0xc) = &LAB_00f3a21c;
  }
  if (*(int *)(iVar19 + 0x20) == 0) {
    *(code **)(iVar19 + 0x20) = FUN_00f3b58c;
  }
  if (*(int *)(iVar19 + 0x24) == 0) {
    *(code **)(iVar19 + 0x24) = FUN_00f3d088;
  }
  if (*(int *)(iVar19 + 0x10) == 0) {
    puVar9 = &LAB_00f3a2cc;
    if (uVar16 == 0) {
      puVar9 = &LAB_00f3a230;
    }
    *(undefined1 **)(iVar19 + 0x10) = puVar9;
  }
  if (*(int *)(iVar19 + 0x14) == 0) {
    pcVar18 = (code *)&LAB_00f3a300;
    if (uVar16 == 0) {
      pcVar18 = FUN_00f3a25c;
    }
    *(code **)(iVar19 + 0x14) = pcVar18;
  }
  if (*(int *)(iVar19 + 0x18) == 0) {
    puVar9 = &LAB_00f3a288;
    if (uVar16 != 0) {
      puVar9 = &LAB_00f3a338;
    }
    *(undefined1 **)(iVar19 + 0x18) = puVar9;
  }
  iVar21 = 0;
  if (*(int *)(iVar19 + 0x40) == 0) {
    *(code **)(iVar19 + 0x40) = FUN_00f394e8;
  }
  if (*(int *)(iVar19 + 0x1a8) == 0) {
    *(int *)(iVar19 + 0x1a8) = iVar19 + 0x20c;
  }
  (**(code **)(iVar19 + 0x1c))(param_1,0);
  (**(code **)(iVar19 + 0x34))(param_1,0xff,0xffffffff,0xffffffff);
  (**(code **)(iVar19 + 0x34))(param_1,0x90,0,0xffffffff);
  uVar16 = (**(code **)(iVar19 + 8))(param_1);
  uVar4 = (**(code **)(iVar19 + 8))(param_1);
  (**(code **)(iVar19 + 0x34))(param_1,0x90,0,0xffffffff);
  do {
    bVar3 = (**(code **)(iVar19 + 8))(param_1);
    local_28[iVar21] = bVar3;
    iVar21 = iVar21 + 1;
  } while (iVar21 != 8);
  uVar22 = (uint)local_28[0];
  if ((uVar22 != uVar16) || (uVar23 = (uint)local_28[1], uVar23 != uVar4)) {
LAB_00f3d444:
    piVar20 = (int *)0xffffffed;
    goto LAB_00f3db48;
  }
  if (param_3 == (int *)0x0) {
    param_3 = &DAT_00f5be48;
  }
  do {
    piVar20 = param_3;
    param_3 = piVar20 + 9;
    iVar21 = *piVar20;
    if (iVar21 == 0) break;
  } while ((((piVar20[6] != 0) &&
            (piVar20[6] !=
             ((uint)local_28[3] << 0x10 | (uint)local_28[2] << 0x18 | (uint)local_28[5] |
             (uint)local_28[4] << 8))) ||
           ((uVar7 = piVar20[1], (uVar7 & 0xff00) != 0 && (uVar22 != (int)uVar7 >> 8)))) ||
          ((uVar7 & 0xff) != uVar23));
  if ((piVar20[1] & 0xff00U) == 0) {
    *(undefined4 *)(iVar19 + 0x9c) = 0;
    if ((iVar21 == 0) || (piVar20[2] == 0)) {
      (**(code **)(iVar19 + 0x34))(param_1,0x90,0x20,0xffffffff);
      iVar21 = (**(code **)(iVar19 + 8))(param_1);
      if ((iVar21 == 0x4f) &&
         (((iVar21 = (**(code **)(iVar19 + 8))(param_1), iVar21 == 0x4e &&
           (iVar21 = (**(code **)(iVar19 + 8))(param_1), iVar21 == 0x46)) &&
          (iVar21 = (**(code **)(iVar19 + 8))(param_1), iVar21 == 0x49)))) {
        iVar21 = 3;
        (**(code **)(iVar19 + 0x34))(param_1,0xec,0,0xffffffff);
        do {
          (**(code **)(iVar19 + 0x14))(param_1,iVar19 + 0xa0,0x100);
          iVar6 = 0;
          uVar15 = 0x4f4e;
          do {
            uVar15 = uVar15 ^ (ushort)*(byte *)(iVar19 + 0xa0 + iVar6) << 8;
            iVar17 = 8;
            do {
              if ((uVar15 & 0x8000) == 0) {
                uVar14 = 0;
              }
              else {
                uVar14 = 0x8005;
              }
              iVar17 = iVar17 + -1;
              uVar15 = uVar14 ^ uVar15 << 1;
            } while (iVar17 != 0);
            iVar6 = iVar6 + 1;
          } while (iVar6 != 0xfe);
          if (uVar15 == *(ushort *)(iVar19 + 0x19e)) {
            uVar15 = *(ushort *)(iVar19 + 0xa4);
            if ((uVar15 & 0x20) == 0) {
              if ((uVar15 & 0x10) != 0) {
                uVar12 = 0x16;
                goto LAB_00f3dcb0;
              }
              if ((uVar15 & 8) != 0) {
                uVar12 = 0x15;
                goto LAB_00f3dcb0;
              }
              if ((uVar15 & 4) != 0) {
                uVar12 = 0x14;
                goto LAB_00f3dcb0;
              }
              if ((uVar15 & 2) != 0) {
                uVar12 = 10;
                goto LAB_00f3dcb0;
              }
              *(undefined4 *)(iVar19 + 0x9c) = 0;
            }
            else {
              uVar12 = 0x17;
LAB_00f3dcb0:
              *(undefined4 *)(iVar19 + 0x9c) = uVar12;
            }
            if (*(int *)(iVar19 + 0x9c) != 0) {
              FUN_00f3bdac(iVar19 + 0xc0,0xc);
              FUN_00f3bdac(iVar19 + 0xcc,0x14);
              if (*(int *)(param_1 + 0x24) == 0) {
                *(int *)(param_1 + 0x24) = iVar19 + 0xcc;
              }
              iVar21 = *(int *)(iVar19 + 0xf0);
              *(int *)(param_1 + 0x14) = iVar21;
              uVar7 = iVar21 * *(int *)(iVar19 + 0xfc);
              *(uint *)(param_1 + 0x10) = uVar7;
              *(uint *)(param_1 + 0x18) = (uint)*(ushort *)(iVar19 + 0xf4);
              uVar2 = (ulonglong)*(byte *)(iVar19 + 0x104) * (ulonglong)*(uint *)(iVar19 + 0x100);
              lVar1 = (ulonglong)uVar7 * (uVar2 & 0xffffffff);
              *(int *)(iVar19 + 0x78) = (int)lVar1;
              *(uint *)(iVar19 + 0x7c) =
                   uVar7 * (int)(uVar2 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
              if ((*(byte *)(iVar19 + 0xa6) & 1) == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = 2;
              }
              goto LAB_00f3d998;
            }
            break;
          }
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
    }
    if (*piVar20 == 0) goto LAB_00f3d444;
    uVar7 = piVar20[3];
    if (*(int *)(param_1 + 0x24) == 0) {
      *(int *)(param_1 + 0x24) = *piVar20;
    }
    *(uint *)(iVar19 + 0x7c) = uVar7 >> 0xc;
    uVar10 = piVar20[2];
    *(uint *)(iVar19 + 0x78) = uVar7 << 0x14;
    if (uVar10 == 0) {
      if (*(code **)(iVar19 + 0x2c) == (code *)0x0) {
        iVar21 = 7;
        *(byte *)(iVar19 + 0x90) = local_28[2];
        uVar10 = (uint)local_28[3];
LAB_00f3d6c8:
        if (local_28[iVar21] == 0) goto code_r0x00f3d6d4;
        iVar6 = 1;
        do {
          iVar17 = 0;
          iVar5 = iVar17;
          do {
            while (iVar17 = iVar17 + iVar6, 7 < iVar17) {
              iVar17 = iVar5 + 1;
              iVar5 = iVar17;
              if (iVar6 <= iVar17) goto LAB_00f3d738;
            }
          } while (local_28[iVar5] == local_28[iVar17]);
          iVar6 = iVar6 + 1;
        } while (iVar6 != 8);
        if (iVar21 == 7) {
LAB_00f3d8b0:
          uVar7 = 0x400 << (uVar10 & 3);
          *(uint *)(param_1 + 0x14) = uVar7;
          *(uint *)(param_1 + 0x18) = (8 << ((uVar10 & 7) >> 2)) * (uVar7 >> 9);
          if ((local_28[3] & 0x40) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 2;
          }
          *(int *)(param_1 + 0x10) = 0x10000 << ((uVar10 & 0x3f) >> 4);
          goto LAB_00f3d970;
        }
        iVar6 = iVar21 + 1;
LAB_00f3d738:
        if (iVar6 != 6) goto LAB_00f3d8b0;
        uVar7 = (int)uVar10 >> 4;
        if (local_28[0] == 0xec) {
          if (((local_28[2] & 0xc) != 0) && (local_28[5] != 0)) {
            *(int *)(param_1 + 0x14) = 0x800 << (uVar10 & 3);
            switch(uVar7 & 4 | (int)uVar10 >> 2 & 3U) {
            case 1:
              uVar12 = 0x80;
              break;
            case 2:
              uVar12 = 0xda;
              break;
            case 3:
              uVar12 = 400;
              break;
            case 4:
              uVar12 = 0x1b4;
              break;
            case 5:
              uVar12 = 0x200;
              break;
            default:
              uVar12 = 0x280;
            }
            *(undefined4 *)(param_1 + 0x18) = uVar12;
            uVar7 = (int)uVar10 >> 5 & 4U | uVar7 & 3;
LAB_00f3d7e8:
            iVar21 = 0x20000;
LAB_00f3d8a0:
            *(int *)(param_1 + 0x10) = iVar21 << uVar7;
            goto LAB_00f3d8a8;
          }
          goto LAB_00f3d8b0;
        }
        if ((local_28[0] != 0xad) || ((local_28[2] & 0xc) == 0)) goto LAB_00f3d8b0;
        *(int *)(param_1 + 0x14) = 0x800 << (uVar10 & 3);
        switch(uVar7 & 4 | (int)uVar10 >> 2 & 3U) {
        case 0:
          uVar12 = 0x80;
          break;
        case 1:
          uVar12 = 0xe0;
          break;
        case 2:
          uVar12 = 0x1c0;
          break;
        case 3:
          uVar12 = 0x40;
          break;
        case 4:
          uVar12 = 0x20;
          break;
        case 5:
          uVar12 = 0x10;
          break;
        default:
          uVar12 = 0x280;
        }
        *(undefined4 *)(param_1 + 0x18) = uVar12;
        uVar7 = (int)uVar10 >> 5 & 4U | uVar7 & 3;
        if (uVar7 < 3) goto LAB_00f3d7e8;
        if (uVar7 != 3) {
          iVar21 = 0x10000;
          goto LAB_00f3d8a0;
        }
        *(undefined4 *)(param_1 + 0x10) = 0xc0000;
LAB_00f3d8a8:
        uVar7 = 0;
      }
      else {
        uVar7 = (**(code **)(iVar19 + 0x2c))(param_1,iVar19);
      }
    }
    else {
      uVar7 = piVar20[5];
      *(int *)(param_1 + 0x10) = piVar20[4];
      uVar7 = uVar7 & 2;
      *(uint *)(param_1 + 0x14) = uVar10;
      *(uint *)(param_1 + 0x18) = uVar10 >> 5;
      if (((((local_28[0] == 1) && (local_28[4] != 0)) && (local_28[5] == 0)) &&
          ((local_28[6] == '\0' && (local_28[7] == '\0')))) && (uVar10 == 0x200)) {
        *(int *)(param_1 + 0x10) = 0x20000 << ((local_28[3] & 3) << 1);
      }
    }
LAB_00f3d970:
    uVar10 = piVar20[5] | *(uint *)(iVar19 + 0x58);
    *(uint *)(iVar19 + 0x58) = uVar10;
    if ((uVar22 != 0xec) && (piVar20[2] == 0)) {
      *(uint *)(iVar19 + 0x58) = uVar10 & 0xffffffe3;
    }
  }
  else {
    uVar7 = 0;
    if (*(int *)(param_1 + 0x24) == 0) {
      *(int *)(param_1 + 0x24) = iVar21;
    }
    uVar10 = piVar20[2];
    *(int *)(param_1 + 0x10) = piVar20[4];
    *(uint *)(param_1 + 0x18) = uVar10 & 0x7ff;
    uVar11 = piVar20[3];
    *(uint *)(param_1 + 0x14) = uVar10 & 0xfffff800;
    *(uint *)(iVar19 + 0x7c) = uVar11 >> 0xc;
    *(uint *)(iVar19 + 0x78) = uVar11 << 0x14;
    *(uint *)(iVar19 + 0x58) = *(uint *)(iVar19 + 0x58) | piVar20[5];
    *(int *)(iVar19 + 0x224) = piVar20[8];
  }
LAB_00f3d998:
  for (iVar21 = 0; ((&DAT_00f5c88c)[iVar21 * 2] != 0 && ((&DAT_00f5c88c)[iVar21 * 2] != uVar22));
      iVar21 = iVar21 + 1) {
  }
  uVar10 = *(uint *)(iVar19 + 0x58);
  if (uVar7 != (uVar10 & 2)) {
    piVar20 = (int *)&DAT_ffffffea;
    goto LAB_00f3db48;
  }
  uVar11 = *(uint *)(param_1 + 0x14);
  if ((uVar11 < 0x201) && (uVar7 == 0)) {
    uVar12 = 5;
  }
  else {
    uVar12 = 0;
  }
  *(undefined4 *)(iVar19 + 0x94) = uVar12;
  if ((*(byte *)(iVar19 + 0x90) & 0xc) == 0) {
    if (((local_28[0] != 0xad && local_28[0] != 0xec) && (local_28[0] != 1 && local_28[0] != 0x98))
       && (local_28[0] != 0xc2)) goto LAB_00f3da3c;
LAB_00f3da4c:
    uVar7 = *(uint *)(iVar19 + 0x5c) | 0x8000;
LAB_00f3da54:
    *(uint *)(iVar19 + 0x5c) = uVar7;
  }
  else {
    if (local_28[0] == 0xec || local_28[0] == 0xad) {
      uVar7 = *(uint *)(iVar19 + 0x5c) | 0x10000;
      goto LAB_00f3da54;
    }
LAB_00f3da3c:
    if ((uVar11 == 0x800) && (local_28[0] == 0x2c)) goto LAB_00f3da4c;
  }
  iVar6 = FUN_00f3be70(uVar11);
  iVar17 = *(int *)(iVar19 + 0x78);
  uVar12 = *(undefined4 *)(iVar19 + 0x7c);
  *(int *)(iVar19 + 0x60) = iVar6 + -1;
  iVar6 = FUN_00f592b4(iVar17,uVar12);
  *(int *)(iVar19 + 0x80) = iVar6 + -1;
  iVar6 = FUN_00f3be70(*(undefined4 *)(param_1 + 0x10));
  *(int *)(iVar19 + 100) = iVar6 + -1;
  *(int *)(iVar19 + 0x68) = iVar6 + -1;
  if (iVar17 == 0) {
    iVar6 = FUN_00f3be70(uVar12);
    iVar6 = iVar6 + 0x1f;
  }
  else {
    iVar6 = FUN_00f3be70(iVar17);
    iVar6 = iVar6 + -1;
  }
  *(int *)(iVar19 + 0x6c) = iVar6;
  *(undefined4 *)(iVar19 + 0x98) = 8;
  if ((uVar10 & 0x40) == 0) {
    pcVar18 = FUN_00f3b23c;
  }
  else {
    pcVar18 = FUN_00f3b278;
  }
  *(code **)(iVar19 + 0x3c) = pcVar18;
  if ((0x200 < uVar11) && (*(code **)(iVar19 + 0x34) == FUN_00f3c914)) {
    *(undefined **)(iVar19 + 0x34) = &DAT_00f3cae0;
  }
  iVar6 = *piVar20;
  if (*(int *)(iVar19 + 0x9c) != 0) {
    iVar6 = iVar19 + 0xcc;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x18);
  FUN_00f19ce4("NAND device: Manufacturer ID: 0x%02x, Chip ID: 0x%02x (%s %s), page size: %d, OOB size: %d\n"
               ,uVar22,uVar23,(&DAT_00f5c890)[iVar21 * 2],iVar6,uVar11,uVar12);
  if (piVar20 < (int *)0xfffff001) {
    for (uVar22 = 1; (int)uVar22 < param_2; uVar22 = uVar22 + 1) {
      (**(code **)(iVar19 + 0x1c))(param_1,uVar22);
      (**(code **)(iVar19 + 0x34))(param_1,0xff,0xffffffff,0xffffffff);
      (**(code **)(iVar19 + 0x34))(param_1,0x90,0,0xffffffff);
      uVar23 = (**(code **)(iVar19 + 8))(param_1);
      if ((uVar16 != uVar23) || (uVar23 = (**(code **)(iVar19 + 8))(param_1), uVar4 != uVar23))
      break;
    }
    iVar21 = *(int *)(iVar19 + 0x7c);
    uVar16 = *(uint *)(iVar19 + 0x78);
    lVar1 = (ulonglong)uVar22 * (ulonglong)uVar16;
    uVar13 = (undefined4)lVar1;
    *(uint *)(iVar19 + 0x70) = uVar22;
    iVar17 = 0;
    *(undefined4 *)(param_1 + 8) = uVar13;
    *(uint *)(param_1 + 0xc) =
         uVar16 * ((int)uVar22 >> 0x1f) + uVar22 * iVar21 + (int)((ulonglong)lVar1 >> 0x20);
    pcVar8 = *(char **)(param_1 + 0x24);
    if (*(char **)(param_1 + 0x24) == (char *)0x0) {
      pcVar8 = "Unknown";
    }
    FUN_00f19ce4("NAND Part Number:%s, ",pcVar8,uVar13,"Unknown",iVar6,uVar11,uVar12);
    (**(code **)(iVar19 + 0x34))(param_1,0x90,0,0xffffffff);
    do {
      bVar3 = (**(code **)(iVar19 + 8))(param_1);
      local_28[iVar17] = bVar3;
      iVar17 = iVar17 + 1;
    } while (iVar17 != 6);
    FUN_00f19ce4("ID = 0x%02x%02x.%02x%02x%02x%02x\n",local_28[0],local_28[1],local_28[2],
                 local_28[3],local_28[4],local_28[5]);
    return (int *)0x0;
  }
LAB_00f3db48:
  (**(code **)(iVar19 + 0x1c))(param_1,0xffffffff);
  return piVar20;
code_r0x00f3d6d4:
  bVar24 = iVar21 == 0;
  iVar21 = iVar21 + -1;
  if (bVar24) goto LAB_00f3d8b0;
  goto LAB_00f3d6c8;
}
