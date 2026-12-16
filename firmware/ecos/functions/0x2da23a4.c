// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da36c2、FUN_ram_02d8981c、FUN_ram_02d7dee4、FUN_ram_02d87a36、FUN_ram_02da22c0，使用字符串 "_%d_ VID,ID:%x,1stPts:%llx "，并访问全局量 LAB_ram_02da2428，根据条件分支处理。
// 名称：FUN_ram_02da23a4
// 地址：0x2da23a4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02da23a4(uint param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iVar14;
  undefined4 *puVar15;
  uint *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  int unaff_gp;
  longlong lVar28;
  undefined8 uVar29;
  char *local_40 [4];

  iVar12 = *(int *)(unaff_gp + -0x1a24);
  if ((iVar12 == 0) || (*(int *)(iVar12 + 4) == 0x20)) {
    return -0xe;
  }
  if (1 < *(byte *)(unaff_gp + -0x1e330)) {
    *(byte *)(unaff_gp + -0x1e330) = *(byte *)(unaff_gp + -0x1e330) - 1;
    return -0xf;
  }
  if ((*(uint *)(iVar12 + 0x38) >> 0x11 & 1) != 0) {
    bVar13 = false;
    piVar19 = (int *)(unaff_gp + 0x18ba0);
    puVar16 = (uint *)(unaff_gp + 0x18cd8);
    iVar20 = 0;
    do {
      if ((*piVar19 != 0) && (((uint)piVar19[1] >> 4 & 1) != 0)) {
        lVar28 = FUN_ram_02da36c2(*(undefined4 *)(unaff_gp + -0x1de30),
                                  *(undefined4 *)(unaff_gp + -0x1de2c),piVar19[2],piVar19[3]);
        if (lVar28 < 0x100000000) {
          if (((int)((ulonglong)lVar28 >> 0x20) != 0) || ((uint)lVar28 == 0)) {
            bVar13 = true;
            goto LAB_ram_02da2428;
          }
          if (0x5db < (uint)lVar28) goto LAB_ram_02da241c;
          uVar4 = *puVar16 | 0x10;
        }
        else {
LAB_ram_02da241c:
          uVar4 = *puVar16 | 0x20;
        }
        *puVar16 = uVar4;
      }
LAB_ram_02da2428:
      iVar20 = iVar20 + 1;
      piVar19 = piVar19 + 6;
      puVar16 = puVar16 + 1;
    } while (iVar20 != 0xd);
    if (!bVar13) {
      FUN_ram_02d8981c(0);
      FUN_ram_02d7dee4(iVar12,0);
      *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) & 0xfffdffff;
      iVar20 = *(int *)(iVar12 + 0x1d4);
      *(undefined1 *)(iVar20 + 0x2d2c4) = 0;
      *(undefined4 *)(iVar20 + 0x2d2c8) = 0;
      *(undefined4 *)(iVar12 + 0x400) = 0;
      *(undefined4 *)(iVar12 + 0x404) = 0;
      if (*(int *)(unaff_gp + -0x19e8) != 0) {
        FUN_ram_02d87a36();
      }
      FUN_ram_02da22c0();
    }
  }
  if ((*(uint *)(iVar12 + 0x38) >> 0x16 & 1) != 0) {
    return -0xc;
  }
  if (*(short *)(iVar12 + 0x40c) == 0) {
    FUN_ram_02da1f5e();
  }
  *(undefined4 *)(iVar12 + 0x3d8) = 0;
  iVar20 = FUN_ram_02da1996(iVar12);
  if (((iVar20 != 0) ||
      (((iVar20 = FUN_ram_02da1f34(), iVar20 != 0 && (iVar20 = FUN_ram_02d7f2ec(), iVar20 != 0)) &&
       (*(char *)(unaff_gp + -0x196c) == '\x01')))) ||
     (((iVar20 = FUN_ram_02da1f34(), iVar20 != 0 && (*(char *)(unaff_gp + -0x196c) == '\0')) ||
      (iVar20 = -8, *(int *)(unaff_gp + 0x19160) == 0)))) {
    iVar20 = unaff_gp + 0x8438;
    do {
      iVar11 = *(int *)(unaff_gp + -0x1a30);
      if ((*(char *)(iVar11 + 0x2d2c4) != '\x02') || (*(int *)(unaff_gp + 0x19160) == 0)) break;
      if (*(int *)(iVar11 + 0x2d2c8) < 1) {
        uVar4 = *(uint *)(iVar12 + 0x400);
        iVar14 = *(int *)(iVar12 + 0x404);
        if ((uVar4 == 0xffffffff) && (iVar14 == -1)) {
          if (((*(uint *)(iVar12 + 0x368) >> 2 & 1) == 0) &&
             ((*(int *)(unaff_gp + -0x1e1e4) == 0 && (*(int *)(unaff_gp + -0x1e1d0) == 0)))) {
            *(char *)(iVar11 + 0x2d2c4) = '\0';
          }
          break;
        }
        iVar10 = *(int *)(unaff_gp + 0x19120);
        iVar7 = unaff_gp + 0x1a0b0 + iVar10 * 0x20;
        uVar8 = (uint)*(byte *)(iVar7 + 1);
        uVar6 = (uint)*(byte *)(iVar7 + 2);
        if (*(char *)(iVar7 + 0x10) != '\0') {
          iVar24 = iVar20 + uVar6 * 0x118;
          *(undefined4 *)(iVar24 + 0x6c) = *(undefined4 *)(iVar7 + 0x14);
          uVar23 = *(undefined4 *)(iVar7 + 0x18);
          *(undefined4 *)(iVar24 + 0x9c) = *(undefined4 *)(iVar7 + 0x1c);
          *(undefined4 *)(iVar24 + 0x98) = uVar23;
        }
        iVar24 = iVar20 + uVar6 * 0x118;
        iVar25 = *(int *)(iVar24 + 0x9c);
        iVar7 = *(int *)(iVar12 + 0x430);
        if ((iVar14 <= iVar25) && ((iVar25 != iVar14 || (uVar4 <= *(uint *)(iVar24 + 0x98))))) {
          if (iVar7 != 0) {
            if (*(int *)(iVar12 + 0x434) == 0) {
              if (uVar8 == *(uint *)(iVar12 + 0x43c)) {
                if (uVar8 == 0) {
                  iVar20 = 0x13;
                }
                else {
                  iVar20 = uVar8 - 1;
                }
                *(int *)(iVar12 + 0x43c) = iVar20;
              }
              uVar23 = *(undefined4 *)(iVar12 + 0x43c);
              FUN_ram_02da4c7e(0,3,uVar8,iVar12 + 0x440,iVar12 + 0x444);
              FUN_ram_02da4c7e(0,3,uVar23,iVar12 + 0x448,iVar12 + 0x44c);
              *(undefined4 *)(iVar12 + 0x434) = 1;
            }
            return 0;
          }
          *(undefined4 *)(iVar12 + 0x400) = 0xffffffff;
          *(undefined4 *)(iVar12 + 0x404) = 0xffffffff;
          *(undefined1 *)(iVar11 + 0x2d2c4) = 0;
          break;
        }
        *(uint *)(unaff_gp + 0x19120) = (iVar10 + 1U) % 0x14;
        if (iVar7 == 0) {
          FUN_ram_02da44b2(0,uVar8,iVar20 + uVar6 * 0x118);
          *(int *)(unaff_gp + 0x19160) = *(int *)(unaff_gp + 0x19160) + -1;
        }
        else if ((*(int *)(iVar12 + 0x434) == 0) &&
                ((uVar4 = *(uint *)(iVar12 + 0x43c), uVar8 < uVar4 || (uVar8 != uVar4)))) {
          FUN_ram_02da44b2(0,uVar4,iVar20 + uVar6 * 0x118);
          iVar11 = *(int *)(unaff_gp + 0x19160);
          *(uint *)(iVar12 + 0x43c) = uVar8;
          *(int *)(unaff_gp + 0x19160) = iVar11 + -1;
        }
        iVar11 = *(int *)(unaff_gp + 0x19160);
      }
      else {
        iVar11 = *(int *)(unaff_gp + 0x19120);
        iVar14 = unaff_gp + 0x1a0b0 + iVar11 * 0x20;
        uVar1 = *(undefined1 *)(iVar14 + 1);
        bVar2 = *(byte *)(iVar14 + 2);
        if (*(char *)(iVar14 + 0x10) != '\0') {
          iVar7 = iVar20 + (uint)bVar2 * 0x118;
          *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar14 + 0x14);
          uVar23 = *(undefined4 *)(iVar14 + 0x18);
          *(undefined4 *)(iVar7 + 0x9c) = *(undefined4 *)(iVar14 + 0x1c);
          *(undefined4 *)(iVar7 + 0x98) = uVar23;
        }
        *(uint *)(unaff_gp + 0x19120) = (iVar11 + 1U) % 0x14;
        FUN_ram_02da44b2(0,uVar1,iVar20 + (uint)bVar2 * 0x118);
        iVar11 = *(int *)(unaff_gp + 0x19160) + -1;
        *(int *)(unaff_gp + 0x19160) = iVar11;
        piVar19 = (int *)(*(int *)(unaff_gp + -0x1a30) + 0x2d2c8);
        iVar14 = *piVar19 + -1;
        *piVar19 = iVar14;
        if (iVar14 < 1) break;
      }
    } while (iVar11 != 0);
    uVar4 = *(uint *)(iVar12 + 0x368);
    if ((((uVar4 & 4) != 0) && (*(int *)(*(int *)(unaff_gp + -0x1a30) + 0x2d2c8) < 1)) &&
       (*(int *)(unaff_gp + 0x19160) != 0)) {
      iVar20 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
      bVar2 = *(byte *)(iVar20 + 2);
      if (*(char *)(iVar20 + 0x10) != '\0') {
        iVar11 = unaff_gp + 0x8438 + (uint)bVar2 * 0x118;
        uVar23 = *(undefined4 *)(iVar20 + 0x18);
        uVar26 = *(undefined4 *)(iVar20 + 0x1c);
        *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar20 + 0x14);
        *(undefined4 *)(iVar11 + 0x98) = uVar23;
        *(undefined4 *)(iVar11 + 0x9c) = uVar26;
      }
      iVar20 = unaff_gp + 0x8438 + (uint)bVar2 * 0x118;
      uVar23 = *(undefined4 *)(iVar20 + 0x98);
      uVar26 = *(undefined4 *)(iVar20 + 0x9c);
      *(uint *)(iVar12 + 0x368) = uVar4 & 0xfffffffb;
      iVar20 = *(int *)(unaff_gp + -0x1defc);
      *(undefined4 *)(iVar12 + 0x390) = uVar23;
      *(undefined4 *)(iVar12 + 0x394) = uVar26;
      if (iVar20 == 0x80c) {
        FUN_ram_02e6869e("_%d_ VID,ID:%x,1stPts:%llx\n",0x86a,*(undefined4 *)(iVar12 + 4));
      }
      pcVar5 = (char *)(*(int *)(unaff_gp + -0x1a30) + 0x2d2c4);
      if (*pcVar5 == '\x02') {
        *pcVar5 = '\0';
      }
    }
    *(uint *)(iVar12 + 0x368) = *(uint *)(iVar12 + 0x368) & 0xfffffff7;
    if (*(short *)(iVar12 + 0x40c) == 0) {
      if ((*(int *)(unaff_gp + 0x19160) == 0) && ((*(uint *)(iVar12 + 0x38) >> 0x14 & 1) != 0)) {
        *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) & 0xffefffff;
      }
      return -4;
    }
    iVar20 = unaff_gp + 0x8438;
    do {
      if (*(int *)(unaff_gp + 0x19160) != 0) {
        uVar4 = (uint)*(byte *)(unaff_gp + *(int *)(unaff_gp + 0x19120) * 0x20 + 0x1a0b2);
        iVar11 = iVar20 + uVar4 * 0x118;
        if (*(int *)(iVar12 + 0x3b8) != *(int *)(iVar11 + 0x80)) {
          if ((*(int *)(iVar11 + 0x8c) != 0) && (*(int *)(iVar11 + 0x90) != 0)) {
            FUN_ram_02da17a4(*(int *)(iVar11 + 0x8c),*(int *)(iVar11 + 0x90),iVar12);
          }
          *(undefined4 *)(iVar12 + 0x3b8) = *(undefined4 *)(unaff_gp + uVar4 * 0x118 + 0x84b8);
        }
      }
      if (*(int *)(unaff_gp + 0x19160) == 0) {
        if ((*(uint *)(iVar12 + 0x38) >> 0x14 & 1) != 0) {
          *(uint *)(iVar12 + 0x38) = *(uint *)(iVar12 + 0x38) & 0xffefffff;
          *(undefined4 *)(iVar12 + 0x408) = 1;
          iVar12 = 0;
          do {
            if ((*(uint *)(unaff_gp + iVar12 * 0x18 + 0x18ba4) >> 1 & 1) != 0) {
              *(uint *)(unaff_gp + 0x18cd8 + iVar12 * 4) =
                   *(uint *)(unaff_gp + 0x18cd8 + iVar12 * 4) | 2;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 != 0xd);
        }
        return -3;
      }
      iVar11 = FUN_ram_02d7f33e();
      if ((iVar11 != 0) && (iVar11 = FUN_ram_02d7f30a(), iVar11 < 0)) {
        return -5;
      }
      iVar14 = unaff_gp + 0x8438;
      iVar11 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
      bVar2 = *(byte *)(iVar11 + 1);
      uVar4 = (uint)*(byte *)(iVar11 + 2);
      if (*(char *)(iVar11 + 0x10) != '\0') {
        iVar7 = iVar20 + uVar4 * 0x118;
        uVar26 = *(undefined4 *)(iVar11 + 0x1c);
        *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar11 + 0x14);
        uVar23 = *(undefined4 *)(iVar11 + 0x18);
        *(undefined4 *)(iVar7 + 0x9c) = uVar26;
        *(undefined4 *)(iVar7 + 0x98) = uVar23;
      }
      iVar11 = iVar20 + uVar4 * 0x118;
      uVar23 = *(undefined4 *)(iVar11 + 100);
      cVar9 = *(char *)(iVar11 + 0xa5);
      uVar21 = *(uint *)(iVar11 + 0x6c);
      uVar17 = *(uint *)(iVar11 + 0x98);
      iVar7 = *(int *)(iVar11 + 0x9c);
      uVar8 = *(uint *)(iVar11 + 0x68) & 1 ^ 1;
      uVar22 = (*(uint *)(iVar11 + 0x68) ^ 2) >> 1 & 1;
      uVar29 = FUN_ram_02d7f2d4();
      uVar6 = (uint)((ulonglong)uVar29 >> 0x20);
      if (((int)uVar29 == 0) && (uVar6 = uVar8, param_1 != uVar8)) {
        if ((*(char *)(iVar12 + 0x3e9) != '\0') && (*(char *)(iVar12 + 0x40d) == '\x01')) {
          *(undefined4 *)(iVar12 + 0x3d8) = 1;
          return -9;
        }
        if (uVar22 != 0) {
          return -9;
        }
      }
      if (*(char *)(iVar12 + 0x40d) != '\0') {
        FUN_ram_02da1cb8(uVar21,uVar6,uVar17,iVar7,uVar23);
      }
      if (*(int *)(unaff_gp + -0x1dfe4) == 2) {
LAB_ram_02da29cc:
        if ((uVar21 & 1) == 0) goto LAB_ram_02da2a1a;
        *(uint *)(iVar12 + 0x348) = uVar17;
        *(int *)(iVar12 + 0x34c) = iVar7;
        if ((((uVar21 & 0x10) != 0) && (*(int *)(iVar12 + 0x390) == -1)) &&
           (*(int *)(iVar12 + 0x394) == -1)) {
          *(uint *)(iVar12 + 0x390) = uVar17;
          iVar11 = *(int *)(unaff_gp + -0x1defc);
          *(int *)(iVar12 + 0x394) = iVar7;
          if (iVar11 == 0x80c) {
            FUN_ram_02e6869e("_%d_ VID,ID:%x,1stPts:%llx\n",0x982,*(undefined4 *)(iVar12 + 4));
          }
        }
      }
      else {
        iVar11 = FUN_ram_02d7f2fc();
        if ((iVar11 != 0) || ((*(uint *)(unaff_gp + -0x1dffc) >> 4 & 1) != 0)) {
          *(undefined4 *)(unaff_gp + -0x1de38) = 0xffffffff;
          *(undefined4 *)(unaff_gp + -0x1de34) = 0xffffffff;
        }
        if ((uVar21 & 1) != 0) {
          iVar11 = FUN_ram_02d7f2fc();
          if ((iVar11 == 0) && ((*(uint *)(unaff_gp + -0x1dffc) >> 4 & 1) == 0)) {
            iVar11 = FUN_ram_02d80a34(iVar12);
            if (iVar11 != 0) {
              uVar29 = FUN_ram_02e260fa();
              uVar6 = uVar17 - (int)uVar29;
              uVar29 = FUN_ram_02d14e18(uVar6,(iVar7 - (int)((ulonglong)uVar29 >> 0x20)) -
                                              (uint)(uVar17 < uVar6));
              iVar11 = FUN_ram_02d13e50(uVar29,0,0x40d19400);
              if (iVar11 < 0) goto LAB_ram_02da2928;
            }
            uVar29 = FUN_ram_02d7f2ec();
            if ((((int)uVar29 == 0) && (*(char *)(iVar12 + 0x3e9) == '\0')) &&
               (*(char *)(unaff_gp + -0x196c) == '\x01')) {
              *(uint *)(unaff_gp + -0x1de38) = uVar17;
              *(int *)(unaff_gp + -0x1de34) = iVar7;
              if ((*(int *)(unaff_gp + -0x1e190) != 0) && (cVar9 != '\0')) {
                FUN_ram_02d8b21e();
                *(undefined1 *)(unaff_gp + -0x1e36f) = *(undefined1 *)(unaff_gp + -0x1e368);
                uVar29 = FUN_ram_02e260fa();
                *(undefined8 *)(unaff_gp + -0x1de30) = uVar29;
                *(undefined1 *)(iVar12 + 0x3dc) = 0;
              }
            }
            else {
              iVar11 = FUN_ram_02da1a78(uVar21,(int)((ulonglong)uVar29 >> 0x20),uVar17,iVar7,cVar9,
                                        iVar12);
              if (iVar11 < 0) {
                return iVar11;
              }
            }
          }
          else {
LAB_ram_02da2928:
            *(uint *)(unaff_gp + -0x1de38) = uVar17;
            *(int *)(unaff_gp + -0x1de34) = iVar7;
          }
          goto LAB_ram_02da29cc;
        }
LAB_ram_02da2a1a:
        FUN_ram_02da1a18(iVar12,*(undefined4 *)
                                 (iVar20 + *(int *)(unaff_gp + 0x1c43c) * 0x118 + 0x68));
        uVar23 = *(undefined4 *)(iVar12 + 0x34c);
        *(undefined4 *)(unaff_gp + -0x1de38) = *(undefined4 *)(iVar12 + 0x348);
        *(undefined4 *)(unaff_gp + -0x1de34) = uVar23;
      }
      pcVar5 = (char *)FUN_ram_02d7f2d4();
      if ((pcVar5 == (char *)0x0) && (param_1 != uVar8)) {
        if ((*(char *)(iVar12 + 0x3e9) != '\0') && (*(char *)(iVar12 + 1000) != '\0')) {
          *(undefined4 *)(iVar12 + 0x3d8) = 1;
          *(undefined1 *)(iVar12 + 0x3dc) = 1;
          local_40[0] = pcVar5;
          FUN_ram_02e43820(local_40);
          if (local_40[0] == (char *)0x8000001e) {
            uVar23 = 0x5dc;
          }
          else {
            uVar23 = 0x708;
          }
          *(undefined4 *)(iVar12 + 0x3e0) = uVar23;
          *(undefined4 *)(iVar12 + 0x3e4) = 0;
          *(undefined1 *)(iVar12 + 1000) = 0;
          return -9;
        }
        if (uVar22 != 0) {
          return -9;
        }
      }
      if (((*(byte *)(iVar12 + 0xf) >> 5 & 1) == 0) || ((uVar21 & 0x10) != 0)) {
LAB_ram_02da2b08:
        *(undefined1 *)(iVar12 + 0x3ea) = 1;
        puVar16 = (uint *)(unaff_gp + 0x18cd8);
        piVar19 = (int *)(unaff_gp + 0x18ba0);
        iVar20 = 0;
        goto LAB_ram_02da2b18;
      }
      if (*(short *)(iVar12 + 0x2e) == 0) {
        *(undefined2 *)(iVar12 + 0x2e) = *(undefined2 *)(iVar12 + 0x2c);
        goto LAB_ram_02da2b08;
      }
      bVar3 = *(byte *)(unaff_gp + *(int *)(unaff_gp + 0x19120) * 0x20 + 0x1a0b2);
      *(uint *)(unaff_gp + 0x19120) = (*(int *)(unaff_gp + 0x19120) + 1U) % 0x14;
      iVar11 = *(int *)(unaff_gp + 0x19160);
      FUN_ram_02da44b2(0,(uint)bVar2,iVar20 + (uint)bVar3 * 0x118);
      iVar11 = iVar11 + -1;
      *(int *)(unaff_gp + 0x19160) = iVar11;
      *(short *)(iVar12 + 0x2e) = *(short *)(iVar12 + 0x2e) + -1;
      if (iVar11 == 0) {
        return -0x10;
      }
    } while( true );
  }
  goto LAB_ram_02da2ef4;
LAB_ram_02da2b18:
  do {
    if ((*(int *)(iVar12 + 0x3fc) != 0) && ((piVar19[1] & 1U) != 0)) {
      *puVar16 = *puVar16 | 1;
    }
    if (*piVar19 != 0) {
      if (((uint)piVar19[1] >> 7 & 1) != 0) {
        lVar28 = FUN_ram_02da36c2(uVar17,iVar7,piVar19[2],piVar19[3]);
        if (lVar28 < 0x100000000) {
          if (((int)((ulonglong)lVar28 >> 0x20) != 0) || ((uint)lVar28 == 0)) goto LAB_ram_02da2b66;
          if (0x5db < (uint)lVar28) goto LAB_ram_02da2b5e;
          uVar6 = *puVar16 | 0x80;
        }
        else {
LAB_ram_02da2b5e:
          uVar6 = *puVar16 | 0x100;
        }
        *puVar16 = uVar6;
      }
LAB_ram_02da2b66:
      if ((piVar19[1] & 0x2000U) != 0) {
        *puVar16 = *puVar16 | 0x2000;
      }
    }
    iVar20 = iVar20 + 1;
    puVar16 = puVar16 + 1;
    piVar19 = piVar19 + 6;
  } while (iVar20 != 0xd);
  if (*(int *)(iVar12 + 0x3fc) != 0) {
    *(undefined4 *)(iVar12 + 0x3cc) = 0;
  }
  *(uint *)(unaff_gp + 0x1c460) = (uint)bVar2;
  *(uint *)(unaff_gp + 0x1c43c) = uVar4;
  iVar20 = unaff_gp + 0x1a0b0 + *(int *)(unaff_gp + 0x19120) * 0x20;
  if (*(char *)(iVar20 + 0x10) != '\0') {
    iVar11 = iVar14 + uVar4 * 0x118;
    *(undefined4 *)(iVar11 + 0x6c) = *(undefined4 *)(iVar20 + 0x14);
    uVar23 = *(undefined4 *)(iVar20 + 0x1c);
    *(undefined4 *)(iVar11 + 0x98) = *(undefined4 *)(iVar20 + 0x18);
    *(undefined4 *)(iVar11 + 0x9c) = uVar23;
  }
  uVar23 = *(undefined4 *)(iVar14 + uVar4 * 0x118 + 0x68);
  iVar20 = FUN_ram_02d7f2ec();
  if (iVar20 == 0) {
    iVar20 = FUN_ram_02da1da0(uVar23,iVar12);
  }
  else {
    iVar20 = unaff_gp + 0x8438 + *(int *)(unaff_gp + 0x1c43c) * 0x118;
    if ((*(uint *)(iVar20 + 0x6c) & 1) == 0) {
      uVar6 = 0xffffffff;
      iVar20 = -1;
    }
    else {
      uVar6 = *(uint *)(iVar20 + 0x98);
      iVar20 = *(int *)(iVar20 + 0x9c);
    }
    if (1 < *(uint *)(unaff_gp + 0x19160)) {
      iVar11 = unaff_gp + 0x1a0b0 + ((*(int *)(unaff_gp + 0x19120) + 1U) % 0x14) * 0x20;
      bVar2 = *(byte *)(iVar11 + 2);
      if (*(char *)(iVar11 + 0x10) != '\0') {
        iVar7 = iVar14 + uVar4 * 0x118;
        uVar26 = *(undefined4 *)(iVar11 + 0x18);
        uVar27 = *(undefined4 *)(iVar11 + 0x1c);
        *(undefined4 *)(iVar7 + 0x6c) = *(undefined4 *)(iVar11 + 0x14);
        *(undefined4 *)(iVar7 + 0x98) = uVar26;
        *(undefined4 *)(iVar7 + 0x9c) = uVar27;
      }
      iVar11 = iVar14 + (uint)bVar2 * 0x118;
      if ((*(uint *)(iVar11 + 0x6c) & 1) != 0) {
        iVar7 = *(int *)(iVar11 + 0x9c);
        if ((((uVar6 != 0xffffffff) || (iVar20 != -1)) &&
            ((*(uint *)(iVar11 + 0x98) != 0xffffffff || (iVar7 != -1)))) &&
           ((iVar20 < iVar7 || ((iVar7 == iVar20 && (uVar6 < *(uint *)(iVar11 + 0x98))))))) {
          iVar20 = FUN_ram_02da36c2();
          cVar9 = (char)(iVar20 / *(int *)(unaff_gp + -0x1e01c));
          if (iVar20 % *(int *)(unaff_gp + -0x1e01c) != 0) {
            cVar9 = cVar9 + '\x01';
          }
          iVar20 = (int)cVar9;
          goto LAB_ram_02da2cae;
        }
      }
    }
    iVar20 = 0;
  }
LAB_ram_02da2cae:
  iVar7 = *(int *)(unaff_gp + 0x1c43c);
  puVar18 = (undefined4 *)(iVar14 + iVar7 * 0x118);
  uVar26 = *(undefined4 *)(unaff_gp + 0x1c460);
  iVar11 = *(int *)(unaff_gp + -0x1defc);
  puVar18[0x21] = iVar20;
  puVar18[0x22] = iVar20;
  if (iVar11 == 0x402) {
    local_40[0] = "601_N";
    local_40[1] = "601_P";
    local_40[2] = "709_N";
    local_40[3] = "UNSUP";
    FUN_ram_02e6869e("--- PicBufIdx:%d FrambufVarIdx:%d---\n",uVar26,iVar7);
    FUN_ram_02e6869e("Coded (0,0) - (%d,%d)\n",*puVar18,puVar18[1]);
    FUN_ram_02e6869e("Src (0,0) - (%d,%d)\n",puVar18[2],puVar18[3]);
    uVar4 = puVar18[0x1e] & 0xffff;
    uVar26 = puVar18[8];
    FUN_ram_02e6869e("Cl:%s, Fr:%0d(%d)(%d), AR:(%d:%d), PSN:%d\n",local_40[puVar18[0x1d]],
                     puVar18[0x20] & 0x7fff,(uint)puVar18[0x20] >> 0x1f,puVar18[0x21],
                     (uint)puVar18[0x1e] >> 0x10,uVar4,uVar26);
    puVar15 = (undefined4 *)(iVar7 * 0x118 + unaff_gp + 0x845c);
    for (uVar6 = 0; uVar6 < (uint)puVar18[8]; uVar6 = uVar6 + 1) {
      FUN_ram_02e6869e("PS:%d (%d,%d) - (%d,%d)\n",uVar6,*puVar15,puVar15[1],puVar15[2],puVar15[3],
                       uVar4,uVar26);
      puVar15 = puVar15 + 4;
    }
    FUN_ram_02e6869e("C:NA,S:%d,F:%d,P:%08x\n",puVar18[0x1a] & 2,puVar18[0x1a] & 1,puVar18[0x1b]);
    FUN_ram_02e6869e("s PTS: %d %llx\n",puVar18[0x1b] & 1,puVar18[0x26],puVar18[0x27]);
  }
  else if (*(int *)(unaff_gp + -0x1defc) == 0x403) {
    FUN_ram_02e6869e("s(%d) PTS: %d %llx\n",iVar7,puVar18[0x1b] & 1,iVar20,puVar18[0x26],
                     puVar18[0x27]);
    FUN_ram_02e6869e("Coded (0,0) - (%d,%d)\n",*puVar18,puVar18[1]);
    FUN_ram_02e6869e("Src (0,0) - (%d,%d)\n",puVar18[2],puVar18[3]);
  }
  else if (*(int *)(unaff_gp + -0x1defc) == 0x808) {
    uVar29 = FUN_ram_02e260fa(0x808,uVar26);
    FUN_ram_02e6869e("[AV_PTS]%x,STC:%lld,V:%lld,",0,uVar29,*(undefined4 *)(iVar12 + 0x348),
                     *(undefined4 *)(iVar12 + 0x34c));
    iVar20 = *(int *)(unaff_gp + -0x19e8);
    if (iVar20 != 0) {
      FUN_ram_02e6869e("A:%lld",iVar20,*(undefined4 *)(iVar20 + 0x348),
                       *(undefined4 *)(iVar20 + 0x34c));
    }
    FUN_ram_02e6869e("\n");
  }
  iVar20 = FUN_ram_02da1996(iVar12);
  if (iVar20 != 0) {
    FUN_ram_02da1dc8(uVar23,uVar21 & 0x10,iVar12);
  }
  if (*(char *)(iVar12 + 0x3e9) != '\0') {
    FUN_ram_02da16d4(iVar12);
    *(int *)(iVar12 + 0x3cc) = *(int *)(iVar12 + 0x3c4) + *(int *)(iVar12 + 0x3cc);
  }
  iVar20 = FUN_ram_02d80a14();
  if (iVar20 != 0) {
    FUN_ram_02d80a26();
  }
  if (*(int *)(iVar12 + 0x3fc) != 0) {
    *(undefined4 *)(iVar12 + 0x3fc) = 0;
  }
  if ((*(char *)(iVar12 + 0x3e9) != '\0') && (*(char *)(iVar12 + 0x40d) == '\0')) {
    *(undefined1 *)(iVar12 + 0x3e9) = 0;
  }
  cVar9 = *(char *)(iVar14 + iVar7 * 0x118 + 0xf4);
  if (((cVar9 == '\x01') || (cVar9 == '\x10')) && (iVar20 = FUN_ram_02da3ca6(), iVar20 != 0)) {
    iVar14 = iVar14 + iVar7 * 0x118;
    FUN_ram_02da3cb8(*(undefined4 *)(iVar14 + 0x100),*(undefined4 *)(iVar14 + 0x104),
                     *(undefined4 *)(unaff_gp + -0x1de38),*(undefined4 *)(unaff_gp + -0x1de34),
                     *(uint *)(iVar14 + 0x68) & 1);
  }
  iVar20 = 1;
LAB_ram_02da2ef4:
  *(undefined1 *)(iVar12 + 0x3f8) = 0;
  if ((iVar20 == 1) && (iVar12 = FUN_ram_02d7f30a(), 0 < iVar12)) {
    iVar12 = iVar12 + -1;
    *(undefined1 *)(unaff_gp + -0x1e321) = 0;
    if (iVar12 == 0) {
      iVar12 = -1;
    }
    FUN_ram_02d7f316(*(undefined4 *)(unaff_gp + -0x1a24),iVar12);
  }
  return iVar20;
}
