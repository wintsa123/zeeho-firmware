// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce972、FUN_ram_02da5d4a、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02da5e3c，使用字符串 "[VC1] ERROR, abnormal mvb status! "，并访问全局量 DAT_ram_9c00a380，根据条件分支处理。
// 名称：FUN_ram_02da704e
// 地址：0x2da704e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02da704e(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int unaff_gp;
  undefined4 local_38 [2];

  iVar23 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x1d4);
  iVar2 = FUN_ram_02dce972();
  if (iVar2 == 0) {
    local_38[0] = 0x78;
  }
  else {
    local_38[0] = 0x50;
  }
  local_38[1] = 0x34;
  iVar2 = param_1 * 0x550 + 0x2a60 + *(int *)(unaff_gp + -0x1a30);
  iVar24 = *(int *)(iVar2 + 0x80);
  uVar22 = (uint)*(byte *)(unaff_gp + -0x1e337);
  *(byte *)(unaff_gp + -0x1e32b) = *(byte *)(unaff_gp + -0x1e337);
  *(undefined1 *)(unaff_gp + -0x1e338) = 0;
  if (*(int *)(iVar24 + 0xb0) == 4) {
    iVar3 = uVar22 * 0x2bc0 +
            (uint)*(byte *)(unaff_gp + 0x1c970 + *(int *)(iVar23 + 0x2fc60) + uVar22 * 0x14) * 0x118
            + unaff_gp + 0x8438;
    *(undefined1 *)(iVar3 + 0x108) = 1;
    *(byte *)(iVar3 + 0x10b) = *(char *)(iVar3 + 0x10b) + 1U & 0x1f;
    bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + uVar22);
    FUN_ram_02da5d4a(uVar22);
    iVar4 = unaff_gp + -0x1dfac;
    iVar3 = *(int *)(unaff_gp + -0x1dfb4 + uVar22 * 4);
    if (((*(int *)(iVar4 + uVar22 * 4) + 1) % iVar3 == *(int *)(unaff_gp + -0x1dfd4 + uVar22 * 4))
       || (iVar5 = unaff_gp + -0x1dfbc,
          *(int *)(unaff_gp + -0x1dfcc + uVar22 * 4) == *(int *)(iVar5 + uVar22 * 4))) {
      FUN_ram_02e6869e("[VC1] ERROR, abnormal mvb status!\n");
      FUN_ram_02d10b6c(*(int *)(unaff_gp + 0x1ccb8 +
                               (*(int *)(unaff_gp + 0x1d0a8 + uVar22 * 0x18 + 0x10) + uVar22 * 0x2a)
                               * 4) << 10 | 0x40000000,0,*(int *)(iVar23 + 0x2fc18) << 1);
    }
    else {
      iVar9 = unaff_gp + 0x1d0a8 + uVar22 * 0x18;
      iVar6 = uVar22 * 0x2a;
      iVar8 = (uint)bVar1 * 4;
      *(undefined4 *)(unaff_gp + 0x1ce08 + (*(int *)(iVar4 + uVar22 * 4) + iVar6) * 4) =
           *(undefined4 *)(iVar9 + 0x10);
      *(int *)(iVar4 + uVar22 * 4) = (*(int *)(iVar4 + uVar22 * 4) + 1) % iVar3;
      iVar7 = *(int *)(unaff_gp + 0x1cb68 + (*(int *)(iVar5 + uVar22 * 4) + iVar6) * 4);
      iVar4 = *(int *)(iVar5 + uVar22 * 4);
      *(int *)(iVar9 + 0x10) = iVar7;
      *(int *)(iVar5 + uVar22 * 4) = (iVar4 + 1) % iVar3;
      iVar6 = iVar6 + iVar7;
      uVar11 = *(uint *)(unaff_gp + 0x1ccb8 + iVar6 * 4);
      if (uVar22 == 0) {
        *(uint *)(iVar8 + -0x63ff5bf0) = uVar11;
        uVar11 = *(uint *)(unaff_gp + 0x1cf58 + iVar6 * 4);
      }
      else {
        *(uint *)(iVar8 + -0x63ff5bf0) = uVar11 | 0x100000;
        uVar11 = *(uint *)(unaff_gp + 0x1cf58 + iVar6 * 4) | 0x100000;
      }
      *(uint *)(iVar8 + -0x63ff5bec) = uVar11;
    }
    iVar4 = unaff_gp + 0x1b0b8;
    *(undefined4 *)(iVar23 + 0x2fc4c) = *(undefined4 *)(iVar24 + 0x134);
    *(undefined4 *)(unaff_gp + 0x1c3f8 + uVar22 * 4) =
         *(undefined4 *)(unaff_gp + 0x1c408 + uVar22 * 4);
    FUN_ram_02da5e3c(uVar22);
    *(undefined4 *)(unaff_gp + 0x1c408 + uVar22 * 4) = *(undefined4 *)(iVar23 + 0x2fc60);
    FUN_ram_02da5dca(uVar22);
    iVar3 = iVar4 + uVar22 * 0x468;
    uVar12 = (uint)*(byte *)(iVar3 + 0xfd);
    uVar11 = uVar12 ^ 1;
    if (((param_3 == 0) &&
        (iVar5 = *(int *)(iVar4 + (uVar22 * 0x11a + uVar11) * 4 + 0x24),
        iVar5 != *(int *)(iVar4 + (uVar22 * 0x11a + uVar12) * 4 + 0x24))) && (iVar5 != 0xff)) {
      iVar6 = *(int *)(unaff_gp + -0x1a24 + uVar22 * 4);
      *(int *)(iVar3 + 0x104) = iVar5;
      if (*(int *)(iVar6 + 4) == 0x20) {
        FUN_ram_02dc9ddc();
      }
      else {
        FUN_ram_02da2fda((uint)*(byte *)(unaff_gp + -0x1e337),
                         *(undefined4 *)
                          (iVar4 + (uint)*(byte *)(unaff_gp + -0x1e337) * 0x468 + 0x104));
      }
    }
    if (*(int *)(iVar4 + (uVar22 * 0x11a + uVar11) * 4 + 0x24) == 0xfe) {
      uVar21 = 0xfd;
    }
    else {
      uVar21 = 0xfe;
    }
    *(undefined4 *)(unaff_gp + (uVar22 * 0x11a + uVar12) * 4 + 0x1b0dc) = uVar21;
    *(char *)(iVar4 + uVar22 * 0x468 + 0xfd) = (char)uVar11;
    uVar21 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(iVar23 + 0x2fc64) = *(undefined4 *)(iVar2 + 0x14);
    uVar14 = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(iVar23 + 0x2fc68) = uVar21;
    *(undefined4 *)(iVar23 + 0x2fc6c) = uVar14;
    if ((*(int *)(iVar24 + 0xb8) == 0) || (*(int *)(iVar24 + 0x138) != 1)) {
      if (*(int *)(iVar24 + 0x11c) != -1) {
        FUN_ram_02daa69a(iVar23);
      }
      if (*(int *)(iVar24 + 0x120) != -1) {
        FUN_ram_02daa69a(iVar23);
      }
    }
    if (*(int *)(*(int *)(unaff_gp + -0x1a24 + uVar22 * 4) + 4) == 0x20) {
      FUN_ram_02dc9ecc(*(undefined4 *)
                        (unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4),0);
      return 0xffffffe6;
    }
    return 0xffffffe6;
  }
  if (param_2 == 0xff) {
    if (*(int *)(iVar24 + 0x11c) != -1) {
      FUN_ram_02daa69a(iVar23);
    }
    if (*(int *)(iVar24 + 0x120) != -1) {
      FUN_ram_02daa69a(iVar23);
    }
    return 0xffffffe7;
  }
  *(undefined1 *)(unaff_gp + -0x1e324) = 1;
  FUN_ram_02d1c196(2,0x6e,0x66);
  FUN_ram_02d1c03e(0x71);
  iVar18 = 0;
  _DAT_ram_9c00d980 = 0;
  FUN_ram_02d9d62c();
  _DAT_ram_9c00d980 = 1;
  _DAT_ram_9c00d0b4 = 0xfe;
  _DAT_ram_9c00d034 = 1;
  _DAT_ram_9c00d030 = 0;
  _DAT_ram_9c00ec80 = 0x1c;
  FUN_ram_02ddc24a(uVar22,*(undefined1 *)(local_38 + uVar22));
  piVar15 = (int *)(iVar24 + 0x11c);
  _DAT_ram_9c00d048 = 1;
  iVar3 = *(int *)(iVar24 + 0xe8);
  iVar20 = *(int *)(iVar24 + 0xf8);
  iVar4 = *(int *)(iVar24 + 0xf0);
  iVar19 = *(int *)(iVar24 + 0xfc);
  iVar5 = *(int *)(iVar24 + 0x100);
  iVar17 = *(int *)(iVar24 + 0x104);
  iVar6 = *(int *)(iVar24 + 0x108);
  iVar7 = *(int *)(iVar24 + 0xec);
  iVar8 = *(int *)(iVar24 + 0xf4);
  iVar9 = *(int *)(iVar24 + 0x10c);
  while( true ) {
    iVar10 = *piVar15;
    piVar15 = piVar15 + 1;
    if (iVar10 != -1) {
      uVar11 = *(uint *)(iVar23 + (iVar10 + 0xbf1e) * 4);
      if (uVar22 != 0) {
        uVar11 = uVar11 | 0x100000;
      }
      *(uint *)(&DAT_ram_9c00a380 + (*(int *)(iVar23 + (iVar18 + 0xc01e) * 4) + 0x20) * 4) = uVar11;
    }
    if (iVar18 == 1) break;
    iVar18 = 1;
  }
  if (*(int *)(iVar24 + 0xd8) == 0) {
    uVar11 = *(uint *)(iVar23 + 0x2fc5c);
    *(uint *)(iVar24 + 0x110) = uVar11;
  }
  else {
    if (1 < *(byte *)(iVar2 + 1) - 2) {
      iVar18 = unaff_gp + 0x1b0b8 + uVar22 * 0x468;
      *(uint *)(iVar18 + 200) = 1 << (param_2 & 0x1f) | *(uint *)(iVar18 + 200);
    }
    iVar18 = unaff_gp + 0x1b0b8 + uVar22 * 0x468;
    *(uint *)(iVar18 + 0xc0) = *(uint *)(iVar18 + 0xc0) & ~(1 << (param_2 & 0x1f));
    *(uint *)(iVar23 + 0x2fc5c) = param_2;
    *(uint *)(iVar24 + 0x110) = param_2;
    if (*(uint *)(iVar24 + 0xb0) < 2) {
      *(undefined4 *)(unaff_gp + 0x1c3f8 + uVar22 * 4) =
           *(undefined4 *)(unaff_gp + 0x1c408 + uVar22 * 4);
      FUN_ram_02da5d4a(uVar22);
      FUN_ram_02da5e3c(uVar22);
      *(uint *)(unaff_gp + 0x1c408 + uVar22 * 4) = param_2;
      FUN_ram_02da5dca(uVar22);
    }
    else {
      FUN_ram_02da5d4a(uVar22);
    }
    uVar11 = param_2;
  }
  iVar18 = iVar23 + 0x2d9e0;
  for (iVar10 = 0; iVar10 < (int)(uint)*(ushort *)(iVar23 + 0x2d9dc); iVar10 = iVar10 + 1) {
    FUN_ram_02da59ea(uVar22,1,iVar10,iVar18,iVar18 + 0x54);
    FUN_ram_02da59ea(uVar22,2,iVar10,iVar18 + 0xa8,iVar18 + 0xfc);
    iVar18 = iVar18 + 4;
  }
  iVar18 = iVar23 + uVar11 * 4;
  uVar11 = *(uint *)(iVar18 + 0x2d9e0) | *(int *)(iVar18 + 0x2da34) << 8;
  if (iVar3 != -1) {
    uVar16 = uVar11 & 0xffff;
    uVar12 = *(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000;
    *(uint *)(iVar3 + uVar12) = uVar16 + 0x66d0000;
    *(uint *)(uVar12 + iVar4) = uVar16 + 0x6730000;
  }
  if (iVar7 != -1) {
    uVar11 = uVar11 & 0xffff;
    uVar12 = *(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000;
    *(uint *)(iVar7 + uVar12) = uVar11 + 0x66d0000;
    *(uint *)(uVar12 + iVar8) = uVar11 + 0x6730000;
  }
  if (iVar20 != -1) {
    if (*(int *)(iVar24 + 0xe0) == 0) {
      iVar3 = 0x66f0004;
    }
    else {
      iVar3 = 0x66f0005;
    }
    *(uint *)(iVar20 + (*(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000U)) =
         iVar3 + (uint)*(byte *)(unaff_gp + -0x1dfc0 + uVar22);
  }
  if (iVar19 != -1) {
    if (*(int *)(iVar24 + 0xe4) == 0) {
      iVar3 = 0x66f0004;
    }
    else {
      iVar3 = 0x66f0005;
    }
    *(uint *)(iVar19 + (*(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000U)) =
         iVar3 + (uint)*(byte *)(unaff_gp + -0x1dfc0 + uVar22);
  }
  iVar4 = *(int *)(unaff_gp + 0x1c3f8 + uVar22 * 4);
  iVar3 = *(int *)(unaff_gp + 0x1c408 + uVar22 * 4);
  FUN_ram_02da652e(uVar22,*(undefined4 *)(iVar24 + 0x110),iVar4,iVar3,*(undefined4 *)(iVar2 + 0x2c))
  ;
  iVar3 = iVar23 + iVar3 * 4;
  iVar4 = iVar23 + iVar4 * 4;
  uVar11 = *(int *)(iVar3 + 0x2d9e0) << 0x10 | *(int *)(iVar4 + 0x2da34) << 8 |
           *(uint *)(iVar4 + 0x2d9e0) | *(int *)(iVar3 + 0x2da34) << 0x18;
  if (iVar5 != -1) {
    uVar12 = *(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000;
    *(undefined4 *)(iVar5 + uVar12) = 0x166e0000;
    uVar16 = iVar5 + 4;
    if (0xfffff < uVar16) {
      uVar16 = iVar5 - 0xffffc;
    }
    *(uint *)(uVar12 + uVar16) = uVar11;
  }
  if (iVar17 != -1) {
    uVar12 = *(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000;
    *(undefined4 *)(uVar12 + iVar17) = 0x166e0000;
    uVar16 = iVar17 + 4;
    if (0xfffff < uVar16) {
      uVar16 = iVar17 - 0xffffc;
    }
    *(uint *)(uVar12 + uVar16) = uVar11;
  }
  if (iVar6 != -1) {
    if (*(int *)(iVar24 + 0xe0) == 0) {
      bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + uVar22);
      iVar3 = 0x6700002;
    }
    else {
      bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + uVar22);
      iVar3 = 0x6700003;
    }
    *(uint *)((*(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000U) + iVar6) = iVar3 + (uint)bVar1;
  }
  if (iVar9 != -1) {
    if (*(int *)(iVar24 + 0xe4) == 0) {
      bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + uVar22);
      iVar3 = 0x6700002;
    }
    else {
      bVar1 = *(byte *)(unaff_gp + -0x1dfc0 + uVar22);
      iVar3 = 0x6700003;
    }
    *(uint *)((*(int *)(iVar23 + 0x2fc20) << 10 | 0x40000000U) + iVar9) = iVar3 + (uint)bVar1;
  }
  iVar3 = unaff_gp + -0x1a24;
  if (*(int *)(iVar24 + 0xd8) == 0) goto LAB_ram_02da7938;
  if (*(uint *)(iVar24 + 0xb0) < 2) {
    iVar4 = unaff_gp + 0x1b0b8;
    iVar2 = iVar4 + uVar22 * 0x468;
    uVar11 = (uint)*(byte *)(iVar2 + 0xfd);
    if (((param_3 == 0) &&
        (iVar5 = *(int *)(iVar4 + (uVar22 * 0x11a + (uVar11 ^ 1)) * 4 + 0x24),
        iVar5 != *(int *)(iVar4 + (uVar22 * 0x11a + uVar11) * 4 + 0x24))) && (iVar5 != 0xff)) {
      iVar6 = *(int *)(iVar3 + uVar22 * 4);
      *(int *)(iVar2 + 0x104) = iVar5;
      if (*(int *)(iVar6 + 4) == 0x20) {
        FUN_ram_02dc9ddc();
      }
      else {
        FUN_ram_02da2fda((uint)*(byte *)(unaff_gp + -0x1e337),
                         *(undefined4 *)
                          (iVar4 + (uint)*(byte *)(unaff_gp + -0x1e337) * 0x468 + 0x104));
      }
    }
    *(undefined4 *)(iVar4 + (uVar11 + uVar22 * 0x11a) * 4 + 0x24) = *(undefined4 *)(iVar24 + 0x110);
    *(char *)(iVar4 + uVar22 * 0x468 + 0xfd) = (char)(uVar11 ^ 1);
    iVar2 = uVar22 * 0x2bc0 +
            (uint)*(byte *)(unaff_gp + 0x1c970 + *(int *)(iVar23 + 0x2fc60) + uVar22 * 0x14) * 0x118
            + unaff_gp + 0x8438;
    if (*(char *)(iVar2 + 0x108) != '\0') {
      *(undefined1 *)(iVar2 + 0x109) = 1;
      *(byte *)(iVar2 + 0x10b) = *(char *)(iVar2 + 0x10b) + 1U & 0x1f;
    }
    *(uint *)(iVar23 + 0x2fc60) = param_2;
    goto LAB_ram_02da7938;
  }
  uVar11 = (uint)*(byte *)(unaff_gp + 0x1c970 +
                          *(int *)(unaff_gp + 0x1c408 + uVar22 * 4) + uVar22 * 0x14);
  if (((*(uint *)(*(int *)(iVar3 + uVar22 * 4) + 0x14c) & 1) == 0) || (uVar11 == 0xff))
  goto LAB_ram_02da7938;
  uVar21 = *(undefined4 *)(iVar2 + 0x1c);
  iVar4 = uVar22 * 0x2bc0 + uVar11 * 0x118 + unaff_gp + 0x8438;
  uVar22 = *(uint *)(iVar2 + 0x14);
  if (*(char *)(iVar4 + 0x108) == '\0') {
    iVar6 = *(int *)(iVar4 + 0x98);
    iVar5 = *(int *)(iVar4 + 0x9c);
    *(int *)(iVar4 + 0x98) = *(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar4 + 0x9c) = uVar21;
    if ((uVar22 & 1) == 0) {
      uVar11 = *(uint *)(iVar4 + 0x6c) & 0xfffffffe;
    }
    else {
      uVar11 = *(uint *)(iVar4 + 0x6c) | 1;
    }
    *(uint *)(iVar4 + 0x6c) = uVar11;
    *(int *)(iVar2 + 0x18) = iVar6;
    *(int *)(iVar2 + 0x1c) = iVar5;
    if ((iVar6 != -1) || (iVar5 != -1)) goto LAB_ram_02da792c;
LAB_ram_02da7932:
    uVar22 = uVar22 & 0xfffffffe;
  }
  else {
    iVar5 = *(int *)(iVar23 + 0x2fc68);
    iVar4 = *(int *)(iVar23 + 0x2fc6c);
    *(int *)(iVar23 + 0x2fc68) = *(int *)(iVar2 + 0x18);
    *(undefined4 *)(iVar23 + 0x2fc6c) = uVar21;
    puVar13 = (uint *)(iVar23 + 0x2fc64);
    if ((uVar22 & 1) == 0) {
      uVar11 = *puVar13 & 0xfffffffe;
    }
    else {
      uVar11 = *puVar13 | 1;
    }
    *puVar13 = uVar11;
    *(int *)(iVar2 + 0x18) = iVar5;
    *(int *)(iVar2 + 0x1c) = iVar4;
    if ((iVar5 == -1) && (iVar4 == -1)) goto LAB_ram_02da7932;
LAB_ram_02da792c:
    uVar22 = uVar22 | 1;
  }
  *(uint *)(iVar2 + 0x14) = uVar22;
LAB_ram_02da7938:
  if (1 < *(uint *)(iVar24 + 0xb0)) {
    *(undefined4 *)(iVar23 + 0x2fc44) = 1;
    *(undefined4 *)(iVar23 + 0x2fc50) = *(undefined4 *)(iVar24 + 0x110);
    if (*(int *)(iVar24 + 0xd4) == 1) {
      if (*(int *)(iVar24 + 0xd8) == 0) {
        *(undefined1 *)(iVar23 + 0x2d9de) = 1;
      }
      else {
        *(undefined1 *)(iVar23 + 0x2d9de) = 0;
      }
    }
    else {
      *(undefined1 *)(iVar23 + 0x2d9de) = 1;
    }
  }
  *(undefined4 *)(iVar23 + 0x2fc54) = *(undefined4 *)(iVar24 + 0x11c);
  *(undefined4 *)(iVar23 + 0x2fc58) = *(undefined4 *)(iVar24 + 0x120);
  *(undefined4 *)(iVar23 + 0x2fc48) = *(undefined4 *)(iVar24 + 0x134);
  iVar2 = *(int *)(iVar23 + 0x2fbe8);
  *(int *)(unaff_gp + -0x1e140) = iVar2;
  *(undefined4 *)(unaff_gp + -0x1e11c) = 1;
  *(undefined4 *)(unaff_gp + -0x1e124 + iVar2 * 4) = 0;
  _DAT_ram_9c00d924 = *(int *)(iVar23 + 0x2dbe4) + 0x100000;
  FUN_ram_02db015e(param_1);
  FUN_ram_02d9c516(*(undefined1 *)(unaff_gp + -0x1e337),param_1,*(undefined4 *)(iVar24 + 0x110),
                   *(int *)(iVar24 + 0xc4) + 0xfU >> 4 | 0x3c00);
  iVar2 = *(int *)(iVar3 + (uint)*(byte *)(unaff_gp + -0x1e337) * 4);
  if (*(int *)(iVar2 + 4) == 0x20) {
    FUN_ram_02dc9eb6(iVar2,param_2);
  }
  return 0xffffffe6;
}
