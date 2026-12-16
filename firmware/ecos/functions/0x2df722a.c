// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d114ec、FUN_ram_02df6dea、FUN_ram_02df7060、FUN_ram_02de8fea，操作全局量 LAB_ram_02df72c0、LAB_ram_02df7302，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df722a
// 地址：0x2df722a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02df79ec) */
/* WARNING: Removing unreachable block (ram,0x02df7498) */

undefined4 FUN_ram_02df722a(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  ulonglong *puVar2;
  longlong lVar3;
  bool bVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  undefined1 uVar26;
  undefined4 uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  bool bVar33;
  uint uVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  int local_7c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  ulonglong local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  local_5c = 0;
  local_3c = 0;
  local_34 = 0;
  local_60 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  iVar21 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  iVar13 = *(int *)(param_1 + 0x9f4);
  iVar18 = *(int *)(param_1 + 0x2ac) + iVar13 * 0x5e8;
  *(int *)(param_1 + 0x9e0) = iVar13;
  *(int *)(param_1 + 0x990) = iVar21;
  *(int *)(param_1 + 0x994) = iVar18;
  if (iVar13 == 0) {
    uVar14 = 0x2000;
  }
  else {
    uVar14 = 0x8000;
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
      uVar15 = *(uint *)(iVar18 + 0xc);
      goto LAB_ram_02df72c0;
    }
    uVar35 = 0;
  }
  else {
    uVar15 = *(uint *)(iVar21 + 0x18);
LAB_ram_02df72c0:
    uVar35 = FUN_ram_02d114ec((ulonglong)((*(uint *)(param_1 + 0xa58) / 90000) * 1000) *
                              (ulonglong)uVar15,1000,0);
  }
  iVar18 = (int)(uVar35 >> 0x20);
  uVar15 = (uint)uVar35;
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0xaf0) == '\0') {
      uVar26 = 1;
      goto LAB_ram_02df7302;
    }
    uVar27 = 1;
LAB_ram_02df740a:
    uVar9 = FUN_ram_02df6dea(param_1,iVar18,uVar35,uVar27,0);
  }
  else {
    if (*(char *)(param_1 + 0xaf0) != '\0') {
      uVar27 = 0;
      goto LAB_ram_02df740a;
    }
    uVar26 = 0;
LAB_ram_02df7302:
    uVar9 = FUN_ram_02df7060(param_1,iVar18,uVar35,uVar26);
  }
  if (*(uint *)(param_1 + 0x434) <= uVar9) {
    return 0xffffffee;
  }
  iVar21 = uVar9 * 0x38;
  puVar6 = (uint *)(*(int *)(param_1 + 0x410) + iVar21);
  uVar16 = puVar6[9];
  uVar17 = *(uint *)(param_1 + 0x6b8) & 1;
  if (uVar17 == 0) {
    bVar33 = false;
    local_68 = uVar16;
  }
  else {
    if (((*(char *)(param_1 + 0xaf0) == '\0') && ((*(uint *)(param_1 + 0x58) & 1) != 0)) &&
       ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
      bVar33 = puVar6[8] < uVar16;
    }
    else {
      bVar33 = true;
    }
    local_68 = puVar6[8];
  }
  uVar22 = puVar6[6];
  uVar28 = *puVar6;
  uVar29 = puVar6[1];
  uVar23 = puVar6[7];
  uVar7 = puVar6[4];
  if (uVar17 == 0) {
    local_7c = 0;
    local_64 = 0;
  }
  else {
    local_64 = 0;
    if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
      if ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0) {
        if (*(char *)(param_1 + 0xaf0) == '\0') {
          local_64 = FUN_ram_02de8fea(param_1,uVar9,bVar33);
        }
        else {
          local_64 = FUN_ram_02df216e(param_1,uVar9);
        }
      }
      else {
        local_64 = 0;
      }
    }
    if (*(char *)(param_1 + 0xaf0) == '\0') {
      local_7c = FUN_ram_02deb372(param_1,local_68);
    }
    else {
      local_7c = *(int *)(*(int *)(param_1 + 0x2d4) + local_68 * 4);
    }
  }
  uVar17 = 0;
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    if ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0) {
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        uVar17 = FUN_ram_02deb372(param_1,uVar16);
        local_64 = uVar17;
      }
      else {
        uVar17 = *(uint *)(*(int *)(param_1 + 0x2d8) + uVar16 * 4);
      }
    }
    else {
      uVar17 = 0;
    }
  }
  iVar8 = *(int *)(param_1 + 0x410) + iVar21;
  puVar2 = (ulonglong *)(iVar8 + 8);
  iVar32 = *(int *)puVar2;
  iVar8 = *(int *)(iVar8 + 0xc);
  uVar5 = *puVar2;
  uVar36 = *puVar2;
  if (*(char *)(param_1 + 0xaf0) != '\0') {
    if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
      uVar19 = *(undefined4 *)(*(int *)(param_1 + 0x990) + 0x10);
      uVar24 = *(undefined4 *)(*(int *)(param_1 + 0x990) + 0x14);
      uVar27 = FUN_ram_02debbd0(param_1,1);
      if (uVar36 <= uVar35) {
        uVar27 = FUN_ram_02d114ec(uVar19,uVar24,uVar27,0);
        uVar15 = FUN_ram_02d114ec(uVar15 - iVar32,
                                  (iVar18 - iVar8) - (uint)(uVar15 < uVar15 - iVar32),uVar27,0);
        bVar4 = true;
        goto LAB_ram_02df7594;
      }
    }
    bVar4 = true;
    uVar15 = 0;
    goto LAB_ram_02df7594;
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    bVar4 = true;
    uVar15 = 0;
  }
  else {
    iVar20 = *(int *)(*(int *)(param_1 + 0x990) + 0x14);
    uVar31 = *(uint *)(*(int *)(param_1 + 0x990) + 0x10);
    iVar10 = FUN_ram_02debbd0(param_1,1);
    uVar25 = uVar31 - 1;
    uVar27 = FUN_ram_02debbd0(param_1,1);
    uVar27 = FUN_ram_02d114ec(uVar25 + iVar10,
                              (uint)(uVar25 + iVar10 < uVar25) +
                              (uint)(uVar25 < uVar31) + iVar20 + -1,uVar27,0);
    uVar15 = FUN_ram_02d114ec(uVar15 - iVar32,(iVar18 - iVar8) - (uint)(uVar15 < uVar15 - iVar32),
                              uVar27,0);
    iVar18 = *(int *)(param_1 + 0x990);
    if (*(uint *)(iVar18 + 0x28) < 0x3c0) {
      if (0x27f < *(uint *)(iVar18 + 0x28)) goto LAB_ram_02df79ca;
LAB_ram_02df79da:
      bVar1 = uVar15 < 0x10e;
LAB_ram_02df79de:
      bVar4 = true;
      if (!bVar1) {
        uVar15 = 0;
        bVar4 = false;
      }
    }
    else {
      if ((*(uint *)(iVar18 + 0x2c) < 0x2d0) || (uVar15 < 0x5a)) {
LAB_ram_02df79ca:
        if (*(uint *)(iVar18 + 0x2c) < 0x1e0) goto LAB_ram_02df79da;
        bVar1 = uVar15 < 0xb4;
        goto LAB_ram_02df79de;
      }
      bVar4 = false;
      uVar15 = 0;
    }
    if (uVar35 < uVar5) {
      uVar15 = 0;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    iVar18 = *(int *)(*(int *)(param_1 + 0x410) + iVar21 + 0x30);
    if ((**(int **)(param_1 + 0xc4) == 0) && (*(int *)(*(int *)(param_1 + 0x990) + 0x38) == 0)) {
      FUN_ram_02deb456(param_1);
      iVar10 = FUN_ram_02deeee0(param_1,3,iVar18 + -1);
      if (iVar10 == 2) {
        return 0xffffffd6;
      }
    }
    *(int *)(param_1 + 0x5e4) = iVar18;
  }
LAB_ram_02df7594:
  uVar25 = uVar28;
  uVar31 = uVar29;
  if ((uVar22 == 0xffffffff) && (uVar23 == 0xffffffff)) {
    *(undefined4 *)(param_1 + 0x25c) = 0;
    *(undefined4 *)(param_1 + 600) = 1;
    *(undefined4 *)(param_1 + 0x3d4) = 1;
    *(uint *)(param_1 + 0x370) = local_68;
    *(uint *)(param_1 + 0x5b4) = uVar7;
    uVar17 = uVar7 + uVar28;
    *(uint *)(param_1 + 0x38c) = ((uVar17 < uVar7) + uVar29) - (uint)(uVar17 < uVar17 - local_7c);
    *(uint *)(param_1 + 0x388) = uVar17 - local_7c;
    iVar18 = FUN_ram_02df00d8(param_1,0x14,*(int *)(*(int *)(param_1 + 0x994) + 0xc0) + -1,&local_60
                             );
    if (iVar18 == 2) {
      return 2;
    }
    if ((uVar29 < local_5c) || ((local_5c == uVar29 && (uVar28 < local_60)))) {
      uVar17 = local_68;
      uVar7 = uVar28;
      while (uVar28 = uVar7, uVar17 < *(uint *)(param_1 + 0x2e8)) {
        uVar11 = FUN_ram_02deb372(param_1,uVar17);
        uVar28 = uVar7 + uVar11;
        uVar29 = (uVar28 < uVar7) + uVar29;
        if ((*(uint *)(*(int *)(param_1 + 0x2d0) + uVar17 * 4) & 0xe000) == uVar14) {
          *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
        }
        if (uVar11 < 0x2000) {
          uVar17 = uVar17 + 1;
        }
        else {
          uVar17 = uVar17 + 2;
        }
        if ((local_5c < uVar29) || ((uVar7 = uVar28, local_5c == uVar29 && (local_60 < uVar28))))
        break;
      }
    }
    else {
    }
    uVar35 = 0;
    iVar18 = 0;
  }
  else {
    if (((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x4c) & 0x4000) != 0)) {
      uVar35 = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
        uVar36 = FUN_ram_02deb162(param_1,1,iVar32,iVar8);
      }
      uVar11 = (uint)uVar36;
      iVar8 = *(int *)(param_1 + 0x994);
      iVar18 = FUN_ram_02dea486(iVar8 + 0x30);
      if ((*(int *)(iVar8 + 0x38) == 1) && ((iVar18 == 0x33706d2e || (iVar18 == 0x5500736d)))) {
        lVar3 = (uVar36 & 0xffffffff) * (ulonglong)*(uint *)(iVar8 + 0xd8);
        uVar11 = (uint)lVar3 >> 0x10 |
                 ((int)((ulonglong)lVar3 >> 0x20) + (int)(uVar36 >> 0x20) * *(uint *)(iVar8 + 0xd8))
                 * 0x10000;
      }
      if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
        uVar30 = uVar11;
      }
      else {
        uVar30 = *(int *)(iVar21 + *(int *)(param_1 + 0x410) + 0x28) + uVar11;
      }
      iVar8 = *(int *)(*(int *)(param_1 + 0x410) + iVar21 + 0x2c);
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        uVar12 = 0;
        uVar34 = 0;
        for (iVar32 = 0; iVar32 < *(int *)(*(int *)(param_1 + 0x994) + 0x40); iVar32 = iVar32 + 1) {
          local_58 = 0;
          local_54 = 0;
          local_50 = 0;
          local_4c = 0;
          iVar10 = FUN_ram_02df00d8(param_1,0x10,iVar32,&local_58);
          if (iVar10 != 1) break;
          if (uVar34 < local_54) {
LAB_ram_02df77b0:
            *(uint *)(param_1 + 0x4dc) = local_50;
            uVar12 = local_58;
            uVar34 = local_54;
          }
          else if (local_54 == uVar34) {
            if (uVar12 < local_58) goto LAB_ram_02df77b0;
          }
        }
      }
      if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
        if (*(char *)(param_1 + 0xaf0) != '\0') {
          uVar35 = (ulonglong)(int)uVar30;
        }
      }
      else {
        uVar35 = FUN_ram_02deb162(param_1,1,uVar35);
      }
      iVar32 = *(int *)(param_1 + 0x994);
      iVar10 = *(int *)(iVar32 + 0x38);
      if ((iVar10 == 1) && ((iVar18 == 0x33706d2e || (iVar18 == 0x5500736d)))) {
        lVar3 = (uVar35 & 0xffffffff) * (ulonglong)*(uint *)(iVar32 + 0xd8);
        uVar35 = (ulonglong)
                 ((uint)lVar3 >> 0x10 |
                 ((int)((ulonglong)lVar3 >> 0x20) + (int)(uVar35 >> 0x20) * *(uint *)(iVar32 + 0xd8)
                 ) * 0x10000);
      }
      if (param_3 == 0) {
        uVar11 = (int)uVar35 - uVar30;
      }
      else {
        uVar11 = uVar11 - uVar30;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      else if (!bVar4) {
        uVar11 = 0;
      }
      *(int *)(param_1 + 0x5c0) = iVar8;
      if ((iVar10 == 0) || (*(int *)(param_1 + 0x270) == 0xc)) {
        if ((**(int **)(param_1 + 0xc4) == 0) && (iVar10 == 0)) {
          FUN_ram_02deb514(param_1);
          iVar18 = FUN_ram_02deeee0(param_1,0x13,iVar8 + -1);
          if (iVar18 == 2) {
            return 0xffffffd6;
          }
        }
        if (*(char *)(param_1 + 0xaf0) == '\0') {
          uVar11 = uVar11 / *(uint *)(param_1 + 0x4dc);
          *(uint *)(param_1 + 0x260) = uVar11;
          uVar35 = (ulonglong)(uVar11 + iVar8);
        }
        else {
          uVar11 = uVar11 / *(uint *)(param_1 + 0x4dc);
          *(uint *)(param_1 + 0x260) = uVar11;
          uVar35 = (ulonglong)(uVar11 + iVar8);
        }
      }
      else {
        if (*(char *)(param_1 + 0xaf0) == '\0') {
          uVar30 = *(int *)(iVar32 + 0xc) * 0x480;
          uVar12 = FUN_ram_02deb2e8(param_1);
        }
        else {
          uVar30 = *(uint *)(iVar32 + 8);
          uVar12 = FUN_ram_02debbd0(param_1,2);
        }
        uVar30 = uVar30 / uVar12;
        if (uVar30 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = ((uVar11 - 1) + uVar30) / uVar30;
        }
        *(uint *)(param_1 + 0x260) = uVar11;
        uVar11 = FUN_ram_02d114ec(uVar35,uVar30,0);
        uVar35 = (ulonglong)uVar11 * (ulonglong)*(uint *)(*(int *)(param_1 + 0x994) + 0x28) >> 1;
      }
    }
    if (bVar33 == false) {
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        *(undefined4 *)(param_1 + 0x264) = 0;
        uVar14 = uVar16;
        while (uVar14 < local_68) {
          uVar25 = FUN_ram_02deb372(param_1,uVar14);
          if ((*(uint *)(*(int *)(param_1 + 0x2d0) + uVar14 * 4) & 0xe000) == 0) {
            *(int *)(param_1 + 0x264) = *(int *)(param_1 + 0x264) + 1;
          }
          if (uVar25 < 0x2000) {
            uVar14 = uVar14 + 1;
          }
          else {
            uVar14 = uVar14 + 2;
          }
        }
        *(uint *)(param_1 + 0x370) = uVar16;
        uVar14 = local_64 + uVar22;
        *(uint *)(param_1 + 0x38c) =
             ((uVar14 < local_64) + uVar23) - (uint)(uVar14 < uVar14 - uVar17);
        *(undefined4 *)(param_1 + 600) = 1;
        *(uint *)(param_1 + 0x5b4) = local_64;
        *(undefined4 *)(param_1 + 0x3d4) = 2;
        *(uint *)(param_1 + 0x388) = uVar14 - uVar17;
        iVar18 = local_7c - uVar7;
        *(undefined4 *)(param_1 + 0x25c) = 0;
        uVar25 = uVar22;
        uVar31 = uVar23;
      }
      else {
        *(undefined4 *)(param_1 + 0x3d4) = 2;
        *(uint *)(param_1 + 0x5b4) = local_64;
        iVar18 = 0;
        uVar25 = 0;
        uVar31 = 0;
      }
    }
    else if (*(char *)(param_1 + 0xaf0) == '\0') {
      *(undefined4 *)(param_1 + 0x25c) = 0;
      if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
        uVar17 = local_68;
        while (uVar17 < uVar16) {
          uVar11 = FUN_ram_02deb372(param_1,uVar17);
          if ((*(uint *)(*(int *)(param_1 + 0x2d0) + uVar17 * 4) & 0xe000) == uVar14) {
            *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
          }
          if (uVar11 < 0x2000) {
            uVar17 = uVar17 + 1;
          }
          else {
            uVar17 = uVar17 + 2;
          }
        }
      }
      *(uint *)(param_1 + 0x370) = local_68;
      uVar14 = uVar7 + uVar28;
      iVar18 = 0;
      *(uint *)(param_1 + 0x38c) = ((uVar14 < uVar7) + uVar29) - (uint)(uVar14 < uVar14 - local_7c);
      *(uint *)(param_1 + 0x388) = uVar14 - local_7c;
      *(undefined4 *)(param_1 + 600) = 1;
      *(uint *)(param_1 + 0x5b4) = uVar7;
      *(undefined4 *)(param_1 + 0x3d4) = 1;
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x3d4) = 1;
      *(undefined1 *)(param_1 + 0x3d9) = 1;
      *(uint *)(param_1 + 0x5b4) = uVar7;
      iVar18 = 0;
    }
  }
  if (*(char *)(param_1 + 0xaf0) != '\0') {
    *(undefined1 *)(param_1 + 0x3db) = 1;
    *(uint *)(param_1 + 0x390) = uVar28;
    *(uint *)(param_1 + 0x3dc) = local_64;
    *(uint *)(param_1 + 0x394) = uVar29;
    *(uint *)(param_1 + 0x3e0) = uVar22;
    *(undefined4 *)(param_1 + 0x25c) = 0;
    *(undefined4 *)(param_1 + 600) = 1;
    *(uint *)(param_1 + 0x378) = uVar16;
    *(uint *)(param_1 + 0x374) = local_68;
    *(uint *)(param_1 + 0x398) = uVar22;
    *(uint *)(param_1 + 0x39c) = uVar23;
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
    if (*(char *)(param_1 + 0xaf0) == '\0') {
      iVar21 = *(int *)(param_1 + 0x990);
      if (*(int *)(iVar21 + 0x1c) == 0) {
        iVar21 = FUN_ram_02df00d8(param_1,1,uVar9,&local_48);
        if (iVar21 == 2) {
          return 0xffffffd6;
        }
      }
      else {
        local_48 = (ulonglong)uVar9 * (ulonglong)*(uint *)(iVar21 + 0x24) + 1;
        if (((int)(local_48 >> 0x20) != 0) || (*(uint *)(iVar21 + 0x120) < (uint)local_48)) {
          local_48 = (ulonglong)*(uint *)(iVar21 + 0x120);
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(*(int *)(param_1 + 0x410) + iVar21 + 0x30);
    }
    if (uVar15 != 0) {
      FUN_ram_02d8b424(*(undefined4 *)(param_1 + 0xa58),0);
    }
  }
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x458) = 0;
  if ((*(char *)(param_1 + 0xaf0) == '\0') &&
     ((((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0 &&
       (iVar21 = FUN_ram_02df1d82(param_1), iVar21 == 2)) ||
      (((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0 &&
       (iVar21 = FUN_ram_02df1c34(param_1), iVar21 == 2)))))) {
    return 0xffffffd6;
  }
  *(int *)(param_1 + 0x9e0) = iVar13;
  *param_2 = (uVar25 >> 5) << 5;
  param_2[1] = uVar31 & 0xffffffe0 | (uVar25 >> 5) << 0x1b;
  *(uint *)(param_1 + 0xa60) = uVar25 & 0x1f;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    *(undefined4 *)(param_1 + 0x444) = 0;
    *(undefined4 *)(param_1 + 0x5b8) = 0;
    *(int *)(param_1 + 0xadc) = iVar18;
    *(ulonglong *)(param_1 + 0xae0) = uVar35;
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(undefined4 *)(param_1 + 0x468) = 0;
    *(undefined4 *)(param_1 + 0x470) = 0;
    *(undefined4 *)(param_1 + 0x474) = 0;
    *(undefined4 *)(param_1 + 0x478) = 0;
    *(undefined4 *)(param_1 + 0x47c) = 0;
    *(undefined4 *)(param_1 + 0x480) = 0;
    *(undefined4 *)(param_1 + 0x484) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x48c) = 0;
    *(undefined4 *)(param_1 + 0x490) = 0;
    *(undefined4 *)(param_1 + 0x494) = 0;
    *(undefined4 *)(param_1 + 0x498) = 0;
    *(undefined4 *)(param_1 + 0x49c) = 0;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    *(undefined4 *)(param_1 + 0x4a4) = 0;
  }
  return 1;
}
