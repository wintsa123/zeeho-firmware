// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da084a、FUN_ram_02d9c2ea、FUN_ram_02d9dd8a、FUN_ram_02d10b6c，使用字符串 "FlushFirst Out<PrePar=%d,DecBuf=%d>(POC:%d) "，并访问全局量 LAB_ram_02d9f082，根据条件分支处理。
// 名称：FUN_ram_02d9efcc
// 地址：0x2d9efcc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02da0060) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d9efcc(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 uVar22;
  uint uVar23;
  undefined4 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  ushort uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int unaff_gp;
  undefined1 local_b0;
  uint local_98;
  undefined1 local_90;
  uint local_84 [4];
  undefined2 local_74;
  undefined1 local_72;

  iVar8 = FUN_ram_02da084a();
  if (iVar8 != 0) {
    return 0xffffffe7;
  }
  iVar15 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x1d4);
  local_84[0] = 0x92119f00;
  local_84[1] = 0xb1bf5414;
  local_84[2] = 0xd1d1dfb1;
  local_84[3] = 0xf1ffd3d1;
  local_74 = 0xf1f1;
  local_72 = 1;
  iVar8 = 0;
  do {
    if ((uint)*(byte *)((int)local_84 + iVar8) == (_DAT_ram_9c00af1c >> 8 & 0xff))
    goto LAB_ram_02d9f082;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x13);
  iVar8 = 0;
  local_84[0] = 0xd2135818;
  local_84[1] = 0x17f2f2d2;
  do {
    if ((uint)*(byte *)((int)local_84 + iVar8) == (_DAT_ram_9c00af1c >> 8 & 0xff))
    goto LAB_ram_02d9f082;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 8);
  iVar8 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
  if (*(int *)(iVar8 + 0x478) == 1) {
    iVar16 = *(int *)(iVar8 + 0x47c) + -1;
    *(int *)(iVar8 + 0x47c) = iVar16;
    if (iVar16 == 0) {
      *(undefined4 *)(iVar8 + 0x478) = 2;
    }
  }
  else if (param_2 != 0) {
    *(undefined4 *)(iVar8 + 0x478) = 1;
    *(int *)(iVar8 + 0x47c) = param_2;
  }
LAB_ram_02d9f082:
  if (*(char *)(unaff_gp + -0x1993) == '\0') {
    *(undefined1 *)(unaff_gp + -0x1993) = 1;
  }
  uVar9 = param_4 >> 8 & 0xff;
  uVar27 = param_4 & 0xff;
  iVar32 = *(int *)(unaff_gp + -0x1a30);
  iVar8 = iVar32 + param_2 * 0x550;
  uVar1 = *(ushort *)(iVar8 + 0x2a72);
  bVar3 = *(byte *)(iVar8 + 0x2b2a);
  uVar17 = (uint)bVar3;
  iVar29 = *(int *)(iVar8 + 0x2b1c);
  bVar2 = *(byte *)(iVar8 + 0x2b29);
  uVar31 = (uint)bVar2;
  uVar28 = uVar1 ^ 0x8000;
  bVar7 = *(char *)(iVar8 + 0x2a63) == '\x03';
  bVar4 = *(byte *)(iVar8 + 0x2b2e);
  cVar5 = *(char *)(iVar8 + 0x2a61);
  iVar16 = *(int *)(iVar8 + 0x2b34);
  uVar18 = *(undefined4 *)(iVar8 + 0x2b3c);
  uVar10 = (uint)*(byte *)(iVar8 + 0x2b28);
  cVar6 = *(char *)(iVar8 + 0x2b2f);
  if ((uVar10 != 0) && (*(char *)(unaff_gp + -0x1994) == '\0')) {
    *(undefined1 *)(unaff_gp + -0x1994) = 1;
  }
  if (((uVar1 >> 0xe & 1) == 0) || ((*(byte *)(unaff_gp + 0x2e0) >> 5 & 1) == 0)) {
    _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  }
  else {
    _DAT_ram_9c00d9c8 = 0;
  }
  local_b0 = (undefined1)param_1;
  *(undefined1 *)(unaff_gp + -0x1e32b) = local_b0;
  *(undefined1 *)(unaff_gp + -0x1e04c + param_1) =
       *(undefined1 *)(iVar32 + param_2 * 0x550 + 0x2a60);
  _DAT_ram_9c00d980 = 1;
  FUN_ram_02d9dd8a(0x1b6);
  _DAT_ram_9c00d980 = 0;
  _DAT_ram_9c00d0b4 = 0xfe;
  _DAT_ram_9c00d034 = 1;
  _DAT_ram_9c00d924 = *(int *)(unaff_gp + 0x1842c + param_1 * 0xc) + 0x80000;
  _DAT_ram_9c00d54c = *(int *)(iVar15 + 0x2d274) + 0x40000;
  _DAT_ram_9c00d548 = 3;
  if (cVar5 == '\x01') {
    *(undefined1 *)(unaff_gp + -0x1e0fc + param_1) = 1;
  }
  else {
    *(undefined1 *)(unaff_gp + -0x1e0fc + param_1) = 0;
  }
  iVar8 = unaff_gp + 0x1b0b8;
  if (bVar7 || uVar28 != 0) {
    *(int *)(iVar8 + (uVar27 + param_1 * 0x11a + 0x54) * 4) = iVar29;
    *(undefined1 *)(iVar8 + param_1 * 0x468 + uVar27 + 0x112) = 0;
  }
  else {
    iVar11 = uVar27 + param_1 * 0x11a + 0x54;
    iVar19 = *(int *)(iVar8 + iVar11 * 4);
    *(uint *)(iVar8 + iVar11 * 4) =
         iVar19 * (uint)(iVar19 < iVar29) | iVar29 * (uint)(iVar29 <= iVar19);
  }
  if (cVar6 == '\x01') {
LAB_ram_02d9f29a:
    *(undefined1 *)(iVar8 + param_1 * 0x468 + uVar27 + 0x22d) = 0;
  }
  else {
    iVar19 = iVar8 + param_1 * 0x468;
    iVar11 = *(int *)(iVar19 + 0x304);
    if ((*(uint *)(iVar19 + 0x300) == 0xffffffff) && (iVar11 == -1)) {
      iVar11 = iVar32 + param_2 * 0x550;
      uVar22 = *(undefined4 *)(iVar11 + 0x2a7c);
      *(undefined4 *)(iVar19 + 0x300) = *(undefined4 *)(iVar11 + 0x2a78);
      *(undefined4 *)(iVar19 + 0x304) = uVar22;
      *(undefined1 *)(iVar19 + uVar27 + 0x22d) = 0;
    }
    else {
      iVar33 = iVar32 + param_2 * 0x550;
      iVar34 = *(int *)(iVar33 + 0x2a7c);
      if ((iVar11 <= iVar34) &&
         ((iVar34 != iVar11 || (*(uint *)(iVar19 + 0x300) <= *(uint *)(iVar33 + 0x2a78)))))
      goto LAB_ram_02d9f29a;
      *(undefined1 *)(iVar8 + param_1 * 0x468 + uVar27 + 0x22d) = 1;
    }
  }
  iVar11 = iVar32 + param_2 * 0x550;
  if (*(char *)(iVar11 + 0x2b30) != '\0') {
    cVar5 = *(char *)(iVar11 + 0x2a65);
    if (*(char *)(unaff_gp + -0x1e100 + param_1) != cVar5) {
      *(char *)(unaff_gp + -0x1e100 + param_1) = cVar5;
      *(int *)(unaff_gp + 0x18b90 + param_1 * 4) = iVar29;
    }
  }
  if ((bVar7 || uVar28 != 0) || (uVar10 != 0)) {
    FUN_ram_02d10b6c(local_84,0xff,0x54);
    iVar29 = iVar8 + param_1 * 0x468;
    uVar20 = (uint)*(byte *)(iVar29 + uVar31 + 0x1a0);
    if (((uVar20 != 0xff) && (*(char *)(uVar20 + iVar29 + 0x218) == '\x01')) ||
       ((uVar1 >> 3 & 1) != 0)) {
      iVar11 = iVar32 + param_2 * 0x550;
      iVar29 = iVar8 + param_1 * 0x468;
      for (local_98 = 0; local_98 < uVar10; local_98 = local_98 + 1) {
        if (uVar31 == *(uint *)(iVar11 + 0x2be0)) {
          uVar20 = (uint)*(byte *)(iVar29 + uVar31 + 0x1a0);
          if ((*(char *)(iVar29 + uVar20 + 0x218) == '\x01') &&
             (*(byte *)(iVar29 + uVar20 + 0x1b4) == uVar31)) {
            FUN_ram_02e6869e("FlushFirst Out<PrePar=%d,DecBuf=%d>(POC:%d)\n",uVar31,uVar20,
                             *(undefined4 *)
                              (unaff_gp + 0x1b0b8 + (uVar20 + param_1 * 0x11a + 0x54) * 4));
            if (*(char *)(iVar15 + 0x2d3f4) == '\0') {
              FUN_ram_02da2fda(param_1,uVar20);
            }
            else {
              FUN_ram_02dc9ddc(*(undefined4 *)(unaff_gp + -0x1a28),uVar20);
            }
            *(undefined1 *)(iVar29 + uVar20 + 0x218) = 2;
            *(undefined4 *)(iVar29 + 0x104) = 0xff;
            *(undefined4 *)(iVar11 + 0x2be0) = 0xff;
            *(undefined4 *)(iVar8 + (uVar20 + param_1 * 0x11a + 0x54) * 4) = 0x7fffffff;
          }
        }
        iVar11 = iVar11 + 0x3c;
      }
    }
    iVar33 = param_1 * 0x468;
    iVar11 = iVar8 + iVar33;
    local_90 = (undefined1)(param_4 >> 8);
    *(undefined1 *)(iVar11 + uVar27 + 0x218) = 1;
    *(byte *)(iVar11 + uVar27 + 0x1b4) = bVar2;
    *(undefined1 *)(uVar17 + iVar11 + 0x1c8) = local_90;
    *(byte *)(uVar17 + iVar11 + 0x204) = bVar2;
    *(byte *)(iVar11 + uVar31 + 0x1f0) = bVar3;
    cVar5 = (char)param_4;
    *(char *)(iVar11 + uVar31 + 0x1a0) = cVar5;
    iVar19 = iVar32 + param_2 * 0x550;
    *(byte *)(uVar9 + iVar11 + 0x1dc) = bVar3;
    uVar30 = 0;
    *(undefined4 *)(iVar11 + 200) = 0;
    *(undefined4 *)(iVar11 + 0xe8) = 0;
    pbVar21 = (byte *)(iVar33 + 0x1a0 + iVar8);
    iVar34 = 0;
    uVar20 = 0;
    iVar29 = iVar19;
    do {
      if (bVar4 < uVar20) {
        FUN_ram_02e6869e("number_frm_is_in_dpb exceed (%d,%d)\n",uVar20,(uint)bVar4);
        break;
      }
      if (*(char *)(iVar29 + 0x2b4a) != '\0') {
        bVar2 = *(byte *)((uint)pbVar21[0x50] + iVar11 + 0x1c8);
        *(uint *)(iVar11 + 200) = 1 << (*pbVar21 & 0x1f) | *(uint *)(iVar11 + 200);
        uVar20 = uVar20 + 1;
        *(uint *)(iVar11 + 0xe8) = 1 << (bVar2 & 0x1f) | *(uint *)(iVar11 + 0xe8);
      }
      if (*(char *)(iVar29 + 0x2b49) != '\0') {
        iVar25 = param_1 * 0x11a + uVar30;
        bVar2 = *pbVar21;
        *(uint *)(unaff_gp + 0x1b0b8 + iVar25 * 4 + 100) =
             (uint)*(byte *)((uint)pbVar21[0x50] + iVar11 + 0x1c8);
        *(uint *)(unaff_gp + 0x1b0b8 + iVar25 * 4 + 0x24) = (uint)bVar2;
        uVar30 = uVar30 + 1;
      }
      iVar34 = iVar34 + 1;
      iVar29 = iVar29 + 5;
      pbVar21 = pbVar21 + 1;
    } while (iVar34 != 0x14);
    iVar11 = unaff_gp + 0x1b0b8;
    iVar29 = iVar11 + iVar33;
    uVar20 = *(uint *)(iVar11 + param_1 * 0x468 + 0x1c);
    for (; uVar30 < uVar20; uVar30 = uVar30 + 1) {
      iVar34 = iVar29 + uVar30 * 4;
      *(undefined4 *)(iVar34 + 100) = 0xff;
      *(undefined4 *)(iVar34 + 0x24) = 0xff;
    }
    if (*(char *)(iVar11 + param_1 * 0x468 + 0x459) == '\0') {
      *(char *)(unaff_gp + 0x1c970 + uVar27 + param_1 * 0x14) = cVar5;
    }
    else {
      *(char *)(unaff_gp + 0x1c970 + uVar27 + param_1 * 0x14) = cVar5 + '\x14';
    }
    if (((*(char *)(iVar15 + 0x2d3f4) == '\0') || (*(int *)(iVar15 + 0x2d3fc) != 1)) ||
       (iVar34 = FUN_ram_02dcc338(), iVar34 == 0)) {
      uVar20 = *(uint *)(*(int *)(unaff_gp + -0x1a24 + param_1 * 4) + 0x14c) & 1;
      iVar34 = iVar32 + param_2 * 0x550;
      uVar35 = *(uint *)(iVar34 + 0x2a78);
      puVar12 = (uint *)(iVar8 + (uVar27 + param_1 * 0x8d + 0x76) * 8);
      uVar30 = *(uint *)(iVar34 + 0x2a7c);
      *puVar12 = uVar35;
      puVar12[1] = uVar30;
      uVar22 = *(undefined4 *)(iVar34 + 0x2a74);
      *(undefined4 *)(iVar8 + (uVar27 + param_1 * 0x11a) * 4 + 0x2ac) = uVar22;
      if ((((bVar7 || uVar28 != 0) ||
           ((*(uint *)(param_1 * 0x2bc0 +
                       (uint)*(byte *)(unaff_gp + 0x1c970 + uVar27 + param_1 * 0x14) * 0x118 +
                       unaff_gp + 0x84a4) & 1) == 0)) &&
          ((uVar35 != 0xffffffff || (uVar30 != 0xffffffff)))) && (uVar20 != 0)) {
        iVar34 = iVar11 + param_1 * 0x468;
        bVar2 = *(byte *)(iVar34 + 0x111);
        uVar23 = (uint)bVar2;
        if (uVar23 == 0) {
          *(uint *)(iVar34 + 0x308) = uVar35;
          *(uint *)(iVar34 + 0x30c) = uVar30;
          *(undefined4 *)(iVar34 + 600) = uVar22;
          *(undefined1 *)(iVar34 + 0x111) = 1;
        }
        else {
          puVar12 = (uint *)(unaff_gp + iVar33 + 0x1b3c0);
          iVar34 = 0;
LAB_ram_02d9f71e:
          if (iVar34 < (int)uVar23) {
            uVar36 = *puVar12;
            uVar26 = puVar12[1];
            puVar12 = puVar12 + 2;
            if (((uVar36 == 0xffffffff) && (uVar26 == 0xffffffff)) ||
               (((int)uVar26 <= (int)uVar30 && ((uVar26 != uVar30 || (uVar36 <= uVar35))))))
            goto LAB_ram_02d9f71c;
            iVar25 = iVar11 + (uVar23 + param_1 * 0x8d) * 8;
            while( true ) {
              uVar23 = uVar23 - 1;
              if ((int)uVar23 < iVar34) break;
              *(undefined4 *)(iVar25 + 0x308) = *(undefined4 *)(iVar25 + 0x300);
              *(undefined4 *)(iVar25 + 0x30c) = *(undefined4 *)(iVar25 + 0x304);
              iVar13 = iVar29 + uVar23 * 4;
              *(undefined4 *)(iVar13 + 0x25c) = *(undefined4 *)(iVar13 + 600);
              iVar25 = iVar25 + -8;
            }
            *(undefined4 *)(iVar8 + (iVar34 + param_1 * 0x11a + 0x96) * 4) = uVar22;
            puVar12 = (uint *)(iVar8 + (iVar34 + param_1 * 0x8d + 0x61) * 8);
            *puVar12 = uVar35;
            puVar12[1] = uVar30;
            goto LAB_ram_02d9f7ba;
          }
          if (uVar23 < 0x15) {
            *(undefined4 *)(iVar8 + (uVar23 + param_1 * 0x11a + 0x96) * 4) = uVar22;
            puVar12 = (uint *)(iVar8 + (uVar23 + param_1 * 0x8d + 0x61) * 8);
            *puVar12 = uVar35;
            puVar12[1] = uVar30;
LAB_ram_02d9f7ba:
            *(byte *)(iVar8 + param_1 * 0x468 + 0x111) = bVar2 + 1;
          }
          else {
            FUN_ram_02e6869e("#1 Array boundary overflow !\n");
          }
        }
      }
      iVar34 = iVar11 + param_1 * 0x468;
      iVar25 = 0;
      for (uVar30 = 0; uVar30 < uVar10; uVar30 = uVar30 + 1) {
        iVar13 = *(int *)(iVar19 + uVar30 * 0x3c + 0x2be0);
        if ((iVar13 != 0xff) && (uVar35 = (uint)*(byte *)(iVar13 + iVar34 + 0x1a0), uVar35 != 0xff))
        {
          iVar13 = iVar34 + uVar35;
          if (*(char *)(iVar13 + 0x22d) == '\x01') {
            if (uVar35 == uVar27) {
              uVar35 = *(uint *)(iVar32 + param_2 * 0x550 + 0x2a74);
            }
            else {
              uVar35 = *(uint *)(param_1 * 0x2bc0 +
                                 (uint)*(byte *)(unaff_gp + 0x1c970 + uVar35 + param_1 * 0x14) *
                                 0x118 + unaff_gp + 0x84a4);
            }
            if ((uVar35 >> 4 & 1) != 0) {
              *(undefined1 *)(iVar34 + 0x110) = 1;
            }
          }
          else if ((*(int *)(unaff_gp + 0x1b0b8 + (param_1 * 0x11a + uVar35 + 0x54) * 4) !=
                    0x7fffffff) && (*(char *)(iVar13 + 0x218) == '\x01')) {
            local_84[iVar25] = uVar35;
            *(undefined1 *)(iVar13 + 0x218) = 2;
            iVar25 = iVar25 + 1;
          }
        }
      }
      if (iVar25 != 0) {
        bVar2 = *(byte *)(iVar11 + param_1 * 0x468 + 0x111);
        if ((local_84[0] == uVar27) && (uVar10 == 1)) {
          if (*(int *)(unaff_gp + 0x18b90 + param_1 * 4) <=
              *(int *)(unaff_gp + 0x1b0b8 + (uVar27 + param_1 * 0x11a + 0x54) * 4)) {
            *(undefined1 *)(iVar32 + param_2 * 0x550 + 0x2a65) =
                 *(undefined1 *)(unaff_gp + -0x1e100 + param_1);
          }
          iVar19 = iVar8 + param_1 * 0x468;
          *(undefined4 *)(iVar8 + (local_84[0] + param_1 * 0x11a + 0x54) * 4) = 0x7fffffff;
          *(uint *)(iVar19 + 0x104) = local_84[0];
          if (*(char *)(iVar19 + 0x110) == '\x01') {
            iVar33 = iVar32 + param_2 * 0x550;
            *(uint *)(iVar33 + 0x2a74) = *(uint *)(iVar33 + 0x2a74) | 0x10;
            *(undefined1 *)(iVar19 + 0x110) = 0;
          }
          if (uVar20 != 0) {
            piVar14 = (int *)(iVar11 + (local_84[0] + param_1 * 0x8d + 0x76) * 8);
            if ((*piVar14 != -1) || (piVar14[1] != -1)) {
              iVar19 = iVar32 + param_2 * 0x550;
              iVar33 = iVar11 + param_1 * 0x468;
              uVar10 = *(uint *)(iVar33 + 600);
              uVar22 = *(undefined4 *)(iVar33 + 0x30c);
              *(undefined4 *)(iVar19 + 0x2a78) = *(undefined4 *)(iVar33 + 0x308);
              *(undefined4 *)(iVar19 + 0x2a7c) = uVar22;
              if ((uVar10 & 1) == 0) {
                uVar10 = *(uint *)(iVar19 + 0x2a74) & 0xfffffffe;
              }
              else {
                uVar10 = *(uint *)(iVar19 + 0x2a74) | 1;
              }
              *(uint *)(iVar19 + 0x2a74) = uVar10;
              iVar19 = iVar11 + param_1 * 0x468;
              *(undefined4 *)(iVar19 + 0x308) = 0xffffffff;
              *(undefined4 *)(iVar19 + 0x30c) = 0xffffffff;
              *(byte *)(iVar19 + 0x111) = bVar2 - 1;
            }
LAB_ram_02d9fba6:
            iVar19 = 0;
            uVar10 = 0;
            do {
              iVar34 = *(int *)(iVar29 + iVar19 + 0x308);
              iVar33 = *(int *)(iVar29 + iVar19 + 0x30c);
              if ((iVar34 != -1) || (iVar33 != -1)) {
                piVar14 = (int *)(iVar11 + (param_1 * 0x8d + uVar10 + 0x61) * 8);
                uVar10 = uVar10 + 1;
                *piVar14 = iVar34;
                piVar14[1] = iVar33;
              }
              iVar19 = iVar19 + 8;
            } while (iVar19 != 0xa0);
            for (; uVar10 < bVar2; uVar10 = uVar10 + 1) {
              if ((int)uVar10 < 0x15) {
                iVar11 = iVar29 + uVar10 * 8;
                *(undefined4 *)(iVar11 + 0x308) = 0xffffffff;
                *(undefined4 *)(iVar11 + 0x30c) = 0xffffffff;
              }
              else {
                FUN_ram_02e6869e("#2 Array boundary overflow !\n");
              }
            }
          }
        }
        else {
          iVar19 = iVar11 + param_1 * 0x468;
          if (*(char *)(iVar19 + 0x110) == '\x01') {
            iVar34 = param_1 * 0x2bc0 +
                     (uint)*(byte *)(unaff_gp + 0x1c970 + local_84[0] + param_1 * 0x14) * 0x118 +
                     unaff_gp + 0x84a0;
            *(uint *)(iVar34 + 4) = *(uint *)(iVar34 + 4) | 0x10;
            *(undefined1 *)(iVar19 + 0x110) = 0;
          }
          iVar34 = iVar11 + param_1 * 0x468;
          puVar24 = (undefined4 *)(iVar33 + 0x308 + iVar11);
          puVar12 = (uint *)(iVar33 + 600 + iVar11);
          iVar19 = 0;
          do {
            uVar10 = local_84[iVar19];
            if ((uVar20 != 0) &&
               ((piVar14 = (int *)(iVar11 + (uVar10 + param_1 * 0x8d + 0x76) * 8), *piVar14 != -1 ||
                (piVar14[1] != -1)))) {
              if (uVar10 == uVar27) {
                iVar33 = iVar32 + param_2 * 0x550;
                uVar22 = puVar24[1];
                *(undefined4 *)(iVar33 + 0x2a78) = *puVar24;
                *(undefined4 *)(iVar33 + 0x2a7c) = uVar22;
                if ((*puVar12 & 1) == 0) {
                  uVar30 = *(uint *)(iVar33 + 0x2a74) & 0xfffffffe;
                }
                else {
                  uVar30 = *(uint *)(iVar33 + 0x2a74) | 1;
                }
                *(uint *)(iVar33 + 0x2a74) = uVar30;
              }
              uVar22 = puVar24[1];
              iVar33 = param_1 * 0x2bc0 +
                       (uint)*(byte *)(unaff_gp + 0x1c970 + uVar10 + param_1 * 0x14) * 0x118 +
                       unaff_gp + 0x8438;
              uVar30 = *puVar12;
              *(undefined4 *)(iVar33 + 0x98) = *puVar24;
              *(undefined4 *)(iVar33 + 0x9c) = uVar22;
              if ((uVar30 & 1) == 0) {
                uVar30 = *(uint *)(iVar33 + 0x6c) & 0xfffffffe;
              }
              else {
                uVar30 = *(uint *)(iVar33 + 0x6c) | 1;
              }
              *(uint *)(iVar33 + 0x6c) = uVar30;
              *puVar24 = 0xffffffff;
              puVar24[1] = 0xffffffff;
              *(char *)(iVar34 + 0x111) = *(char *)(iVar34 + 0x111) + -1;
            }
            if (uVar10 != 0xff) {
              if (*(int *)(unaff_gp + 0x18b90 + param_1 * 4) <=
                  *(int *)(iVar11 + (uVar10 + param_1 * 0x11a + 0x54) * 4)) {
                if (uVar10 == uVar27) {
                  *(undefined1 *)(iVar32 + param_2 * 0x550 + 0x2a65) =
                       *(undefined1 *)(unaff_gp + -0x1e100 + param_1);
                }
                else {
                  *(undefined1 *)
                   (param_1 * 0x2bc0 +
                    (uint)*(byte *)(unaff_gp + 0x1c970 + uVar10 + param_1 * 0x14) * 0x118 + unaff_gp
                   + 0x84dc) = *(undefined1 *)(unaff_gp + -0x1e100 + param_1);
                }
              }
              if (*(char *)(iVar15 + 0x2d3f4) == '\0') {
                FUN_ram_02da2fda(param_1,uVar10);
              }
              else {
                FUN_ram_02dc9ddc(*(undefined4 *)(unaff_gp + -0x1a28),uVar10);
              }
              *(undefined4 *)(iVar11 + (uVar10 + param_1 * 0x11a + 0x54) * 4) = 0x7fffffff;
            }
            iVar19 = iVar19 + 1;
            puVar24 = puVar24 + 2;
            puVar12 = puVar12 + 1;
          } while (iVar25 != iVar19);
          *(undefined4 *)(iVar11 + param_1 * 0x468 + 0x104) = 0xff;
          if (uVar20 != 0) goto LAB_ram_02d9fba6;
        }
      }
    }
    else {
      *(undefined4 *)(iVar11 + (uVar27 + param_1 * 0x11a + 0x54) * 4) = 0x7fffffff;
      iVar29 = iVar11 + param_1 * 0x468;
      if (*(char *)(iVar29 + 0x110) == '\x01') {
        iVar19 = iVar32 + param_2 * 0x550;
        *(uint *)(iVar19 + 0x2a74) = *(uint *)(iVar19 + 0x2a74) | 0x10;
        *(undefined1 *)(iVar29 + 0x110) = 0;
      }
      iVar11 = iVar11 + param_1 * 0x468;
      *(uint *)(iVar11 + 0x104) = uVar27;
      *(undefined1 *)(iVar11 + uVar27 + 0x218) = 2;
    }
  }
  uVar20 = *(uint *)(iVar32 + param_2 * 0x550 + 0x2a74) >> 8 & 0x1ff;
  iVar29 = *(int *)(unaff_gp + -0x1a30) + uVar20 * 0x54;
  *(undefined4 *)(unaff_gp + -0x1990) = 0;
  uVar10 = (uint)*(ushort *)(iVar29 + 0x5e);
  iVar11 = (int)(uVar10 + 0xf) >> 4;
  if ((*(uint *)(unaff_gp + -0x1988) != uVar10) ||
     (*(uint *)(unaff_gp + -0x198c) != (uint)*(ushort *)(iVar29 + 0x5c))) {
    FUN_ram_02e6869e("[ %dx%d ] -> [ %dx%d ]\n",*(uint *)(unaff_gp + -0x1988),
                     *(undefined4 *)(unaff_gp + -0x198c),uVar10,
                     *(undefined2 *)(*(int *)(unaff_gp + -0x1a30) + uVar20 * 0x54 + 0x5c));
    *(undefined4 *)(unaff_gp + -0x1990) = 1;
  }
  iVar29 = *(int *)(unaff_gp + -0x1a30) + uVar20 * 0x54;
  uVar28 = *(ushort *)(iVar29 + 0x5c);
  *(uint *)(unaff_gp + -0x1988) = (uint)*(ushort *)(iVar29 + 0x5e);
  *(uint *)(unaff_gp + -0x198c) = (uint)uVar28;
  if (*(int *)(iVar32 + param_2 * 0x550 + 0x2a8c) == 0) {
    uVar10 = 0x5400000;
  }
  else {
    uVar10 = 0x7000000;
  }
  if (param_1 == 0) {
    FUN_ram_02ddc24a(0,iVar11 + 3U & 0xfc);
    *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x1815c + uVar31 * 4) + 0x20) * 4) =
         uVar10 | *(int *)(unaff_gp + 0x1847c + uVar27 * 4) << 0x1a;
    *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x182cc + uVar31 * 4) + 0x20) * 4) =
         (uint)*(byte *)(unaff_gp + 0xff4) << 0x15 |
         *(int *)(unaff_gp + 0x185bc + uVar27 * 4) << 0x1a | uVar10;
    *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x186fc + uVar17 * 4) + 0x20) * 4) =
         *(uint *)(unaff_gp + 0x1885c + uVar9 * 4) & 0x7ffff;
    goto LAB_ram_02d9ff66;
  }
  iVar29 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x460);
  if (iVar29 == 0) {
    FUN_ram_02ddc24a(param_1 & 0xff,iVar11 + 3U & 0xfc);
    iVar11 = uVar31 + param_1 * 0x14;
    iVar29 = param_1 * 0x14 + uVar27;
    *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x1815c + iVar11 * 4) + 0x20) * 4) =
         *(uint *)(unaff_gp + 0x1847c + iVar29 * 4) & 0x7ffff | 0x100000;
    *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x182cc + iVar11 * 4) + 0x20) * 4) =
         (uint)*(byte *)(unaff_gp + 0xff4) << 0x15 | 0x100000 |
         *(int *)(unaff_gp + 0x185bc + iVar29 * 4) << 0x1a;
  }
  else {
    if (*(int *)(unaff_gp + -0x1990) == 0) {
      if (iVar29 == 1) {
        _DAT_ram_9c00a380 = _DAT_ram_9c00a380 & 0xffff00ff | (iVar11 + 3U & 0xfffffffc) << 8;
        iVar11 = uVar31 + param_1 * 0x14;
        iVar29 = param_1 * 0x14 + uVar27;
        *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x1815c + iVar11 * 4) + 0x20) * 4) =
             *(uint *)(unaff_gp + 0x1847c + iVar29 * 4) & 0x7ffff | 0x80000;
        iVar11 = *(int *)(unaff_gp + 0x182cc + iVar11 * 4);
        uVar10 = (uint)*(byte *)(unaff_gp + 0xff4) << 0x15 | 0x80000;
      }
      else {
        if (iVar29 != 2) goto LAB_ram_02d9ff2e;
        _DAT_ram_9c00a380 = _DAT_ram_9c00a380 & 0xff00ffff | (iVar11 + 3U & 0xfffffffc) << 0x10;
        iVar11 = uVar31 + param_1 * 0x14;
        iVar29 = param_1 * 0x14 + uVar27;
        *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x1815c + iVar11 * 4) + 0x20) * 4) =
             *(uint *)(unaff_gp + 0x1847c + iVar29 * 4) & 0x7ffff | 0x100000;
        iVar11 = *(int *)(unaff_gp + 0x182cc + iVar11 * 4);
        uVar10 = (uint)*(byte *)(unaff_gp + 0xff4) << 0x15 | 0x100000;
      }
      uVar10 = uVar10 | *(int *)(unaff_gp + 0x185bc + iVar29 * 4) << 0x1a;
    }
    else {
      *(undefined4 *)(unaff_gp + -0x1990) = 0;
      _DAT_ram_9c00a380 = _DAT_ram_9c00a380 & 0xffffff | (iVar11 + 3U & 0xfffffffc) << 0x18;
      FUN_ram_02e6869e("!!! CHANGE mb_size_2dt1d: 0x%x\n",_DAT_ram_9c00a380);
      iVar11 = uVar31 + param_1 * 0x14;
      iVar29 = param_1 * 0x14 + uVar27;
      *(uint *)(&DAT_ram_9c00a380 + (*(int *)(unaff_gp + 0x1815c + iVar11 * 4) + 0x20) * 4) =
           *(int *)(unaff_gp + 0x1847c + iVar29 * 4) << 0x1a | 0x180000;
      iVar11 = *(int *)(unaff_gp + 0x182cc + iVar11 * 4);
      uVar10 = (uint)*(byte *)(unaff_gp + 0xff4) << 0x15 | 0x180000 |
               *(int *)(unaff_gp + 0x185bc + iVar29 * 4) << 0x1a;
    }
    *(uint *)(&DAT_ram_9c00a380 + (iVar11 + 0x20) * 4) = uVar10;
  }
LAB_ram_02d9ff2e:
  *(uint *)(&DAT_ram_9c00a380 +
           (*(int *)(unaff_gp + 0x186fc + (uVar17 + param_1 * 0x14) * 4) + 0x20) * 4) =
       *(uint *)(unaff_gp + 0x1885c + (param_1 * 0x14 + uVar9) * 4) & 0x7ffff | 0x100000;
LAB_ram_02d9ff66:
  iVar8 = iVar8 + param_1 * 0x468;
  *(uint *)(iVar8 + 0xc0) = *(uint *)(iVar8 + 0xc0) & ~(1 << (param_4 & 0x1f));
  *(uint *)(iVar8 + 0xe4) = *(uint *)(iVar8 + 0xe4) & ~(1 << (param_4 >> 8 & 0x1f));
  _DAT_ram_9c00d030 = 0;
  _DAT_ram_9c00d048 = 1;
  iVar8 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
  uVar9 = *(uint *)(iVar32 + param_2 * 0x550 + 0x2a74) >> 8 & 0x1ff;
  if (*(int *)(iVar8 + 0x478) == 2) {
    *(undefined4 *)(iVar8 + 0x47c) = *(undefined4 *)(*(int *)(unaff_gp + -0x1a30) + 0x4c);
    if ((param_1 == 0) && (*(int *)(iVar15 + 0x2d2d4) == 0)) {
      _DAT_ram_9c00a4fc = *(int *)(iVar15 + 0x2d270) << 0x1c | 0x7000000;
    }
    else {
      _DAT_ram_9c00a59c = *(int *)(iVar15 + 0x2d270) << 0x1c | 0x7000000;
    }
  }
  _DAT_ram_9c00d1a4 = 0;
  _DAT_ram_9c00d55c = 0;
  _DAT_ram_9c00d564 = 0;
  _DAT_ram_9c00d558 = 1;
  _DAT_ram_9c00d550 = 1;
  iVar8 = 0x1f5;
  do {
    _DAT_ram_9c00d554 = uVar18;
    if ((_DAT_ram_9c00d570 & 1) == 1) goto LAB_ram_02da0096;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_ram_02e6869e("spmp processing done timeout\n");
LAB_ram_02da0096:
  if ((*(char *)(iVar15 + 0x2d3f4) != '\0') && (*(int *)(iVar15 + 0x2d3fc) == 1)) {
    iVar8 = FUN_ram_02d9c516(param_1,param_2,uVar27,
                             (int)(*(ushort *)(*(int *)(unaff_gp + -0x1a30) + uVar9 * 0x54 + 0x5e) +
                                  0xf) >> 4 | 0x3c00);
    if (iVar8 != 1) {
      FUN_ram_02e6869e("set frame buffer variable fail\n");
    }
    FUN_ram_02dc9eb6(*(undefined4 *)(unaff_gp + -0x1a28),uVar27);
  }
  _DAT_ram_9c00d570 = 1;
  if (iVar16 != 1) {
    _DAT_ram_9c00d558 = iVar16;
  }
  _DAT_ram_9c00d550 = 0;
  if ((uVar1 >> 0xe & 1) != 0) {
    FUN_ram_02e6869e("//== Last Pic is FMO\n");
    do {
    } while (_DAT_ram_9c00d1a4 != iVar16);
    _DAT_ram_9c00d004 = _DAT_ram_9c00d004 | 0x20;
    *(undefined2 *)(*(int *)(unaff_gp + -0x1a34) + 0x2d26a) =
         *(undefined2 *)(unaff_gp + -0x1e108 + param_1 * 2);
  }
  iVar32 = iVar32 + param_2 * 0x550;
  *(undefined4 *)(*(int *)(unaff_gp + -0x1a34) + 0x2d26c) = *(undefined4 *)(iVar32 + 0x2b24);
  iVar8 = *(int *)(iVar32 + 0x2adc);
  *(int *)(unaff_gp + -0x1e140) = iVar8;
  *(undefined4 *)(unaff_gp + -0x1e11c) = 1;
  *(undefined4 *)(unaff_gp + -0x1e124 + iVar8 * 4) = 0;
  *(undefined1 *)(unaff_gp + -0x1e324) = 1;
  if (((*(char *)(iVar15 + 0x2d3f4) == '\0') || (*(int *)(iVar15 + 0x2d3fc) != 1)) &&
     (iVar8 = FUN_ram_02d9c516(param_1,param_2,uVar27,
                               (int)(*(ushort *)(*(int *)(unaff_gp + -0x1a30) + uVar9 * 0x54 + 0x5e)
                                    + 0xf) >> 4 | 0x3c00), iVar8 != 1)) {
    FUN_ram_02e6869e("set frame buffer variable fail\n");
  }
  *(undefined1 *)(unaff_gp + -0x1e339) = 0;
  return 0xffffffe6;
LAB_ram_02d9f71c:
  iVar34 = iVar34 + 1;
  goto LAB_ram_02d9f71e;
}
