// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02deb900、FUN_ram_02df00d8、FUN_ram_02de9cce、FUN_ram_02df3152，操作全局量 LAB_ram_02df332a、LAB_ram_02df3440，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df324e
// 地址：0x2df324e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df324e(int param_1)

{
  char cVar1;
  bool bVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  uint local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  ulonglong local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  uint local_68 [2];
  uint local_60 [2];
  int local_58 [3];
  uint local_4c [3];
  uint local_40 [4];

  local_98 = 0;
  FUN_ram_02d10b6c(local_58,0,0xc);
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  FUN_ram_02d10b6c(local_68,0,8);
  local_80 = 0;
  local_7c = 0;
  FUN_ram_02d10b6c(local_60,0,8);
  FUN_ram_02d10b6c(local_40,0,0x10);
  FUN_ram_02d10b6c(local_4c,0,0xc);
  uVar14 = *(uint *)(param_1 + 0x9bc);
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  uVar9 = 0x100000;
  if (uVar14 != 0) {
    uVar9 = 0x100000 / uVar14;
  }
  iVar4 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar4;
  iVar12 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  uVar15 = *(undefined4 *)(param_1 + 0x9e0);
  *(int *)(param_1 + 0x9e0) = *(int *)(param_1 + 0x9f4);
  *(int *)(param_1 + 0x994) = iVar12;
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    if (((*(uint *)(param_1 + 0x6b8) & 2) != 0) && (uVar14 == 1)) {
      uVar14 = *(uint *)(iVar12 + 0xc0);
      goto LAB_ram_02df332a;
    }
    local_b0 = 0;
  }
  else {
    if (*(int *)(iVar4 + 0x1c) == 0) {
      uVar14 = *(uint *)(iVar4 + 0x58);
    }
    else {
      uVar14 = *(uint *)(iVar4 + 0x20);
    }
LAB_ram_02df332a:
    if (uVar14 != 0) {
      FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x410),0,uVar9);
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        local_84 = *(int *)(param_1 + 0x15c);
        *(undefined4 *)(param_1 + 0x370) = 0;
        local_88 = *(uint *)(param_1 + 0x158);
        uVar5 = FUN_ram_02deb900(param_1,1);
        uVar9 = local_88 - 1;
        local_cc = uVar9 + uVar5;
        local_b8 = local_84 + -1 + (uint)(uVar9 < local_88) + (uint)(local_cc < uVar9);
        local_78 = *(uint *)(param_1 + 0x158);
        local_74 = *(int *)(param_1 + 0x15c);
        uVar9 = local_78 - 1;
        local_a0 = uVar9 + uVar5;
        local_a4 = local_74 + -1 + (uint)(uVar9 < local_78) + (uint)(local_a0 < uVar9);
        local_bc = *(undefined4 *)(param_1 + 0x370);
        local_9c = uVar5;
      }
      else {
        *(undefined4 *)(param_1 + 0x374) = 0;
        *(undefined4 *)(param_1 + 0x378) = 0;
        iVar4 = FUN_ram_02df00d8(param_1,4,*(undefined4 *)(param_1 + 0x37c),&local_88);
        if (iVar4 == 2) {
          return 2;
        }
        uVar5 = FUN_ram_02deb900(param_1,1);
        iVar4 = local_84;
        uVar9 = local_88;
        iVar12 = FUN_ram_02df00d8(param_1,0x14,*(undefined4 *)(param_1 + 0x380),&local_78);
        if (iVar12 == 2) {
          return 2;
        }
        uVar16 = uVar9 - 1;
        local_cc = uVar16 + uVar5;
        local_b8 = (uint)(local_cc < uVar16) + iVar4 + -1 + (uint)(uVar16 < uVar9);
        local_9c = FUN_ram_02deb900(param_1,2);
        uVar9 = local_78 - 1;
        local_a0 = local_9c + uVar9;
        local_a4 = local_74 + -1 + (uint)(uVar9 < local_78) + (uint)(local_a0 < uVar9);
        local_bc = *(undefined4 *)(param_1 + 0x378);
      }
      if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
        if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
          uVar9 = (*(uint *)(*(int *)(param_1 + 0x994) + 0xb4) / uVar14) * 10;
          goto LAB_ram_02df3440;
        }
      }
      else {
        uVar9 = *(uint *)(*(int *)(param_1 + 0x990) + 0xb4) / uVar14;
LAB_ram_02df3440:
        *(uint *)(param_1 + 0x250) = uVar9;
      }
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        if (*(int *)(param_1 + 0x2fc) == 0x30d4) {
          cVar1 = *(char *)(param_1 + 0x439);
          uVar9 = (uint)*(byte *)(param_1 + 0x43a);
          iVar12 = *(int *)(param_1 + 0x43c);
          iVar4 = *(int *)(param_1 + 0x440);
          goto LAB_ram_02df34de;
        }
        uVar16 = 0;
        uVar17 = uVar14;
      }
      else {
        uVar9 = (uint)*(byte *)(param_1 + 0x43a);
        iVar4 = *(int *)(param_1 + 0x440);
        if (*(char *)(param_1 + 0x360) == '\0') {
          uVar17 = *(uint *)(iVar4 + uVar9 * 4);
          uVar16 = 0;
        }
        else {
          cVar1 = *(char *)(param_1 + 0x439);
          iVar12 = *(int *)(param_1 + 0x43c);
LAB_ram_02df34de:
          if (cVar1 == '\0') {
            uVar16 = *(uint *)(iVar12 + (uVar9 + 0x3fffffff) * 4);
            uVar17 = *(uint *)(iVar4 + (uVar9 + 0x3fffffff) * 4);
            *(char *)(param_1 + 0x43a) = (char)uVar9 + -1;
          }
          else {
            uVar16 = *(uint *)(iVar12 + uVar9 * 4);
            uVar17 = *(uint *)(iVar4 + uVar9 * 4);
          }
        }
      }
      *(undefined4 *)(param_1 + 0x464) = 0;
      *(undefined4 *)(param_1 + 0x468) = 0;
      *(undefined4 *)(param_1 + 0x488) = 0;
      *(undefined4 *)(param_1 + 0x48c) = 0;
      uVar9 = 0;
      if (*(char *)(param_1 + 0xaf0) == '\0') {
        uVar9 = uVar16;
      }
      *(undefined4 *)(param_1 + 0x470) = 0;
      *(undefined4 *)(param_1 + 0x474) = 0;
      *(undefined4 *)(param_1 + 0x478) = 0;
      *(undefined4 *)(param_1 + 0x47c) = 0;
      *(undefined4 *)(param_1 + 0x480) = 0;
      *(undefined4 *)(param_1 + 0x484) = 0;
      *(undefined4 *)(param_1 + 0x490) = 0;
      *(undefined4 *)(param_1 + 0x494) = 0;
      *(undefined4 *)(param_1 + 0x498) = 0;
      *(undefined4 *)(param_1 + 0x49c) = 0;
      *(undefined4 *)(param_1 + 0x4a0) = 0;
      *(undefined4 *)(param_1 + 0x4a4) = 0;
      iVar4 = uVar9 * 0x38;
      local_b4 = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_d0 = 0;
      local_ac = 0;
      local_a8 = 0;
      local_d8 = 0;
      local_d4 = 0;
      uVar19 = 0;
      uVar18 = uVar16;
      while( true ) {
        local_b0 = (uVar9 - uVar16) + uVar18;
        if (uVar17 <= uVar18) break;
        uVar6 = (uVar18 * 100) / (uVar17 - uVar16);
        if (((int)uVar6 % 10 == 0) && (bVar2 = uVar6 != local_b4, local_b4 = uVar6, bVar2)) {
          FUN_ram_02de9cce(param_1,(uVar18 * 10) / (uVar17 - uVar16) + 0x46,uVar18 * 10,0,
                           (int)uVar6 / 10);
        }
        if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
          iVar12 = *(int *)(param_1 + 0x990);
          if (*(int *)(iVar12 + 0x1c) == 0) {
            iVar12 = FUN_ram_02df00d8(param_1,1,uVar18,&local_98);
            if (iVar12 == 2) {
              return 2;
            }
          }
          else {
            local_98 = (ulonglong)uVar18 * (ulonglong)*(uint *)(iVar12 + 0x24) + 1;
            if ((int)(local_98 >> 0x20) != 0) break;
            if (*(uint *)(iVar12 + 0x120) < (uint)local_98) break;
          }
          uVar3 = local_98;
          iVar12 = FUN_ram_02df3152(param_1,(uint)local_98 + -1,local_58,1);
          if (iVar12 == 2) {
            return 2;
          }
          local_98 = uVar3 & 0xffffffff;
          iVar12 = FUN_ram_02df00d8(param_1,4,local_58[0],&local_90);
          if (iVar12 == 2) {
            return 2;
          }
          while ((local_b8 < local_8c || ((local_8c == local_b8 && (local_cc < local_90))))) {
            if (*(char *)(param_1 + 0xaf0) == '\0') {
              uVar10 = *(uint *)(param_1 + 0x370);
              uVar6 = *(uint *)(param_1 + 0x2e8);
            }
            else {
              uVar10 = *(uint *)(param_1 + 0x374);
              uVar6 = *(uint *)(param_1 + 0x2ec);
            }
            if (uVar6 <= uVar10) break;
            local_84 = local_84 + (uint)(uVar5 + local_88 < local_88);
            if (*(char *)(param_1 + 0xaf0) == '\0') {
              local_a8 = *(undefined4 *)(param_1 + 0x370);
            }
            local_88 = uVar5 + local_88;
            uVar5 = FUN_ram_02deb900(param_1,1);
            uVar6 = local_88 - 1;
            local_cc = uVar6 + uVar5;
            local_b8 = local_84 + -1 + (uint)(uVar6 < local_88) + (uint)(local_cc < uVar6);
          }
          if (*(char *)(param_1 + 0xaf0) == '\0') {
            if (*(uint *)(param_1 + 0x2e8) <= *(uint *)(param_1 + 0x370)) break;
            *(undefined4 *)(*(int *)(param_1 + 0x410) + iVar4 + 0x20) = local_a8;
          }
          else {
            if (*(int *)(param_1 + 0x374) == 0) {
              iVar12 = 0;
            }
            else {
              iVar12 = *(int *)(param_1 + 0x374) + -1;
            }
            *(int *)(*(int *)(param_1 + 0x410) + iVar4 + 0x20) = iVar12;
          }
          iVar12 = FUN_ram_02df1022(param_1,1,0,local_58[0] + 1,local_68);
          if (iVar12 == 2) {
            return 2;
          }
          uVar10 = 0;
          for (uVar6 = local_68[0]; uVar6 < (uint)local_98; uVar6 = uVar6 + 1) {
            iVar12 = *(int *)(*(int *)(param_1 + 0x990) + 0x38);
            if (iVar12 == 0) {
              iVar12 = FUN_ram_02df00d8(param_1,3,uVar6 - 1,&local_80);
              if (iVar12 == 2) {
                return 2;
              }
            }
            else {
              local_7c = 0;
              local_80 = iVar12;
            }
            uVar10 = uVar10 + local_80;
          }
          uVar13 = local_90 + uVar10;
          puVar7 = (uint *)(*(int *)(param_1 + 0x410) + iVar4);
          *puVar7 = uVar13;
          puVar7[1] = local_8c + (uVar13 < uVar10);
          if (*(char *)(param_1 + 0xaf0) != '\0') {
            uVar6 = (uint)local_98;
          }
          puVar7[0xc] = uVar6;
          puVar7[4] = (uVar5 + local_88) - uVar13;
          lVar22 = FUN_ram_02df0a8a(param_1,1);
          if (lVar22 == 0xffffffff) {
            return 2;
          }
          *(longlong *)(*(int *)(param_1 + 0x410) + iVar4 + 8) = lVar22;
        }
        if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
          if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
            iVar12 = *(int *)(param_1 + 0x410) + iVar4;
            uVar19 = FUN_ram_02deb162(param_1,1,*(undefined4 *)(iVar12 + 8),
                                      *(undefined4 *)(iVar12 + 0xc));
          }
          iVar20 = *(int *)(param_1 + 0x994);
          iVar12 = FUN_ram_02dea486(iVar20 + 0x30);
          if (*(int *)(iVar20 + 8) == 0) {
            *(undefined4 *)(param_1 + 0x490) = 0;
            *(undefined4 *)(param_1 + 0x494) = 0;
            *(undefined4 *)(param_1 + 0x498) = 0;
            *(undefined4 *)(param_1 + 0x49c) = 0;
            *(undefined4 *)(param_1 + 0x4a0) = 0;
            *(undefined4 *)(param_1 + 0x4a4) = 0;
            *(undefined4 *)(param_1 + 0x488) = 0;
            *(undefined4 *)(param_1 + 0x48c) = 0;
            iVar11 = FUN_ram_02debbd0(param_1,2);
            uVar8 = FUN_ram_02df0a8a(param_1,2,iVar11 + 1);
            *(undefined4 *)(iVar20 + 8) = uVar8;
            *(undefined4 *)(param_1 + 0x488) = 0;
            *(undefined4 *)(param_1 + 0x48c) = 0;
            iVar20 = *(int *)(*(int *)(param_1 + 0x994) + 8);
            *(undefined4 *)(param_1 + 0x490) = 0;
            *(undefined4 *)(param_1 + 0x494) = 0;
            *(undefined4 *)(param_1 + 0x498) = 0;
            *(undefined4 *)(param_1 + 0x49c) = 0;
            *(undefined4 *)(param_1 + 0x4a0) = 0;
            *(undefined4 *)(param_1 + 0x4a4) = 0;
            if (iVar20 == -1) {
              return 2;
            }
          }
          iVar20 = *(int *)(param_1 + 0x994);
          if (((*(uint *)(iVar20 + 8) < uVar19) || ((*(uint *)(param_1 + 0x58) & 1) == 0)) ||
             ((*(uint *)(param_1 + 0x4c) & 0x4000) != 0)) {
            if (*(char *)(param_1 + 0xaf0) == '\0') {
              iVar12 = *(int *)(param_1 + 0x410) + iVar4;
              *(undefined4 *)(iVar12 + 0x18) = 0xffffffff;
              *(undefined4 *)(iVar12 + 0x1c) = 0xffffffff;
            }
            else {
              iVar12 = *(int *)(param_1 + 0x410) + iVar4;
              *(undefined4 *)(iVar12 + 0x18) = 0;
              *(undefined4 *)(iVar12 + 0x1c) = 0;
              *(undefined4 *)(iVar12 + 0x24) = 0;
              *(undefined4 *)(iVar12 + 0x28) = 0;
              *(undefined4 *)(iVar12 + 0x2c) = 0;
            }
          }
          else {
            if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
              iVar12 = FUN_ram_02df00d8(param_1,0x14,uVar18,&local_70);
              if (iVar12 == 2) {
                return 2;
              }
              local_4c[0] = uVar18;
            }
            else {
              if ((*(int *)(iVar20 + 0x38) == 1) &&
                 ((iVar12 == 0x33706d2e || (iVar12 == 0x5500736d)))) {
                lVar22 = (ulonglong)uVar19 * (ulonglong)*(uint *)(iVar20 + 0xd8);
                iVar20 = (int)((ulonglong)lVar22 >> 0x20);
                uVar19 = (uint)lVar22 >> 0x10 | iVar20 << 0x10;
              }
              if (uVar19 == 0) {
                uVar19 = 1;
              }
              iVar12 = FUN_ram_02df0962(param_1,iVar20,uVar19,0,local_40);
              if (iVar12 == 2) {
                return 2;
              }
              if (*(char *)(param_1 + 0xaf0) != '\0') {
                *(uint *)(*(int *)(param_1 + 0x410) + iVar4 + 0x2c) = local_40[0];
              }
              iVar12 = FUN_ram_02df3152(param_1,local_40[0] - 1,local_4c,2);
              if (iVar12 == 2) {
                return 2;
              }
              iVar12 = FUN_ram_02df00d8(param_1,0x14,local_4c[0],&local_70);
              if (iVar12 == 2) {
                return 2;
              }
            }
            iVar12 = *(int *)(param_1 + 0x410) + iVar4;
            *(uint *)(iVar12 + 0x18) = local_70;
            *(uint *)(iVar12 + 0x1c) = local_6c;
            if (*(char *)(param_1 + 0xaf0) == '\0') {
              local_d0 = *(undefined4 *)(param_1 + 0x370);
              local_c4 = *(undefined4 *)(param_1 + 0x38c);
              local_c8 = *(undefined4 *)(param_1 + 0x388);
              *(undefined4 *)(param_1 + 0x370) = local_bc;
              *(undefined4 *)(param_1 + 0x38c) = local_d4;
              *(undefined4 *)(param_1 + 0x388) = local_d8;
            }
            while ((local_a4 < local_6c || ((local_6c == local_a4 && (local_a0 < local_70))))) {
              if (*(char *)(param_1 + 0xaf0) == '\0') {
                uVar10 = *(uint *)(param_1 + 0x370);
                uVar6 = *(uint *)(param_1 + 0x2e8);
              }
              else {
                uVar10 = *(uint *)(param_1 + 0x378);
                uVar6 = *(uint *)(param_1 + 0x2f4);
              }
              if (uVar6 <= uVar10) break;
              local_74 = local_74 + (uint)(local_9c + local_78 < local_78);
              if (*(char *)(param_1 + 0xaf0) == '\0') {
                local_ac = *(undefined4 *)(param_1 + 0x370);
              }
              local_78 = local_9c + local_78;
              local_9c = FUN_ram_02deb900(param_1,2);
              uVar6 = local_78 - 1;
              local_a0 = uVar6 + local_9c;
              local_a4 = (uint)(local_a0 < uVar6) + local_74 + -1 + (uint)(uVar6 < local_78);
            }
            if ((*(char *)(param_1 + 0xaf0) != '\0') &&
               (*(uint *)(param_1 + 0x2f4) <= *(uint *)(param_1 + 0x378))) break;
            uVar10 = local_a0 + 1;
            uVar21 = uVar10 - local_9c;
            uVar6 = local_a4 + (uVar10 < local_a0);
            uVar13 = uVar6 - (uVar10 < uVar21);
            if (((local_70 == uVar21) && (local_6c == uVar13)) ||
               ((uVar10 == local_9c && uVar6 == uVar10 < uVar21 || (local_4c[0] == 0)))) {
              uVar6 = local_4c[0];
            }
            else {
              iVar12 = 0;
              while ((uVar13 < local_6c || ((local_6c == uVar13 && (uVar21 < local_70))))) {
                iVar12 = iVar12 + 1;
                iVar20 = FUN_ram_02df00d8(param_1,0x14,local_4c[0] - iVar12,&local_70);
                if (iVar20 == 2) {
                  return 2;
                }
              }
              iVar20 = *(int *)(param_1 + 0x410) + iVar4;
              *(uint *)(iVar20 + 0x18) = local_70;
              *(uint *)(iVar20 + 0x1c) = local_6c;
              uVar6 = local_4c[0] - iVar12;
            }
            if (*(char *)(param_1 + 0xaf0) == '\0') {
              local_bc = *(undefined4 *)(param_1 + 0x370);
              local_d4 = *(undefined4 *)(param_1 + 0x38c);
              local_d8 = *(undefined4 *)(param_1 + 0x388);
              *(undefined4 *)(param_1 + 0x370) = local_d0;
              *(undefined4 *)(param_1 + 0x38c) = local_c4;
              *(undefined4 *)(param_1 + 0x388) = local_c8;
              *(undefined4 *)(*(int *)(param_1 + 0x410) + iVar4 + 0x24) = local_ac;
            }
            else {
              if (*(int *)(param_1 + 0x378) == 0) {
                iVar12 = 0;
              }
              else {
                iVar12 = *(int *)(param_1 + 0x378) + -1;
              }
              *(int *)(*(int *)(param_1 + 0x410) + iVar4 + 0x24) = iVar12;
            }
            local_80 = 0;
            local_7c = 0;
            iVar12 = FUN_ram_02df1022(param_1,2,*(undefined4 *)(param_1 + 0x9e0),uVar6 + 1,local_60)
            ;
            if (iVar12 == 2) {
              return 2;
            }
            if (*(char *)(param_1 + 0xaf0) != '\0') {
              iVar12 = *(int *)(*(int *)(param_1 + 0x994) + 0x38);
              if (iVar12 == 0) {
                for (uVar6 = local_60[0]; uVar6 < local_40[0] - 1; uVar6 = uVar6 + 1) {
                  iVar12 = FUN_ram_02df00d8(param_1,0x13,uVar6 - 1,&local_80);
                  if (iVar12 == 2) {
                    return 2;
                  }
                  iVar12 = *(int *)(param_1 + 0x410) + iVar4;
                  uVar13 = *(uint *)(iVar12 + 0x18);
                  uVar10 = local_80 + uVar13;
                  *(uint *)(iVar12 + 0x18) = uVar10;
                  *(uint *)(iVar12 + 0x1c) =
                       *(int *)(iVar12 + 0x1c) + local_7c + (uint)(uVar10 < uVar13);
                }
              }
              else {
                iVar20 = *(int *)(param_1 + 0x410) + iVar4;
                uVar6 = *(uint *)(iVar20 + 0x18);
                uVar10 = uVar6 + ((local_40[0] - 1) - local_60[0]) * iVar12;
                *(uint *)(iVar20 + 0x18) = uVar10;
                *(uint *)(iVar20 + 0x1c) = (uint)(uVar10 < uVar6) + *(int *)(iVar20 + 0x1c);
              }
            }
            lVar22 = FUN_ram_02df0a8a(param_1,2,local_60[0]);
            if (lVar22 == 0xffffffff) {
              return 2;
            }
            iVar20 = *(int *)(param_1 + 0x410);
            iVar12 = (int)lVar22 - uVar19;
            iVar11 = iVar20 + iVar4;
            *(int *)(iVar11 + 0x28) = iVar12;
            if ((0 < iVar12) &&
               (*(uint *)(iVar20 + (uVar16 - uVar9) * 0x38 + iVar4 + 0x28) <
                *(uint *)(param_1 + 0x4dc))) {
              *(undefined4 *)(iVar11 + 0x28) = 0;
            }
            if (*(char *)(param_1 + 0xaf0) == '\0') {
              *(uint *)(iVar11 + 0x2c) = local_60[0];
            }
            if (*(char *)(param_1 + 0xaf0) != '\0') {
              if (local_40[0] < 2) {
                uVar6 = local_60[0];
              }
              else {
                uVar6 = local_40[0] - 1;
              }
              *(uint *)(iVar11 + 0x2c) = uVar6;
            }
            if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
              *(int *)(iVar11 + 8) = *(int *)(iVar11 + 0x28);
              *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0x28) >> 0x1f;
            }
          }
        }
        iVar4 = iVar4 + 0x38;
        uVar18 = uVar18 + 1;
      }
      goto LAB_ram_02df3352;
    }
    local_b0 = uVar14;
  }
  uVar14 = local_b0;
  uVar16 = local_b0;
  uVar17 = local_b0;
LAB_ram_02df3352:
  if (uVar14 < uVar17 - uVar16) {
    local_b0 = uVar14;
  }
  *(uint *)(param_1 + 0x434) = local_b0;
  if (*(char *)(param_1 + 0xaf0) == '\0') {
    *(undefined4 *)(param_1 + 0x370) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x374) = 0;
    *(undefined4 *)(param_1 + 0x378) = 0;
  }
  *(undefined4 *)(param_1 + 0x9e0) = uVar15;
  return 1;
}
