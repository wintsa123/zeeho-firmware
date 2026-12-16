// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d10b6c、FUN_ram_02df00d8、FUN_ram_02df2fc8、FUN_ram_02df3152，使用字符串 "last chunk_size %x "，并访问全局量 LAB_ram_02df5d14，按多分支选择处理路径。
// 名称：FUN_ram_02df4320
// 地址：0x2df4320
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02df654c) */
/* WARNING: Removing unreachable block (ram,0x02df664e) */
/* WARNING: Type propagation algorithm not settling */

int FUN_ram_02df4320(int param_1)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  int iVar17;
  undefined4 uVar18;
  uint *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint *puVar34;
  uint uVar35;
  uint uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  int local_168;
  uint local_164;
  uint local_160;
  int local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  int local_140;
  int local_138;
  int local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  undefined4 local_118;
  uint local_114;
  uint local_110;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  undefined4 local_d8;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  undefined8 local_c0;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  uint local_9c [5];
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78 [8];
  uint local_58;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  int local_38;

  bVar1 = *(byte *)(param_1 + 0xaf0);
  uVar28 = (uint)bVar1;
  puVar19 = local_78 + 4;
  if (uVar28 != 0) {
    FUN_ram_02d10b6c(puVar19,0,0x10);
    local_d0 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    *(undefined4 *)(param_1 + 0x470) = 0;
    *(undefined4 *)(param_1 + 0x478) = 0;
    *(undefined4 *)(param_1 + 0x480) = 0;
    *(undefined4 *)(param_1 + 0x490) = 0;
    *(undefined4 *)(param_1 + 0x498) = 0;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    iVar3 = *(int *)(param_1 + 0x9bc);
    local_cc = 0;
    local_c4 = 0;
    local_c0 = 0;
    local_b4 = 0;
    local_ac = 0;
    *(undefined4 *)(param_1 + 0x474) = 0;
    *(undefined4 *)(param_1 + 0x47c) = 0;
    *(undefined4 *)(param_1 + 0x484) = 0;
    *(undefined4 *)(param_1 + 0x494) = 0;
    *(undefined4 *)(param_1 + 0x49c) = 0;
    *(undefined4 *)(param_1 + 0x4a4) = 0;
    *(undefined4 *)(param_1 + 0x464) = 0;
    *(undefined4 *)(param_1 + 0x468) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x48c) = 0;
    for (iVar4 = 0; iVar4 != iVar3; iVar4 = iVar4 + 1) {
      *(int *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac) + iVar4 * 0x5e8;
    }
    *(undefined4 *)(param_1 + 0x2fc) = 250000;
    local_9c[2] = 0;
    local_9c[3] = 0;
    if (*(int *)(param_1 + 0x2e8) == 0) {
      *(undefined4 *)(param_1 + 0x37c) = 0;
      *(undefined4 *)(param_1 + 0x380) = 0;
      iVar4 = FUN_ram_02df00d8(param_1,4,*(int *)(*(int *)(param_1 + 0x990) + 0xc0) + -1,
                               param_1 + 0x3b0);
      if (iVar4 == 2) {
        return 2;
      }
      iVar4 = FUN_ram_02df00d8(param_1,0x14,*(int *)(*(int *)(param_1 + 0x994) + 0xc0) + -1,
                               param_1 + 0x3b8);
      if (iVar4 == 2) {
        return 2;
      }
      uVar23 = 0;
      uVar24 = 0;
      uVar28 = 0;
    }
    else {
      uVar28 = *(uint *)(param_1 + 0x6b8);
      if ((uVar28 & 1) == 0) {
        uVar23 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
        *(int *)(param_1 + 0x990) = iVar4;
        uVar24 = (uint)*(byte *)(param_1 + 0x43a);
        if (*(char *)(param_1 + 0x439) == '\0') {
          local_9c[2] = *(uint *)(iVar4 + uVar24 * 4 + 0x388);
          uVar23 = *(uint *)(*(int *)(param_1 + 0x43c) + (uVar24 + 0x3fffffff) * 4);
        }
        else {
          iVar6 = *(int *)(iVar4 + uVar24 * 4 + 0x130);
          iVar5 = *(int *)(param_1 + 0x2f0);
          *(undefined4 *)(param_1 + 0x2f0) = 0;
          local_9c[2] = iVar6 - iVar5;
          uVar23 = *(int *)(*(int *)(param_1 + 0x440) + (uVar24 + 0x3fffffff) * 4) + 1;
        }
        *(uint *)(iVar4 + uVar24 * 4 + 0x38c) = local_9c[2];
      }
      uVar24 = 0;
      if ((uVar28 >> 1 & 1) != 0) {
        iVar4 = *(int *)(param_1 + 0x2ac);
        *(int *)(param_1 + 0x994) = iVar4;
        uVar28 = (uint)*(byte *)(param_1 + 0x43a);
        if (*(char *)(param_1 + 0x439) == '\0') {
          uVar24 = *(uint *)(iVar4 + (uVar28 + 0xe1) * 4);
        }
        else {
          uVar24 = *(int *)(iVar4 + (uVar28 + 0x4b) * 4) - *(int *)(param_1 + 0x2f8);
          *(undefined4 *)(param_1 + 0x2f8) = 0;
        }
        *(uint *)(iVar4 + (uVar28 + 0xe2) * 4) = uVar24;
      }
      *(uint *)(param_1 + 0x37c) = local_9c[2];
      *(uint *)(param_1 + 0x380) = uVar24;
      uVar28 = local_9c[2];
    }
    *(int *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac);
    uVar13 = 0;
    **(undefined4 **)(param_1 + 0x32c) = *(undefined4 *)(*(int *)(param_1 + 0x2ac) + 0xc0);
    *(undefined4 *)(param_1 + 0x2ec) = 0;
    *(undefined4 *)(param_1 + 0x2f4) = 0;
    if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
      iVar4 = FUN_ram_02df00d8(param_1,4,uVar28,&local_d0);
      if (iVar4 == 2) {
        return 2;
      }
      if (uVar28 != 0) {
        uVar33 = uVar28 + 1;
        for (uVar30 = 0; uVar30 < *(uint *)(*(int *)(param_1 + 0x990) + 100); uVar30 = uVar30 + 1) {
          iVar4 = FUN_ram_02df00d8(param_1,2,uVar30,&local_50);
          if (iVar4 == 2) {
            return 2;
          }
          if ((local_4c == 0) && (local_50 < uVar33)) {
            if (uVar33 == *(uint *)(*(int *)(param_1 + 0x990) + 100)) goto LAB_ram_02df5d14;
          }
          else {
LAB_ram_02df5d14:
            iVar4 = FUN_ram_02df00d8(param_1,2,uVar30 - 1,&local_50);
            if (iVar4 == 2) {
              return 2;
            }
            iVar4 = FUN_ram_02df2fc8(param_1,uVar30 - 1,puVar19,1);
            if (iVar4 == 2) {
              return 2;
            }
            uVar27 = local_78[4] + local_48 * (uVar33 - local_50);
            uVar35 = 0;
            while( true ) {
              uVar30 = uVar27;
              if (uVar35 == uVar27) break;
              iVar4 = FUN_ram_02df00d8(param_1,0,uVar35,&local_88);
              if (iVar4 == 2) {
                return 2;
              }
              uVar30 = (uint)local_88 + uVar13;
              if (uVar27 < uVar30) {
                iVar4 = FUN_ram_02df00d8(param_1,0,uVar35 - 1,&local_88);
                uVar30 = uVar13;
                if (iVar4 == 2) {
                  return 2;
                }
              }
              else if (uVar27 == uVar30) {
                uVar30 = uVar35;
                uVar13 = uVar27;
                break;
              }
              uVar35 = uVar35 + 1;
              uVar13 = uVar30;
            }
          }
        }
      }
    }
    if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
      iVar4 = FUN_ram_02df00d8(param_1,0x14,uVar24,
                               *(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x9f4) * 8);
      if (iVar4 == 2) {
        return 2;
      }
      if (uVar24 != 0) {
        uVar13 = 0;
        uVar33 = uVar24 + 1;
        for (uVar30 = 0; uVar30 < *(uint *)(*(int *)(param_1 + 0x994) + 100); uVar30 = uVar30 + 1) {
          iVar4 = FUN_ram_02df00d8(param_1,0x12,uVar30,&local_50);
          if (iVar4 == 2) {
            return 2;
          }
          if (((local_4c != 0) || (uVar33 <= local_50)) ||
             (uVar33 == *(uint *)(*(int *)(param_1 + 0x990) + 100))) {
            iVar4 = FUN_ram_02df00d8(param_1,0x12,uVar30 - 1,&local_50);
            if (iVar4 == 2) {
              return 2;
            }
            iVar4 = FUN_ram_02df2fc8(param_1,uVar30 - 1,puVar19,1);
            if (iVar4 == 2) {
              return 2;
            }
            uVar30 = local_78[4] + local_48 * (uVar33 - local_50);
            for (uVar35 = 0; uVar35 != uVar30; uVar35 = uVar35 + 1) {
              iVar4 = FUN_ram_02df00d8(param_1,0x10,uVar35,local_78);
              if (iVar4 == 2) {
                return 2;
              }
              uVar27 = local_78[0] + uVar13;
              if (uVar30 < uVar27) {
                iVar4 = FUN_ram_02df00d8(param_1,0x10,uVar35 - 1,local_78);
                uVar27 = uVar13;
                if (iVar4 == 2) {
                  return 2;
                }
              }
              uVar13 = uVar27;
            }
          }
        }
      }
    }
    uVar13 = local_d0;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x3d4) = 1;
    }
    else if (uVar28 == 0) {
      puVar12 = (uint *)(*(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x9f4) * 8);
      uVar33 = puVar12[1];
      uVar30 = *puVar12;
      if ((local_cc < uVar33) || ((uVar33 == local_cc && (local_d0 < uVar30)))) {
        *(undefined1 *)(param_1 + 0x3d9) = 1;
        *(undefined4 *)(param_1 + 0x3d4) = 1;
        *(uint *)(param_1 + 0x158) = local_d0;
        *(uint *)(param_1 + 0x15c) = local_cc;
        uVar30 = local_d0;
      }
      else {
        *(undefined4 *)(param_1 + 0x3d4) = 2;
        *(uint *)(param_1 + 0x158) = uVar30;
        *(uint *)(param_1 + 0x15c) = uVar33;
      }
      *(char *)(param_1 + 0x3d8) = (char)*(undefined4 *)(param_1 + 0x3d4);
      goto LAB_ram_02df5ef8;
    }
    *(uint *)(param_1 + 0x158) = local_d0;
    *(uint *)(param_1 + 0x15c) = local_cc;
    uVar30 = local_d0;
LAB_ram_02df5ef8:
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x9f4) * 8);
    *(uint *)(param_1 + 0x390) = local_d0;
    *(uint *)(param_1 + 0x394) = local_cc;
    *(uint *)(param_1 + 0x3a0) = local_d0;
    *(uint *)(param_1 + 0x3a4) = local_cc;
    uVar18 = *puVar9;
    uVar14 = puVar9[1];
    *(undefined4 *)(param_1 + 0x398) = uVar18;
    *(undefined4 *)(param_1 + 0x3a8) = uVar18;
    uVar33 = (uint)*(byte *)(param_1 + 0x43a);
    *(undefined4 *)(param_1 + 0x39c) = uVar14;
    *(undefined4 *)(param_1 + 0x3ac) = uVar14;
    if (uVar33 == 0) {
      **(undefined4 **)(param_1 + 0x43c) = 0;
    }
    else {
      (*(undefined4 **)(param_1 + 0x43c))[uVar33] =
           *(int *)(*(int *)(param_1 + 0x440) + uVar33 * 4 + -4) + 1;
    }
    bVar16 = false;
    local_e4 = 0;
    local_e0 = 0;
    local_e8 = 0;
    local_dc = 0;
    do {
      if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
        while (((local_9c[2] <= uVar28 && (!bVar16)) || ((local_c8 == uVar13 && (local_c4 == 0)))))
        {
          iVar3 = *(int *)(param_1 + 0x990);
          if (*(int *)(iVar3 + 0x1c) == 0) {
            local_e0 = *(uint *)(iVar3 + 0x58);
            if (local_e0 <= uVar23) break;
            iVar3 = FUN_ram_02df00d8(param_1,1,uVar23,&local_c0);
            if (iVar3 == 2) {
              return 2;
            }
          }
          else {
            local_e0 = *(uint *)(iVar3 + 0x20);
            if (local_e0 <= uVar23) break;
            local_c0 = (ulonglong)uVar23 * (ulonglong)*(uint *)(iVar3 + 0x24) + 1;
            if (((int)(local_c0 >> 0x20) != 0) || (*(uint *)(iVar3 + 0x120) < (uint)local_c0)) {
              local_c0 = (ulonglong)*(uint *)(iVar3 + 0x120);
            }
          }
          uVar37 = local_c0;
          iVar3 = FUN_ram_02df3152(param_1,(int)local_c0 + -1,local_9c + 2,1);
          if (iVar3 == 2) {
            return 2;
          }
          local_c0 = uVar37 & 0xffffffff;
          iVar3 = FUN_ram_02df00d8(param_1,4,local_9c[2],&local_c8);
          if (iVar3 == 2) {
            return 2;
          }
          uVar23 = uVar23 + 1;
          bVar16 = true;
        }
        if ((local_c8 == uVar30) && (local_c4 == 0)) {
          if (uVar30 != local_e4) {
            *(uint *)(*(int *)(param_1 + 0x440) + (uint)*(byte *)(param_1 + 0x43a) * 4) = uVar23 - 1
            ;
          }
          bVar16 = false;
          local_e4 = uVar30;
        }
      }
      uVar33 = uVar28 + 1;
      if (uVar33 <= *(int *)(*(int *)(param_1 + 0x990) + 0xc0) - 1U) {
        iVar3 = FUN_ram_02df00d8(param_1,4,uVar28,&local_b8);
        if (iVar3 == 2) {
          return 2;
        }
        iVar3 = FUN_ram_02df00d8(param_1,4,uVar33,&local_b0);
        if (iVar3 == 2) {
          return 2;
        }
        uVar28 = local_b0 - local_b8;
        if (local_e8 * 3 < uVar28) {
          iVar3 = FUN_ram_02df1022(param_1,1,0,uVar33,local_9c);
          if (iVar3 == 2) {
            return 2;
          }
          uVar28 = 0;
          for (uVar35 = local_9c[0]; uVar35 < local_9c[1] + 1; uVar35 = uVar35 + 1) {
            iVar3 = FUN_ram_02df00d8(param_1,3,uVar35 - 1,&local_a8);
            if (iVar3 == 2) {
              return 2;
            }
            uVar28 = uVar28 + local_a8;
          }
        }
        if (uVar28 == 0) {
          return 2;
        }
        uVar30 = uVar30 + uVar28;
        *(uint *)(*(int *)(param_1 + 0x2d4) + local_dc * 4) = uVar28;
        *(int *)(param_1 + 0x2ec) = *(int *)(param_1 + 0x2ec) + 1;
        local_dc = local_dc + 1;
        if (((*(uint *)(param_1 + 0x3b0) == uVar30) && (*(int *)(param_1 + 0x3b4) == 0)) &&
           (uVar23 != local_e0)) {
          *(int *)(*(int *)(param_1 + 0x440) + (uint)*(byte *)(param_1 + 0x43a) * 4) =
               *(int *)(*(int *)(param_1 + 0x990) + 0x58) + -1;
        }
        local_e8 = uVar28;
        if (*(uint *)(param_1 + 0x2fc) <= local_dc) goto LAB_ram_02df6292;
        uVar28 = uVar33;
      }
      uVar35 = uVar28 + 1;
    } while (uVar35 < *(uint *)(*(int *)(param_1 + 0x990) + 0xc0));
    iVar3 = FUN_ram_02df00d8(param_1,4,uVar28,&local_b0);
    if (iVar3 == 2) {
      return 2;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x990) + 100) + -1;
    iVar3 = FUN_ram_02df00d8(param_1,2,iVar4,&local_50);
    if (iVar3 == 2) {
      return 2;
    }
    iVar3 = FUN_ram_02df2fc8(param_1,iVar4,puVar19,1);
    if (iVar3 == 2) {
      return 2;
    }
    iVar3 = local_48 * (uVar35 - local_50);
    if (iVar3 == 0) {
      iVar4 = 0;
      for (uVar13 = 0; (local_44 != 0 || (uVar13 < local_48)); uVar13 = uVar13 + 1) {
        iVar3 = FUN_ram_02df00d8(param_1,3,local_78[4] + uVar13,&local_d8);
        if (iVar3 == 2) {
          return 2;
        }
        iVar4 = iVar4 + local_d8;
      }
    }
    else {
      iVar4 = 0;
      iVar5 = 0;
      do {
        iVar6 = FUN_ram_02df00d8(param_1,3,iVar5,&local_d8);
        if (iVar6 == 2) {
          return 2;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + local_d8;
      } while (iVar5 != iVar3);
    }
    if (((local_b0 == *(int *)(param_1 + 0x3b0)) && (local_ac == *(int *)(param_1 + 0x3b4))) &&
       (uVar23 != local_e0)) {
      *(int *)(*(int *)(param_1 + 0x440) + (uint)*(byte *)(param_1 + 0x43a) * 4) =
           *(int *)(*(int *)(param_1 + 0x990) + 0x58) + -1;
    }
    uVar33 = uVar28;
    if (iVar4 != 0) {
      *(int *)(*(int *)(param_1 + 0x2d4) + local_dc * 4) = iVar4;
      *(int *)(param_1 + 0x2ec) = *(int *)(param_1 + 0x2ec) + 1;
      local_dc = local_dc + 1;
      uVar33 = uVar35;
    }
LAB_ram_02df6292:
    uVar28 = 0;
    do {
      uVar23 = uVar24 + 1;
      if (uVar23 <= *(int *)(*(int *)(param_1 + 0x994) + 0xc0) - 1U) {
        iVar3 = FUN_ram_02df00d8(param_1,0x14,uVar24,&local_b8);
        if (iVar3 == 2) {
          return 2;
        }
        iVar3 = FUN_ram_02df00d8(param_1,0x14,uVar23,&local_b0);
        if (iVar3 == 2) {
          return 2;
        }
        uVar24 = local_e8 * 3;
        local_e8 = local_b0 - local_b8;
        if (uVar24 < local_e8) {
          iVar3 = FUN_ram_02df1022(param_1,2,0,uVar23,local_9c);
          if (iVar3 == 2) {
            return 2;
          }
          iVar3 = *(int *)(*(int *)(param_1 + 0x994) + 0x38);
          local_e8 = 0;
          uVar24 = local_9c[0];
          if (iVar3 == 0) {
            for (; uVar24 < local_9c[1] + 1; uVar24 = uVar24 + 1) {
              iVar3 = FUN_ram_02df00d8(param_1,0x13,uVar24 - 1,&local_a8);
              if (iVar3 == 2) {
                return 2;
              }
              local_e8 = local_e8 + local_a8;
            }
          }
          else {
            local_e8 = iVar3 * ((local_9c[1] + 1) - local_9c[0]);
          }
        }
        if (local_e8 == 0) {
          return 2;
        }
        *(uint *)(*(int *)(param_1 + 0x2d8) + uVar28 * 4) = local_e8;
        uVar28 = uVar28 + 1;
        *(int *)(param_1 + 0x2f4) = *(int *)(param_1 + 0x2f4) + 1;
        uVar24 = uVar23;
        if (*(uint *)(param_1 + 0x2fc) <= uVar28) {
          iVar3 = local_b8 + local_e8;
          goto LAB_ram_02df646a;
        }
      }
      uVar23 = uVar24 + 1;
      if (*(uint *)(*(int *)(param_1 + 0x994) + 0xc0) <= uVar23) {
        iVar3 = FUN_ram_02df00d8(param_1,0x14,uVar24,&local_b0);
        if (iVar3 == 2) {
          return 2;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x994) + 100) + -1;
        iVar3 = FUN_ram_02df00d8(param_1,0x12,iVar4,&local_50);
        if (iVar3 == 2) {
          return 2;
        }
        iVar3 = FUN_ram_02df2fc8(param_1,iVar4,puVar19,2);
        if (iVar3 == 2) {
          return 2;
        }
        iVar3 = local_48 * (uVar23 - local_50);
        if (iVar3 == 0) {
          iVar4 = *(int *)(*(int *)(param_1 + 0x994) + 0x38);
          if (iVar4 == 0) {
            iVar4 = 0;
            for (uVar13 = 0; (local_44 != 0 || (uVar13 < local_48)); uVar13 = uVar13 + 1) {
              iVar3 = FUN_ram_02df00d8(param_1,0x13,local_78[4] + uVar13,&local_d8);
              if (iVar3 == 2) {
                return 2;
              }
              iVar4 = iVar4 + local_d8;
            }
          }
          else {
            iVar4 = iVar4 * local_48;
          }
        }
        else {
          iVar4 = 0;
          iVar5 = 0;
          do {
            iVar6 = FUN_ram_02df00d8(param_1,0x13,iVar5,&local_d8);
            if (iVar6 == 2) {
              return 2;
            }
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + local_d8;
          } while (iVar5 != iVar3);
        }
        iVar3 = local_b0 + iVar4;
        if (iVar4 != 0) {
          *(int *)(*(int *)(param_1 + 0x2d8) + uVar28 * 4) = iVar4;
          FUN_ram_02e6869e("last chunk_size %x\n",iVar4);
          *(int *)(param_1 + 0x2f4) = *(int *)(param_1 + 0x2f4) + 1;
          uVar24 = uVar23;
        }
LAB_ram_02df646a:
        uVar28 = *(uint *)(param_1 + 0x6b8);
        if ((uVar28 & 1) != 0) {
          iVar4 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
          *(int *)(param_1 + 0x990) = iVar4;
          *(uint *)(iVar4 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0x134) = uVar33;
        }
        if ((uVar28 >> 1 & 1) != 0) {
          *(int *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac);
          *(uint *)(*(int *)(param_1 + 0x2ac) + (*(byte *)(param_1 + 0x43a) + 0x4c) * 4) = uVar24;
        }
        *(int *)(param_1 + 0x168) = iVar3;
        *(uint *)(param_1 + 0x2e8) = local_dc;
        *(undefined4 *)(param_1 + 0x16c) = 0;
        return 0;
      }
    } while( true );
  }
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  FUN_ram_02d10b6c(&local_50,0,0x20);
  iVar3 = *(int *)(param_1 + 0x9b8);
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
  FUN_ram_02deb1a4(param_1);
  iVar4 = *(int *)(param_1 + 0x9bc);
  iVar5 = *(int *)(param_1 + 0x9c0);
  local_9c[0] = uVar28;
  iVar6 = *(int *)(param_1 + 0x9c4);
  local_88._0_4_ = 0;
  iVar7 = *(int *)(param_1 + 0x9c8);
  local_88._4_4_ = 0;
  local_78[0] = 0;
  local_78[1] = 0;
  local_9c[2] = uVar28;
  local_78[4] = uVar28;
  local_78[5] = uVar28;
  local_9c[1] = uVar28;
  local_80 = 0;
  local_7c = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_d8._0_2_ = CONCAT11(bVar1,bVar1);
  local_9c[3] = uVar28;
  local_78[7] = uVar28;
  local_58 = uVar28;
  if (*(int *)(param_1 + 0x2e8) == 0) {
    for (iVar29 = 0; iVar29 != iVar3; iVar29 = iVar29 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x318) + iVar29 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x300) + iVar29 * 4) = 0;
    }
    for (iVar29 = 0; iVar29 != iVar4; iVar29 = iVar29 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x324) + iVar29 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x304) + iVar29 * 4) = 0;
    }
    for (iVar29 = 0; iVar29 != iVar5; iVar29 = iVar29 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x334) + iVar29 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x308) + iVar29 * 4) = 0;
    }
    for (iVar29 = 0; iVar29 != iVar6; iVar29 = iVar29 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x340) + iVar29 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x30c) + iVar29 * 4) = 0;
    }
    for (iVar29 = 0; iVar29 != iVar7; iVar29 = iVar29 + 1) {
      *(undefined4 *)(*(int *)(param_1 + 0x348) + iVar29 * 4) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x310) + iVar29 * 4) = 0;
    }
  }
  else {
    for (iVar29 = 0; iVar29 != iVar3 << 2; iVar29 = iVar29 + 4) {
      iVar11 = *(int *)(param_1 + 0x2a8) + iVar29 * 0x17a;
      *(int *)(param_1 + 0x990) = iVar11;
      iVar8 = *(int *)(param_1 + 0x318);
      iVar17 = iVar11 + (uint)*(byte *)(param_1 + 0x43a) * 4;
      if (*(char *)(param_1 + 0x439) == '\0') {
        iVar31 = *(int *)(param_1 + 0x43c);
        *(undefined4 *)(iVar8 + iVar29) = *(undefined4 *)(iVar17 + 0x388);
        bVar1 = *(byte *)(param_1 + 0x43a);
      }
      else {
        iVar31 = *(int *)(param_1 + 0x440);
        *(undefined4 *)(iVar8 + iVar29) = *(undefined4 *)(iVar17 + 0x130);
        bVar1 = *(byte *)(param_1 + 0x43a);
      }
      *(undefined4 *)((int)local_9c + iVar29) = *(undefined4 *)(iVar31 + (bVar1 + 0x3fffffff) * 4);
      *(undefined4 *)(iVar11 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0x38c) =
           *(undefined4 *)(iVar8 + iVar29);
      *(undefined4 *)((int)puVar19 + iVar29 * 3) = *(undefined4 *)(iVar8 + iVar29);
    }
    iVar29 = 0;
    for (iVar8 = 0; iVar8 != iVar4; iVar8 = iVar8 + 1) {
      iVar11 = *(int *)(param_1 + 0x2ac) + iVar8 * 0x5e8;
      *(int *)(param_1 + 0x994) = iVar11;
      iVar17 = *(int *)(param_1 + 0x324);
      if (*(char *)(param_1 + 0x439) == '\0') {
        iVar31 = *(byte *)(param_1 + 0x43a) + 0xe1;
      }
      else {
        iVar31 = *(byte *)(param_1 + 0x43a) + 0x4b;
      }
      *(undefined4 *)(iVar17 + iVar29) = *(undefined4 *)(iVar11 + iVar31 * 4);
      puVar9 = (undefined4 *)(iVar17 + iVar29);
      iVar29 = iVar29 + 4;
      *(undefined4 *)(iVar11 + (*(byte *)(param_1 + 0x43a) + 0xe2) * 4) = *puVar9;
    }
    iVar29 = 0;
    for (iVar8 = 0; iVar8 != iVar5; iVar8 = iVar8 + 1) {
      iVar11 = *(int *)(param_1 + 0x2b0) + iVar8 * 0x608;
      *(int *)(param_1 + 0x998) = iVar11;
      iVar31 = *(int *)(param_1 + 0x334);
      iVar17 = iVar11 + (uint)*(byte *)(param_1 + 0x43a) * 4;
      if (*(char *)(param_1 + 0x439) == '\0') {
        uVar18 = *(undefined4 *)(iVar17 + 0x3a8);
      }
      else {
        uVar18 = *(undefined4 *)(iVar17 + 0x150);
      }
      *(undefined4 *)(iVar31 + iVar29) = uVar18;
      *(undefined4 *)(iVar11 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0x3ac) =
           *(undefined4 *)(iVar31 + iVar29);
      iVar29 = iVar29 + 4;
    }
    iVar29 = 0;
    for (iVar8 = 0; iVar8 != iVar6; iVar8 = iVar8 + 1) {
      iVar11 = *(int *)(param_1 + 0x2b4) + iVar8 * 0x5c0;
      *(int *)(param_1 + 0x99c) = iVar11;
      iVar17 = *(int *)(param_1 + 0x340);
      if (*(char *)(param_1 + 0x439) == '\0') {
        iVar31 = *(byte *)(param_1 + 0x43a) + 0xd7;
      }
      else {
        iVar31 = *(byte *)(param_1 + 0x43a) + 0x41;
      }
      *(undefined4 *)(iVar17 + iVar29) = *(undefined4 *)(iVar11 + iVar31 * 4);
      puVar9 = (undefined4 *)(iVar17 + iVar29);
      iVar29 = iVar29 + 4;
      *(undefined4 *)(iVar11 + (*(byte *)(param_1 + 0x43a) + 0xd8) * 4) = *puVar9;
    }
    iVar29 = 0;
    for (iVar8 = 0; iVar8 != iVar7; iVar8 = iVar8 + 1) {
      iVar11 = *(int *)(param_1 + 0x2b8) + iVar8 * 0x5a8;
      *(int *)(param_1 + 0x9a0) = iVar11;
      iVar31 = *(int *)(param_1 + 0x348);
      iVar17 = iVar11 + (uint)*(byte *)(param_1 + 0x43a) * 4;
      if (*(char *)(param_1 + 0x439) == '\0') {
        uVar18 = *(undefined4 *)(iVar17 + 0x348);
      }
      else {
        uVar18 = *(undefined4 *)(iVar17 + 0xf0);
      }
      *(undefined4 *)(iVar31 + iVar29) = uVar18;
      *(undefined4 *)(iVar11 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0x34c) =
           *(undefined4 *)(iVar31 + iVar29);
      iVar29 = iVar29 + 4;
    }
  }
  iVar29 = *(int *)(param_1 + 0x9cc);
  for (iVar8 = 0; iVar8 != iVar29; iVar8 = iVar8 + 1) {
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x314) + iVar8 * 0x18);
    puVar9[2] = 0;
    puVar9[3] = 0;
    puVar9[4] = 0;
    *puVar9 = 0;
  }
  for (iVar29 = 0; iVar29 != iVar3; iVar29 = iVar29 + 1) {
    iVar8 = *(int *)(param_1 + 0x2a8) + iVar29 * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar8;
    *(undefined4 *)(*(int *)(param_1 + 800) + iVar29 * 4) = *(undefined4 *)(iVar8 + 0xc0);
  }
  for (iVar29 = 0; iVar29 != iVar4; iVar29 = iVar29 + 1) {
    iVar8 = *(int *)(param_1 + 0x2ac) + iVar29 * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar8;
    *(undefined4 *)(*(int *)(param_1 + 0x32c) + iVar29 * 4) = *(undefined4 *)(iVar8 + 0xc0);
  }
  for (iVar29 = 0; iVar29 != iVar5; iVar29 = iVar29 + 1) {
    iVar8 = *(int *)(param_1 + 0x2b0) + iVar29 * 0x608;
    *(int *)(param_1 + 0x998) = iVar8;
    *(undefined4 *)(*(int *)(param_1 + 0x338) + iVar29 * 4) = *(undefined4 *)(iVar8 + 0xa0);
  }
  for (iVar29 = 0; iVar29 != iVar6; iVar29 = iVar29 + 1) {
    iVar8 = *(int *)(param_1 + 0x2b4) + iVar29 * 0x5c0;
    *(int *)(param_1 + 0x99c) = iVar8;
    *(undefined4 *)(*(int *)(param_1 + 0x344) + iVar29 * 4) = *(undefined4 *)(iVar8 + 0x98);
  }
  for (iVar29 = 0; iVar29 != iVar7; iVar29 = iVar29 + 1) {
    iVar8 = *(int *)(param_1 + 0x2b8) + iVar29 * 0x5a8;
    *(int *)(param_1 + 0x9a0) = iVar8;
    *(undefined4 *)(*(int *)(param_1 + 0x350) + iVar29 * 4) = *(undefined4 *)(iVar8 + 0x88);
  }
  if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
    uVar28 = *(uint *)(param_1 + 0x9dc);
    for (iVar29 = 0; iVar29 != iVar3; iVar29 = iVar29 + 1) {
      *(int *)(param_1 + 0x9dc) = iVar29;
      iVar8 = FUN_ram_02df00d8(param_1,4,*(undefined4 *)(*(int *)(param_1 + 0x318) + iVar29 * 4),
                               &local_d0);
      if (iVar8 == 2) {
        return 2;
      }
      puVar19 = (uint *)(*(int *)(param_1 + 0x31c) + iVar29 * 8);
      *puVar19 = local_d0;
      puVar19[1] = local_cc;
    }
    *(uint *)(param_1 + 0x9dc) = uVar28 & 0xff;
  }
  if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
    uVar28 = *(uint *)(param_1 + 0x9e0);
    for (iVar29 = 0; iVar29 != iVar4; iVar29 = iVar29 + 1) {
      *(int *)(param_1 + 0x9e0) = iVar29;
      iVar8 = FUN_ram_02df00d8(param_1,0x14,*(undefined4 *)(*(int *)(param_1 + 0x324) + iVar29 * 4),
                               &local_c8);
      if (iVar8 == 2) {
        return 2;
      }
      puVar19 = (uint *)(*(int *)(param_1 + 0x328) + iVar29 * 8);
      *puVar19 = local_c8;
      puVar19[1] = local_c4;
    }
    *(uint *)(param_1 + 0x9e0) = uVar28 & 0xff;
  }
  if ((*(uint *)(param_1 + 0x58) >> 2 & 1) != 0) {
    uVar28 = *(uint *)(param_1 + 0x9e4);
    for (iVar29 = 0; iVar29 != iVar5; iVar29 = iVar29 + 1) {
      *(int *)(param_1 + 0x9e4) = iVar29;
      iVar8 = FUN_ram_02df00d8(param_1,0x24,*(undefined4 *)(*(int *)(param_1 + 0x334) + iVar29 * 4),
                               &local_b8);
      if (iVar8 == 2) {
        return 2;
      }
      piVar20 = (int *)(*(int *)(param_1 + 0x330) + iVar29 * 8);
      *piVar20 = local_b8;
      piVar20[1] = local_b4;
    }
    *(uint *)(param_1 + 0x9e4) = uVar28 & 0xff;
  }
  if ((*(uint *)(param_1 + 0x58) >> 4 & 1) != 0) {
    uVar28 = *(uint *)(param_1 + 0x9e8);
    for (iVar29 = 0; iVar29 != iVar6; iVar29 = iVar29 + 1) {
      *(int *)(param_1 + 0x9e8) = iVar29;
      iVar8 = FUN_ram_02df00d8(param_1,0x34,*(undefined4 *)(*(int *)(param_1 + 0x340) + iVar29 * 4),
                               &local_b0);
      if (iVar8 == 2) {
        return 2;
      }
      piVar20 = (int *)(*(int *)(param_1 + 0x33c) + iVar29 * 8);
      *piVar20 = local_b0;
      piVar20[1] = local_ac;
    }
    *(uint *)(param_1 + 0x9e8) = uVar28 & 0xff;
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 0x17 & 1) != 0) {
    uVar28 = *(uint *)(param_1 + 0x9ec);
    for (iVar29 = 0; iVar29 != iVar7; iVar29 = iVar29 + 1) {
      *(int *)(param_1 + 0x9ec) = iVar29;
      iVar8 = FUN_ram_02df00d8(param_1,0x44,*(undefined4 *)(*(int *)(param_1 + 0x348) + iVar29 * 4),
                               &local_a8);
      if (iVar8 == 2) {
        return 2;
      }
      piVar20 = (int *)(*(int *)(param_1 + 0x34c) + iVar29 * 8);
      *piVar20 = local_a8;
      piVar20[1] = local_a4;
    }
    *(uint *)(param_1 + 0x9ec) = uVar28 & 0xff;
  }
  for (iVar29 = 0; iVar29 != iVar3; iVar29 = iVar29 + 1) {
    puVar19 = (uint *)(*(int *)(param_1 + 0x314) + iVar29 * 0x18);
    *puVar19 = iVar29 << 0x10 | 1;
    puVar12 = (uint *)(*(int *)(param_1 + 0x31c) + iVar29 * 8);
    uVar28 = puVar12[1];
    puVar19[2] = *puVar12;
    puVar19[3] = uVar28;
  }
  uVar28 = iVar4 + iVar3;
  for (iVar29 = 0; (uint)(iVar29 + iVar3) < uVar28; iVar29 = iVar29 + 1) {
    puVar19 = (uint *)(*(int *)(param_1 + 0x314) + (iVar29 + iVar3) * 0x18);
    *puVar19 = iVar29 << 0x14 | 2;
    puVar12 = (uint *)(*(int *)(param_1 + 0x328) + iVar29 * 8);
    uVar23 = puVar12[1];
    puVar19[2] = *puVar12;
    puVar19[3] = uVar23;
  }
  uVar23 = uVar28 + iVar5;
  for (iVar29 = 0; iVar29 + uVar28 < uVar23; iVar29 = iVar29 + 1) {
    puVar19 = (uint *)(*(int *)(param_1 + 0x314) + (iVar29 + uVar28) * 0x18);
    *puVar19 = iVar29 << 0x18 | 3;
    puVar12 = (uint *)(*(int *)(param_1 + 0x330) + iVar29 * 8);
    uVar24 = puVar12[1];
    puVar19[2] = *puVar12;
    puVar19[3] = uVar24;
  }
  uVar28 = iVar6 + uVar23;
  for (iVar29 = 0; iVar29 + uVar23 < uVar28; iVar29 = iVar29 + 1) {
    puVar19 = (uint *)(*(int *)(param_1 + 0x314) + (iVar29 + uVar23) * 0x18);
    *puVar19 = iVar29 << 0x1c | 4;
    puVar12 = (uint *)(*(int *)(param_1 + 0x33c) + iVar29 * 8);
    uVar24 = puVar12[1];
    puVar19[2] = *puVar12;
    puVar19[3] = uVar24;
  }
  uVar23 = uVar28 + iVar7;
  for (iVar29 = 0; iVar29 + uVar28 < uVar23; iVar29 = iVar29 + 1) {
    puVar19 = (uint *)(*(int *)(param_1 + 0x314) + (iVar29 + uVar28) * 0x18);
    *puVar19 = iVar29 << 0xc | 5;
    puVar12 = (uint *)(*(int *)(param_1 + 0x34c) + iVar29 * 8);
    uVar24 = puVar12[1];
    puVar19[2] = *puVar12;
    puVar19[3] = uVar24;
  }
  if (iVar4 == 0) {
    if (iVar3 == 0) goto LAB_ram_02df4a3a;
    iVar29 = *(int *)(param_1 + 0x9f0);
    iVar8 = *(int *)(param_1 + 0x31c);
LAB_ram_02df4a4c:
    puVar19 = (uint *)(iVar8 + iVar29 * 8);
    local_104 = *puVar19;
    local_fc = puVar19[1];
    *(uint *)(param_1 + 0x158) = local_104;
LAB_ram_02df4a62:
    *(uint *)(param_1 + 0x15c) = local_fc;
  }
  else {
    if (iVar3 == 0) {
LAB_ram_02df4a3a:
      iVar29 = *(int *)(param_1 + 0x9f4);
      iVar8 = *(int *)(param_1 + 0x328);
      goto LAB_ram_02df4a4c;
    }
    puVar19 = (uint *)(*(int *)(param_1 + 0x328) + *(int *)(param_1 + 0x9f4) * 8);
    uVar13 = *puVar19;
    uVar24 = puVar19[1];
    puVar19 = (uint *)(*(int *)(param_1 + 0x31c) + *(int *)(param_1 + 0x9f0) * 8);
    local_fc = puVar19[1];
    local_104 = *puVar19;
    if ((((uVar24 < local_fc) || ((local_fc == uVar24 && (uVar13 < local_104)))) &&
        (uVar13 != 0 || uVar24 != 0)) && (*(int *)(param_1 + 0xae8) == 0)) {
      *(uint *)(param_1 + 0x158) = uVar13;
      local_104 = uVar13;
      local_fc = uVar24;
      goto LAB_ram_02df4a62;
    }
    *(uint *)(param_1 + 0x158) = local_104;
    *(uint *)(param_1 + 0x15c) = local_fc;
  }
  *(uint *)(param_1 + 0x388) = local_104;
  *(uint *)(param_1 + 0x38c) = local_fc;
  if (iVar5 != 0) {
    FUN_ram_02df1d82(param_1);
  }
  if (iVar6 != 0) {
    FUN_ram_02df1c34(param_1);
  }
  iVar29 = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x43c) + (uint)*(byte *)(param_1 + 0x43a) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x440) + (uint)*(byte *)(param_1 + 0x43a) * 4 + -4);
  uVar37 = 0;
  local_e0 = local_104;
  local_e8 = local_fc;
  local_15c = 1;
  local_168 = 1;
  uVar39 = 0;
  local_164 = 0;
  local_174 = 0;
  local_14c = 0;
  local_dc = 0;
  local_154 = 0;
  local_128 = 0;
  local_110 = 0;
  local_ec = 0;
  local_f0 = 0;
  local_170 = 0;
  local_16c = 0;
  local_118 = 0;
  local_188 = 0;
  local_18c = 0;
  local_178 = 0;
  local_17c = 0;
  local_180 = 0;
  uVar24 = 0;
  uVar13 = 0;
  uVar33 = 0;
  local_184 = 0;
  local_e4 = 0;
  local_114 = 0;
  local_12c = 0;
  local_130 = 0;
  uVar35 = 0;
  uVar30 = 0;
  local_140 = 0;
  while (uVar13 < uVar23) {
    if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
      puVar34 = local_78;
      puVar12 = local_78 + 4;
      puVar19 = (uint *)&local_88;
      for (iVar8 = 0; iVar8 != iVar3; iVar8 = iVar8 + 1) {
        *(int *)(param_1 + 0x990) = *(int *)(param_1 + 0x2a8) + iVar8 * 0x5e8;
        while (((uVar13 = *(uint *)(*(int *)(param_1 + 0x318) + iVar8 * 4), *puVar12 <= uVar13 &&
                (*(char *)((int)local_9c + iVar8 + -0x3c) == '\0')) ||
               ((*puVar34 == local_104 && (puVar34[1] == local_fc))))) {
          iVar17 = *(int *)(param_1 + 0x990);
          iVar11 = *(int *)(iVar17 + 0x1c);
          if (iVar11 == 0) {
            uVar35 = *(uint *)(iVar17 + 0x58);
          }
          else {
            uVar35 = *(uint *)(iVar17 + 0x20);
          }
          local_9c[iVar8 + 2] = uVar35;
          uVar35 = local_9c[iVar8];
          if (local_9c[iVar8 + 2] <= uVar35) break;
          if (iVar11 == 0) {
            uVar13 = *(uint *)(param_1 + 0x9dc);
            *(int *)(param_1 + 0x9dc) = iVar8;
            iVar11 = FUN_ram_02df00d8(param_1,1,uVar35,puVar19);
            if (iVar11 == 2) {
              return 2;
            }
            *(uint *)(param_1 + 0x9dc) = uVar13 & 0xff;
          }
          else {
            uVar13 = *(uint *)(iVar17 + 0x120);
            lVar2 = (ulonglong)uVar35 * (ulonglong)*(uint *)(iVar17 + 0x24) + 1;
            *(longlong *)puVar19 = lVar2;
            if (((int)((ulonglong)lVar2 >> 0x20) != 0) || (uVar13 < (uint)lVar2)) {
              *puVar19 = uVar13;
              puVar19[1] = 0;
            }
          }
          uVar13 = *puVar19;
          uVar35 = *(uint *)(param_1 + 0x9f0);
          *(int *)(param_1 + 0x9f0) = iVar8;
          iVar11 = FUN_ram_02df3152(param_1,uVar13 - 1,puVar12,1);
          if (iVar11 == 2) {
            return 2;
          }
          *(uint *)(param_1 + 0x9f0) = uVar35 & 0xff;
          uVar35 = *(uint *)(param_1 + 0x9dc);
          puVar19[1] = 0;
          *puVar19 = uVar13;
          *(int *)(param_1 + 0x9dc) = iVar8;
          iVar11 = FUN_ram_02df00d8(param_1,4,*puVar12,puVar34);
          if (iVar11 == 2) {
            return 2;
          }
          local_9c[iVar8] = local_9c[iVar8] + 1;
          *(uint *)(param_1 + 0x9dc) = uVar35 & 0xff;
          *(undefined1 *)((int)local_9c + iVar8 + -0x3c) = 1;
        }
        uVar27 = *puVar34;
        uVar35 = puVar34[1];
        puVar34 = puVar34 + 2;
        if ((uVar27 == local_e0) && (uVar35 == local_e8)) {
          *(uint *)(*(int *)(param_1 + 0x300) + iVar8 * 4) = uVar13;
          for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x9bc); uVar13 = uVar13 + 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x304) + uVar13 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x324) + uVar13 * 4);
          }
          for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x9c0); uVar13 = uVar13 + 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x308) + uVar13 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x334) + uVar13 * 4);
          }
          for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x9c4); uVar13 = uVar13 + 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x30c) + uVar13 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x340) + uVar13 * 4);
          }
          for (uVar13 = 0; uVar13 < *(uint *)(param_1 + 0x9c8); uVar13 = uVar13 + 1) {
            *(undefined4 *)(*(int *)(param_1 + 0x310) + uVar13 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x348) + uVar13 * 4);
          }
          if ((local_e0 != local_170) || (local_e8 != 0)) {
            *(uint *)(*(int *)(param_1 + 0x440) + (uint)*(byte *)(param_1 + 0x43a) * 4) =
                 local_9c[iVar8] - 1;
          }
          local_170 = local_e0;
          *(undefined1 *)((int)local_9c + iVar8 + -0x3c) = 0;
          local_16c = uVar30;
        }
        else if ((uVar35 < local_e8) || ((local_e8 == uVar35 && (uVar27 < local_e0)))) {
          *(undefined1 *)((int)local_9c + iVar8 + -0x3c) = 0;
        }
        puVar12 = puVar12 + 3;
        puVar19 = puVar19 + 2;
      }
    }
    bVar16 = false;
LAB_ram_02df4e36:
    if (*(int *)(param_1 + 0x2fc) - 2U <= uVar30) goto LAB_ram_02df57f2;
    uVar35 = 0xffffffff;
    uVar13 = 0xffffffff;
    for (uVar27 = 0; uVar27 != uVar23; uVar27 = uVar27 + 1) {
      puVar19 = (uint *)(*(int *)(param_1 + 0x314) + uVar27 * 0x18);
      uVar25 = puVar19[3];
      uVar26 = puVar19[2];
      if (uVar25 < uVar13) {
LAB_ram_02df4e70:
        if (puVar19[4] != 1) {
          local_e4 = *puVar19;
          uVar13 = uVar25;
          uVar35 = uVar26;
          local_180 = uVar26;
          local_184 = uVar25;
          local_114 = uVar27;
        }
      }
      else if (uVar13 == uVar25) {
        if (uVar26 < uVar35) goto LAB_ram_02df4e70;
      }
    }
    local_150 = local_178;
    local_160 = local_17c;
    local_12c = 0xffffffff;
    local_130 = 0xffffffff;
    for (uVar27 = 0; uVar27 != uVar23; uVar27 = uVar27 + 1) {
      puVar19 = (uint *)(*(int *)(param_1 + 0x314) + uVar27 * 0x18);
      uVar25 = puVar19[3];
      uVar26 = puVar19[2];
      if (uVar25 < local_130) {
LAB_ram_02df4eea:
        if (uVar26 == uVar35) {
          if (uVar25 == uVar13) goto LAB_ram_02df4f10;
        }
        if (puVar19[4] != 1) {
          local_150 = *puVar19;
          local_18c = uVar25;
          local_188 = uVar26;
          local_160 = uVar27;
          local_130 = uVar25;
          local_12c = uVar26;
        }
      }
      else if (local_130 == uVar25) {
        if (uVar26 < local_12c) goto LAB_ram_02df4eea;
      }
LAB_ram_02df4f10:
    }
    local_17c = local_160;
    local_178 = local_150;
    if (!bVar16) {
      uVar27 = local_e4 & 0xf;
      if (uVar27 == 1) {
        uVar33 = local_e4 >> 0x10 & 0xf;
        puVar19 = (uint *)(*(int *)(param_1 + 0x318) + uVar33 * 4);
        uVar27 = *puVar19 + 1;
        *puVar19 = uVar27;
        if (*(uint *)(*(int *)(param_1 + 800) + uVar33 * 4) <= uVar27) {
          *(undefined4 *)(*(int *)(param_1 + 0x314) + local_114 * 0x18 + 0x10) = 1;
        }
        local_118 = 4;
      }
      else if (uVar27 == 2) {
        uVar33 = local_e4 >> 0x14 & 0xf;
        puVar19 = (uint *)(*(int *)(param_1 + 0x324) + uVar33 * 4);
        uVar27 = *puVar19 + 1;
        *puVar19 = uVar27;
        if (*(uint *)(*(int *)(param_1 + 0x32c) + uVar33 * 4) <= uVar27) {
          *(undefined4 *)(*(int *)(param_1 + 0x314) + local_114 * 0x18 + 0x10) = 1;
        }
        local_118 = 0x14;
      }
      else if (uVar27 == 3) {
        uVar33 = local_e4 >> 0x18 & 0xf;
        puVar19 = (uint *)(*(int *)(param_1 + 0x334) + uVar33 * 4);
        uVar27 = *puVar19 + 1;
        *puVar19 = uVar27;
        if (*(uint *)(*(int *)(param_1 + 0x338) + uVar33 * 4) <= uVar27) {
          *(undefined4 *)(*(int *)(param_1 + 0x314) + local_114 * 0x18 + 0x10) = 1;
        }
        local_118 = 0x24;
      }
      else if (uVar27 == 4) {
        uVar33 = local_e4 >> 0x1c;
        puVar19 = (uint *)(*(int *)(param_1 + 0x340) + uVar33 * 4);
        uVar27 = *puVar19 + 1;
        *puVar19 = uVar27;
        if (*(uint *)(*(int *)(param_1 + 0x344) + uVar33 * 4) <= uVar27) {
          *(undefined4 *)(*(int *)(param_1 + 0x314) + local_114 * 0x18 + 0x10) = 1;
        }
        local_118 = 0x34;
      }
      else if (uVar27 == 5) {
        uVar33 = local_e4 >> 0xc & 0xf;
        puVar19 = (uint *)(*(int *)(param_1 + 0x348) + uVar33 * 4);
        uVar27 = *puVar19 + 1;
        *puVar19 = uVar27;
        if (*(uint *)(*(int *)(param_1 + 0x350) + uVar33 * 4) <= uVar27) {
          *(undefined4 *)(*(int *)(param_1 + 0x314) + local_114 * 0x18 + 0x10) = 1;
        }
        local_118 = 0x44;
      }
    }
    if ((1 < uVar23) && (*(int *)(param_1 + 0xb00) == 0)) {
      iVar11 = *(int *)(param_1 + 0x314);
      iVar17 = uVar23 * 0x18 + iVar11;
      iVar8 = 0;
      do {
        if (*(int *)(iVar11 + 0x10) == 1) {
          iVar8 = iVar8 + 1;
        }
        iVar11 = iVar11 + 0x18;
      } while (iVar11 != iVar17);
      if (((uVar23 - 1 == iVar8) && (local_12c == 0xffffffff)) && (local_130 == 0xffffffff)) {
        *(undefined4 *)(param_1 + 0xb00) = 1;
        switch(local_e4 & 0xf) {
        case 1:
          iVar8 = *(int *)(param_1 + 0x318);
          break;
        case 2:
          iVar8 = *(int *)(param_1 + 0x324);
          break;
        case 3:
          iVar8 = *(int *)(param_1 + 0x334);
          break;
        case 4:
          iVar8 = *(int *)(param_1 + 0x340);
          break;
        case 5:
          iVar8 = *(int *)(param_1 + 0x348);
          break;
        default:
          goto switchD_ram_02df50d6_default;
        }
        local_140 = *(int *)(iVar8 + uVar33 * 4) + -1;
      }
    }
switchD_ram_02df50d6_default:
    if (local_ec == 0 && local_f0 == 0) {
      local_110 = local_e4;
      local_128 = uVar33;
      local_f0 = local_184;
      local_ec = local_180;
    }
    if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
LAB_ram_02df5164:
      if (iVar4 != 0) {
        uVar27 = *(uint *)(*(int *)(param_1 + 0x32c) + uVar33 * 4);
        if ((20000 < uVar27) && ((local_e4 & 0xf) == 2)) {
          local_14c = *(uint *)(*(int *)(param_1 + 0x324) + uVar33 * 4) / 20000;
          local_164 = uVar27 / 20000;
        }
      }
    }
    else {
      uVar27 = *(uint *)(*(int *)(param_1 + 800) + uVar33 * 4);
      if (uVar27 < 0x4e21) goto LAB_ram_02df5164;
      if ((local_e4 & 0xf) == 1) {
        local_164 = uVar27 / 20000;
        local_14c = *(uint *)(*(int *)(param_1 + 0x318) + uVar33 * 4) / 20000;
      }
    }
    if (local_174 < local_14c) {
      FUN_ram_02de9cce(param_1,(local_14c * 0x28) / local_164 + 0x1e);
      local_174 = local_14c;
    }
    uVar27 = local_e4 & 0xf;
    if (((((1 < uVar27 - 1) && (((uVar27 != 3 && (uVar27 != 4)) || (2 < uVar33)))) ||
         (((local_12c == 0xffffffff && (local_130 == 0xffffffff)) ||
          ((uVar35 == 0xffffffff && (uVar13 == 0xffffffff)))))) ||
        ((local_18c <= local_e8 && ((local_18c != local_e8 || (local_188 <= local_e0)))))) &&
       ((((local_110 & 0xf) != 1 && ((local_110 & 0xf) != 2)) || (uVar28 != 1)))) {
      if (uVar28 == 1) {
        if ((local_ec == 0xffffffff) && (local_f0 == 0xffffffff)) {
          local_ec = local_f0;
        }
        else if (((uVar35 != 0xffffffff) || (uVar13 != 0xffffffff)) &&
                ((local_f0 < local_184 || ((local_184 == local_f0 && (local_ec < local_180)))))) {
          if ((local_e8 < local_184) || ((local_184 == local_e8 && (local_e0 < local_180)))) {
            uVar35 = local_180 - local_ec;
          }
          else {
            uVar35 = 0;
          }
          local_110 = local_e4;
          local_128 = uVar33;
          local_f0 = local_184;
          local_ec = local_180;
          goto LAB_ram_02df549c;
        }
LAB_ram_02df6880:
        uVar35 = 0;
      }
      else {
        if ((local_18c <= local_e8) && ((local_18c != local_e8 || (local_188 <= local_e0))))
        goto LAB_ram_02df6880;
        uVar35 = local_188 - local_180;
LAB_ram_02df549c:
        if (uVar35 != 0) {
          bVar16 = true;
          for (uVar13 = 0; uVar13 != uVar23; uVar13 = uVar13 + 1) {
            puVar19 = (uint *)(*(int *)(param_1 + 0x314) + uVar13 * 0x18);
            if ((puVar19[4] != 1) && ((*puVar19 & 0xf) != 5)) {
              bVar16 = false;
            }
          }
          if (bVar16) break;
        }
      }
      local_e0 = local_e0 + uVar35;
      local_e8 = local_e8 + (local_e0 < uVar35);
      if ((uVar35 != 0) && (uVar30 != 0)) {
        if (uVar35 < 0x1000) {
          uVar13 = uVar35;
        }
        else {
          if (0xffe001 < uVar35) {
            uVar18 = 0x2b3e;
            goto LAB_ram_02df56ea;
          }
          *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) = (uVar35 / 0xfff | 0xfffff000) & 0xffff
          ;
          uVar30 = uVar30 + 1;
          uVar13 = uVar35 % 0xfff;
        }
        *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) = (uVar13 | 0xffffe000) & 0xffff;
        uVar30 = uVar30 + 1;
      }
      iVar8 = FUN_ram_02df13d2(param_1,local_e4,uVar33,local_118,local_114,0);
      if (iVar8 == 2) {
        return 2;
      }
      uVar13 = 0;
      for (uVar27 = 0; uVar27 != uVar23; uVar27 = uVar27 + 1) {
        if (*(int *)(*(int *)(param_1 + 0x314) + uVar27 * 0x18 + 0x10) == 1) {
          uVar13 = uVar13 + 1;
        }
      }
      goto LAB_ram_02df564a;
    }
    if (((local_110 & 0xf) - 1 < 2) && (uVar28 == 1)) {
      if (((local_ec == 0xffffffff) && (local_f0 == 0xffffffff)) ||
         (((uVar35 == 0xffffffff && (uVar13 == 0xffffffff)) ||
          ((local_184 <= local_f0 && ((local_184 != local_f0 || (local_180 <= local_ec)))))))) {
        uVar35 = 0;
      }
      else {
        uVar35 = local_180 - local_ec;
        local_dc = local_128;
        local_154 = local_110;
      }
    }
    else {
      uVar35 = local_188 - local_180;
      local_154 = local_e4;
      local_dc = uVar33;
    }
    uVar13 = local_154 & 0xf;
    if (uVar13 == 2) {
      if (local_dc == 0) {
        uVar24 = 0x2000;
      }
      else if (local_dc == 1) {
        uVar24 = 0x8000;
      }
      if (uVar35 != 0) {
        local_158 = *(uint *)(*(int *)(param_1 + 0x32c) + local_dc * 4);
        iVar8 = *(int *)(param_1 + 0x324);
        if (uVar28 == 1) {
          iVar8 = *(int *)(iVar8 + local_dc * 4);
          if ((uVar27 == 2) && (uVar33 == local_dc)) {
LAB_ram_02df53c2:
            local_100 = iVar8 - 2;
          }
          else {
LAB_ram_02df53c8:
            local_100 = iVar8 - 1;
          }
          local_110 = local_e4;
          uVar27 = local_ec;
          uVar25 = local_f0;
          local_ec = local_180;
          local_f0 = local_184;
          local_128 = uVar33;
          uVar26 = local_184;
          uVar32 = local_180;
          goto LAB_ram_02df55fe;
        }
LAB_ram_02df53f4:
        iVar8 = *(int *)(iVar8 + local_dc * 4);
LAB_ram_02df53fc:
        local_100 = iVar8 - 1;
        uVar27 = local_180;
        uVar25 = local_184;
        uVar26 = local_18c;
        uVar32 = local_188;
LAB_ram_02df55fe:
        do {
          local_134 = (int)(uVar39 >> 0x20);
          local_144 = (uint)uVar39;
          local_138 = (int)(uVar37 >> 0x20);
          local_148 = (uint)uVar37;
          if ((uVar26 <= uVar25) && ((uVar26 != uVar25 || (uVar32 <= uVar27)))) {
LAB_ram_02df5606:
            iVar29 = 0;
            if (uVar35 == 0) goto LAB_ram_02df560c;
            uVar13 = local_e0 + uVar35;
            local_e8 = local_e8 + (uVar13 < local_e0);
            if (0x1fff < uVar35) {
              if (0x3ffc001 < uVar35) {
                uVar18 = 0x2ad2;
                goto LAB_ram_02df56ea;
              }
              if (uVar24 == 0x2000) {
                if (uVar28 == 1) {
                  uVar24 = 0x8000;
                }
              }
              else if ((uVar24 == 0) && (uVar28 == 1)) {
                uVar24 = 0x2000;
              }
              uVar27 = uVar35 / 0x1fff;
              uVar35 = uVar35 % 0x1fff;
              *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) = uVar27 & 0xffff | uVar24;
              uVar30 = uVar30 + 1;
            }
            *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) = uVar24 | uVar35 & 0xffff;
            uVar30 = uVar30 + 1;
            local_e0 = uVar13;
            goto LAB_ram_02df560c;
          }
          uVar36 = local_100;
          iVar8 = FUN_ram_02df11d8(param_1,local_154,local_dc);
          uVar25 = local_48;
          uVar27 = local_50;
          if (iVar8 != 1) {
            return iVar8;
          }
          if (uVar13 == 1) {
            if (((local_dc == *(uint *)(param_1 + 0x9f0)) && (*(int *)(param_1 + 0xae8) == 0)) &&
               (iVar4 != 0)) {
              uVar38 = FUN_ram_02df0a8a(param_1,1,local_15c);
              if (uVar38 != 0xffffffff) {
                lVar2 = (uVar38 & 0xffffffff) * 90000;
                uVar37 = FUN_ram_02d114ec((int)lVar2,
                                          (int)((ulonglong)lVar2 >> 0x20) +
                                          (int)(uVar38 >> 0x20) * 90000,
                                          *(undefined4 *)(*(int *)(param_1 + 0x990) + 0x18),0);
                iVar8 = (int)(uVar37 >> 0x20);
                uVar15 = (uint)uVar37;
                if (uVar39 < uVar37) {
                  uVar21 = uVar15 - local_144;
                  bVar16 = uVar15 < uVar21;
                  uVar22 = iVar8 - local_134;
                }
                else {
                  uVar21 = local_144 - uVar15;
                  bVar16 = local_144 < uVar21;
                  uVar22 = local_134 - iVar8;
                }
                if ((uVar22 != bVar16) || (0x11da50 < uVar21)) {
                  FUN_ram_02e6869e("AV bad mux(%lld)[A=%lld,V=%lld] , Abort filled table!!!\n");
                  *(undefined4 *)(param_1 + 0xae8) = 1;
                  uVar36 = uVar15;
                }
              }
              local_15c = local_15c + local_38;
            }
          }
          else if (((uVar13 == 2) && (local_dc == *(uint *)(param_1 + 0x9f4))) &&
                  ((*(int *)(param_1 + 0xae8) == 0 && (iVar3 != 0)))) {
            uVar38 = FUN_ram_02df0a8a(param_1,2,local_168);
            if (uVar38 != 0xffffffff) {
              iVar8 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
              *(int *)(param_1 + 0x994) = iVar8;
              lVar2 = (uVar38 & 0xffffffff) * 90000;
              uVar39 = FUN_ram_02d114ec((int)lVar2,
                                        (int)((ulonglong)lVar2 >> 0x20) +
                                        (int)(uVar38 >> 0x20) * 90000,*(undefined4 *)(iVar8 + 0xc),0
                                       );
              iVar8 = (int)(uVar39 >> 0x20);
              uVar15 = (uint)uVar39;
              if (uVar39 < uVar37) {
                uVar22 = local_148 - uVar15;
                bVar16 = local_148 < uVar22;
                uVar15 = local_138 - iVar8;
              }
              else {
                uVar22 = uVar15 - local_148;
                bVar16 = uVar15 < uVar22;
                uVar15 = iVar8 - local_138;
              }
              if ((uVar15 != bVar16) || (0x11da50 < uVar22)) {
                FUN_ram_02e6869e("AV bad mux[%lld] , Abort filled table!!!\n");
                *(undefined4 *)(param_1 + 0xae8) = 1;
              }
            }
            FUN_ram_02deb716(param_1,local_dc);
            local_168 = local_168 + local_38;
          }
          if (uVar25 < uVar27) {
            if (uVar25 != 0) goto code_r0x02df66c6;
LAB_ram_02df67c4:
            iVar29 = iVar29 + uVar25;
          }
          else {
            if ((uVar25 <= uVar27) || (uVar27 == 0)) goto LAB_ram_02df67c4;
            uVar36 = iVar29 + uVar27;
            if (uVar36 < 0x2000) {
              uVar15 = uVar36;
              uVar22 = uVar30;
            }
            else {
              if (0x3ffc001 < uVar36) {
                uVar18 = 0x2a79;
                goto LAB_ram_02df56ea;
              }
              if (uVar24 == 0x2000) {
                if (uVar28 == 1) {
                  uVar24 = 0x8000;
                }
              }
              else if ((uVar24 == 0) && (uVar28 == 1)) {
                uVar24 = 0x2000;
              }
              *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) = uVar36 / 0x1fff & 0xffff | uVar24;
              uVar15 = uVar36 % 0x1fff;
              uVar22 = uVar30 + 1;
            }
            iVar29 = *(int *)(param_1 + 0x2d0);
            *(uint *)(iVar29 + uVar22 * 4) = uVar15 & 0xffff | uVar24;
            uVar25 = uVar25 - uVar27;
            uVar30 = uVar22 + 1;
            if (uVar25 != 0) {
              uVar36 = uVar36 + uVar25;
              if (0xfff < uVar25) {
                if (0xffe001 < uVar25) {
                  uVar18 = 0x2a9d;
                  goto LAB_ram_02df56ea;
                }
                uVar30 = uVar25 / 0xfff;
                uVar25 = uVar25 % 0xfff;
                *(uint *)(uVar22 * 4 + iVar29 + 4) = (uVar30 | 0xfffff000) & 0xffff;
                uVar30 = uVar22 + 2;
              }
              *(uint *)(iVar29 + uVar30 * 4) = (uVar25 | 0xffffe000) & 0xffff;
              uVar30 = uVar30 + 1;
            }
            if (uVar35 < uVar36) {
              uVar18 = 0x2ab5;
              goto LAB_ram_02df67bc;
            }
            uVar35 = uVar35 - uVar36;
            local_e8 = local_e8 + (uVar36 + local_e0 < local_e0);
            iVar29 = 0;
            local_e0 = uVar36 + local_e0;
          }
          local_100 = local_100 + 1;
          if (local_158 <= local_100) goto LAB_ram_02df5606;
          uVar27 = local_40;
          uVar25 = local_3c;
        } while( true );
      }
    }
    else if (uVar13 == 3) {
      if (local_dc == 1) {
        uVar24 = 0x6000;
      }
      else {
        uVar24 = 0x4000;
      }
      if (uVar35 != 0) {
        local_158 = *(uint *)(*(int *)(param_1 + 0x338) + local_dc * 4);
        iVar8 = *(int *)(param_1 + 0x334);
LAB_ram_02df536c:
        iVar8 = *(int *)(iVar8 + local_dc * 4);
        goto LAB_ram_02df53fc;
      }
    }
    else if (uVar13 == 4) {
      if (local_dc == 1) {
        uVar24 = 0xc000;
      }
      else {
        uVar24 = 0xa000;
      }
      if (uVar35 != 0) {
        local_158 = *(uint *)(*(int *)(param_1 + 0x344) + local_dc * 4);
        iVar8 = *(int *)(param_1 + 0x340);
        goto LAB_ram_02df536c;
      }
    }
    else {
      if (local_dc == 0) {
        uVar24 = 0;
      }
      else if (local_dc == 1) {
        uVar24 = 0x2000;
        pbVar10 = (byte *)(*(int *)(param_1 + 0xb20) + uVar30);
        *pbVar10 = *pbVar10 | 2;
      }
      if (uVar35 != 0) {
        local_158 = *(uint *)(*(int *)(param_1 + 800) + local_dc * 4);
        iVar8 = *(int *)(param_1 + 0x318);
        if (uVar28 == 1) {
          iVar8 = *(int *)(iVar8 + local_dc * 4);
          if (uVar27 != 1) goto LAB_ram_02df53c8;
          goto LAB_ram_02df53c2;
        }
        goto LAB_ram_02df53f4;
      }
    }
    uVar35 = 0;
LAB_ram_02df560c:
    iVar8 = FUN_ram_02df13d2(param_1,local_e4,uVar33,local_118,local_114,0);
    if (iVar8 == 2) {
      return 2;
    }
    bVar16 = false;
    uVar13 = 0;
    for (uVar27 = 0; uVar27 != uVar23; uVar27 = uVar27 + 1) {
      puVar19 = (uint *)(*(int *)(param_1 + 0x314) + uVar27 * 0x18);
      if ((puVar19[4] == 1) && (uVar13 = uVar13 + 1, (*puVar19 & 0xf) == 1)) {
        bVar16 = true;
      }
    }
    if (((bVar16) && (*(int *)(param_1 + 0xae8) != 0)) && (uVar13 < uVar23)) {
LAB_ram_02df57f2:
      if (*(int *)(param_1 + 0xae8) == 0) {
        uVar28 = *(uint *)(param_1 + 0x9dc);
        for (iVar29 = 0; iVar29 != iVar3; iVar29 = iVar29 + 1) {
          iVar8 = *(int *)(param_1 + 0x2a8) + iVar29 * 0x5e8;
          iVar11 = *(int *)(iVar8 + 0xc0);
          *(int *)(param_1 + 0x990) = iVar8;
          *(int *)(param_1 + 0x9dc) = iVar29;
          iVar8 = FUN_ram_02df00d8(param_1,4,iVar11 + -1,&local_d0);
          if (iVar8 == 2) {
            return 2;
          }
          puVar19 = (uint *)(*(int *)(param_1 + 0x31c) + iVar29 * 8);
          *puVar19 = local_d0;
          puVar19[1] = local_cc;
        }
        *(uint *)(param_1 + 0x9dc) = uVar28 & 0xff;
        if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
          uVar28 = *(uint *)(param_1 + 0x9e0);
          for (iVar29 = 0; iVar29 != iVar4; iVar29 = iVar29 + 1) {
            iVar8 = *(int *)(param_1 + 0x2ac) + iVar29 * 0x5e8;
            iVar11 = *(int *)(iVar8 + 0xc0);
            *(int *)(param_1 + 0x994) = iVar8;
            *(int *)(param_1 + 0x9e0) = iVar29;
            iVar8 = FUN_ram_02df00d8(param_1,0x14,iVar11 + -1,&local_c8);
            if (iVar8 == 2) {
              return 2;
            }
            puVar19 = (uint *)(*(int *)(param_1 + 0x328) + iVar29 * 8);
            *puVar19 = local_c8;
            puVar19[1] = local_c4;
          }
          *(uint *)(param_1 + 0x9e0) = uVar28 & 0xff;
        }
        iVar8 = *(int *)(param_1 + 0x9f4);
        puVar19 = (uint *)(*(int *)(param_1 + 0x328) + iVar8 * 8);
        iVar29 = *(int *)(param_1 + 0x9f0);
        uVar28 = puVar19[1];
        uVar23 = *puVar19;
        puVar19 = (uint *)(*(int *)(param_1 + 0x31c) + iVar29 * 8);
        uVar24 = puVar19[1];
        if (((uVar24 < uVar28) || ((uVar24 == uVar28 && (*puVar19 < uVar23)))) &&
           (uVar28 != 0 || uVar23 != 0)) {
          iVar29 = *(int *)(param_1 + 0x2ac) + iVar8 * 0x5e8;
          *(int *)(param_1 + 0x994) = iVar29;
          iVar11 = *(int *)(iVar29 + 0xc0);
          *(int *)(param_1 + 0x9e0) = iVar8;
          iVar29 = FUN_ram_02df23a8(param_1,2);
          *(int *)(param_1 + 0x3e4) = iVar29;
          if (iVar29 == -1) {
            return 2;
          }
          uVar18 = 0x14;
        }
        else {
          iVar8 = *(int *)(param_1 + 0x2a8) + iVar29 * 0x5e8;
          *(int *)(param_1 + 0x990) = iVar8;
          iVar11 = *(int *)(iVar8 + 0xc0);
          *(int *)(param_1 + 0x9dc) = iVar29;
          iVar29 = FUN_ram_02df23a8(param_1,1);
          *(int *)(param_1 + 0x3e4) = iVar29;
          if (iVar29 == -1) {
            return 2;
          }
          uVar18 = 4;
        }
        iVar29 = FUN_ram_02df00d8(param_1,uVar18,iVar11 + -1,&local_c0);
        if (iVar29 == 2) {
          return 2;
        }
        local_e0 = (int)local_c0 + *(uint *)(param_1 + 0x3e4);
        local_e8 = local_c0._4_4_ + (uint)(local_e0 < *(uint *)(param_1 + 0x3e4));
      }
      bVar16 = true;
      goto LAB_ram_02df5954;
    }
LAB_ram_02df564a:
    if (500000 < uVar30 + 2) {
      return 0x11;
    }
  }
  if ((local_12c != 0xffffffff) || (local_130 != 0xffffffff)) goto LAB_ram_02df6b7e;
  uVar23 = local_e4 & 0xf;
  if (uVar23 == 2) {
    iVar29 = *(int *)(param_1 + 0x2ac) + uVar33 * 0x5e8;
    iVar8 = *(int *)(iVar29 + 0xc0);
    uVar23 = *(uint *)(param_1 + 0x9e0);
    *(int *)(param_1 + 0x994) = iVar29;
    *(uint *)(param_1 + 0x9e0) = uVar33;
    *(uint *)(param_1 + 0x9f4) = uVar33;
    if ((((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) && (*(int *)(iVar29 + 0x38) == 0)) &&
       (iVar29 = FUN_ram_02defcae(param_1), iVar29 == 2)) {
      return 2;
    }
    iVar29 = FUN_ram_02df23a8(param_1,2);
    *(int *)(param_1 + 0x3e4) = iVar29;
    if (iVar29 == -1) {
      return 2;
    }
    iVar29 = FUN_ram_02df00d8(param_1,0x14,iVar8 + -1,&local_c0);
    if (iVar29 == 2) {
      return 2;
    }
    uVar35 = ((int)local_c0 + *(int *)(param_1 + 0x3e4)) - local_e0;
    uVar23 = uVar23 & 0xff;
    *(uint *)(param_1 + 0x9e0) = uVar23;
    *(uint *)(param_1 + 0x9f4) = uVar23;
    if ((((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) &&
        (*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0)) &&
       (iVar29 = FUN_ram_02defcae(param_1), iVar29 == 2)) {
      return 2;
    }
    if (uVar33 == 0) {
LAB_ram_02df6a1e:
      uVar23 = 0x1fff;
      uVar24 = 0x2000;
    }
    else {
      if (uVar33 != 1) goto LAB_ram_02df6a98;
      uVar23 = 0x1fff;
      uVar24 = 0x8000;
    }
  }
  else {
    if (uVar23 == 3) {
      iVar29 = *(int *)(param_1 + 0x2b0) + uVar33 * 0x608;
      *(int *)(param_1 + 0x998) = iVar29;
      iVar8 = *(int *)(iVar29 + 0xa0);
      uVar23 = *(uint *)(param_1 + 0x9e4);
      *(uint *)(param_1 + 0x9e4) = uVar33;
      iVar29 = FUN_ram_02df23a8(param_1);
      *(int *)(param_1 + 0x3e4) = iVar29;
      if (iVar29 == -1) {
        return 2;
      }
      iVar29 = FUN_ram_02df00d8(param_1,0x24,iVar8 + -1,&local_c0);
      if (iVar29 == 2) {
        return 2;
      }
      *(uint *)(param_1 + 0x9e4) = uVar23 & 0xff;
      uVar35 = ((int)local_c0 + *(int *)(param_1 + 0x3e4)) - local_e0;
LAB_ram_02df698a:
      uVar23 = 0x1fff;
    }
    else {
      if (uVar23 == 4) {
        iVar29 = *(int *)(param_1 + 0x2b4) + uVar33 * 0x5c0;
        *(int *)(param_1 + 0x99c) = iVar29;
        iVar8 = *(int *)(iVar29 + 0x98);
        uVar23 = *(uint *)(param_1 + 0x9e8);
        *(uint *)(param_1 + 0x9e8) = uVar33;
        iVar29 = FUN_ram_02df23a8(param_1);
        *(int *)(param_1 + 0x3e4) = iVar29;
        if (iVar29 == -1) {
          return 2;
        }
        iVar29 = FUN_ram_02df00d8(param_1,0x34,iVar8 + -1,&local_c0);
        if (iVar29 == 2) {
          return 2;
        }
        *(uint *)(param_1 + 0x9e8) = uVar23 & 0xff;
        uVar35 = ((int)local_c0 + *(int *)(param_1 + 0x3e4)) - local_e0;
        goto LAB_ram_02df698a;
      }
      if (uVar23 == 1) {
        iVar29 = *(int *)(param_1 + 0x2a8) + uVar33 * 0x5e8;
        *(int *)(param_1 + 0x990) = iVar29;
        iVar8 = *(int *)(iVar29 + 0xc0);
        uVar23 = *(uint *)(param_1 + 0x9dc);
        *(uint *)(param_1 + 0x9f0) = uVar33;
        *(uint *)(param_1 + 0x9dc) = uVar33;
        iVar29 = FUN_ram_02df23a8(param_1);
        *(int *)(param_1 + 0x3e4) = iVar29;
        if (iVar29 == -1) {
          return 2;
        }
        iVar29 = FUN_ram_02df00d8(param_1,4,iVar8 + -1,&local_c0);
        if (iVar29 == 2) {
          return 2;
        }
        uVar35 = ((int)local_c0 + *(int *)(param_1 + 0x3e4)) - local_e0;
        uVar23 = uVar23 & 0xff;
        *(uint *)(param_1 + 0x9dc) = uVar23;
        *(uint *)(param_1 + 0x9f0) = uVar23;
        if (uVar33 == 0) {
          uVar23 = 0x1fff;
          uVar24 = 0;
          goto LAB_ram_02df57aa;
        }
        if (uVar33 == 1) {
          pbVar10 = (byte *)(*(int *)(param_1 + 0xb20) + uVar30);
          *pbVar10 = *pbVar10 | 2;
          goto LAB_ram_02df6a1e;
        }
LAB_ram_02df6a98:
        uVar23 = 0x1fff;
        goto LAB_ram_02df57aa;
      }
      if (uVar23 != 5) goto LAB_ram_02df6a98;
      iVar29 = *(int *)(param_1 + 0x2b8) + uVar33 * 0x5a8;
      *(int *)(param_1 + 0x9a0) = iVar29;
      iVar8 = *(int *)(iVar29 + 0x88);
      uVar23 = *(uint *)(param_1 + 0x9ec);
      *(uint *)(param_1 + 0x9ec) = uVar33;
      iVar29 = FUN_ram_02df23a8(param_1);
      *(int *)(param_1 + 0x3e4) = iVar29;
      if (iVar29 == -1) {
        return 2;
      }
      iVar29 = FUN_ram_02df00d8(param_1,0x44,iVar8 + -1,&local_c0);
      if (iVar29 == 2) {
        return 2;
      }
      *(uint *)(param_1 + 0x9ec) = uVar23 & 0xff;
      uVar35 = ((int)local_c0 + *(int *)(param_1 + 0x3e4)) - local_e0;
      uVar23 = 0xfff;
    }
    uVar24 = 0xe000;
  }
LAB_ram_02df57aa:
  if (uVar23 * uVar23 < uVar35) {
    *(uint *)(param_1 + 0xb04) = uVar30;
    iVar29 = FUN_ram_02df1604(param_1,local_e4,local_140,local_114,uVar30);
    if (iVar29 != 1) {
      FUN_ram_02e6869e("handle big chunk fail\n");
      return 0x18;
    }
    uVar30 = uVar30 + *(int *)(param_1 + 0xb08);
    if (0x1fff < *(uint *)(param_1 + 0x3e4)) {
      if (0x3ffc001 < *(uint *)(param_1 + 0x3e4)) {
        uVar18 = 0x2c26;
LAB_ram_02df56ea:
        FUN_ram_02e6869e("ERROR!!! , chunk size overflow:%d\n",uVar18);
        return 0x18;
      }
      pbVar10 = (byte *)(*(int *)(param_1 + 0xb20) + uVar30);
      *pbVar10 = *pbVar10 | 1;
      *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) =
           *(uint *)(param_1 + 0x3e4) / 0x1fff & 0xffff | uVar24;
      uVar30 = uVar30 + 1;
      *(uint *)(param_1 + 0x3e4) = *(uint *)(param_1 + 0x3e4) % 0x1fff;
    }
    *(uint *)(*(int *)(param_1 + 0x2d0) + uVar30 * 4) = uVar24 | *(uint *)(param_1 + 0x3e4) & 0xffff
    ;
  }
  else {
    iVar29 = *(int *)(param_1 + 0x2d0);
    if (uVar23 < uVar35) {
      if (uVar24 == 0x2000) {
        if (uVar28 == 1) {
          uVar24 = 0x8000;
        }
      }
      else if ((uVar24 == 0) && (uVar28 == 1)) {
        uVar24 = 0x2000;
      }
      puVar19 = (uint *)(iVar29 + uVar30 * 4);
      uVar28 = uVar35 / uVar23 & 0xffff | uVar24;
      *puVar19 = uVar28;
      if (uVar24 == 0xe000) {
        *puVar19 = uVar28 | 0x1000;
      }
      uVar35 = uVar35 % uVar23;
      uVar30 = uVar30 + 1;
    }
    *(uint *)(iVar29 + uVar30 * 4) = uVar24 | uVar35 & 0xffff;
  }
  uVar30 = uVar30 + 1;
  local_e0 = (int)local_c0 + *(uint *)(param_1 + 0x3e4);
  local_e8 = local_c0._4_4_ + (uint)(local_e0 < *(uint *)(param_1 + 0x3e4));
LAB_ram_02df6b7e:
  bVar16 = false;
LAB_ram_02df5954:
  for (iVar29 = 0; iVar29 != iVar3; iVar29 = iVar29 + 1) {
    iVar8 = *(int *)(param_1 + 0x2a8) + iVar29 * 0x5e8;
    uVar18 = *(undefined4 *)(*(int *)(param_1 + 0x300) + iVar29 * 4);
    *(int *)(param_1 + 0x990) = iVar8;
    *(undefined4 *)(iVar8 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0x134) = uVar18;
  }
  for (iVar3 = 0; iVar3 != iVar4; iVar3 = iVar3 + 1) {
    iVar29 = *(int *)(param_1 + 0x2ac) + iVar3 * 0x5e8;
    uVar18 = *(undefined4 *)(*(int *)(param_1 + 0x304) + iVar3 * 4);
    *(int *)(param_1 + 0x994) = iVar29;
    *(undefined4 *)(iVar29 + (*(byte *)(param_1 + 0x43a) + 0x4c) * 4) = uVar18;
  }
  for (iVar3 = 0; iVar3 != iVar5; iVar3 = iVar3 + 1) {
    iVar4 = *(int *)(param_1 + 0x2b0) + iVar3 * 0x608;
    uVar18 = *(undefined4 *)(*(int *)(param_1 + 0x308) + iVar3 * 4);
    *(int *)(param_1 + 0x998) = iVar4;
    *(undefined4 *)(iVar4 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0x154) = uVar18;
  }
  for (iVar3 = 0; iVar3 != iVar6; iVar3 = iVar3 + 1) {
    iVar4 = *(int *)(param_1 + 0x2b4) + iVar3 * 0x5c0;
    uVar18 = *(undefined4 *)(*(int *)(param_1 + 0x30c) + iVar3 * 4);
    *(int *)(param_1 + 0x99c) = iVar4;
    *(undefined4 *)(iVar4 + (*(byte *)(param_1 + 0x43a) + 0x42) * 4) = uVar18;
  }
  for (iVar3 = 0; iVar3 != iVar7; iVar3 = iVar3 + 1) {
    iVar4 = *(int *)(param_1 + 0x2b8) + iVar3 * 0x5a8;
    uVar18 = *(undefined4 *)(*(int *)(param_1 + 0x310) + iVar3 * 4);
    *(int *)(param_1 + 0x9a0) = iVar4;
    *(undefined4 *)(iVar4 + (uint)*(byte *)(param_1 + 0x43a) * 4 + 0xf4) = uVar18;
  }
  if ((!bVar16) || (*(int *)(param_1 + 0xae8) != 0)) {
    *(uint *)(param_1 + 0x2e8) = uVar30;
  }
  else {
    *(uint *)(param_1 + 0x2e8) = local_16c;
  }
  *(uint *)(param_1 + 0x168) = local_e0;
  *(uint *)(param_1 + 0x16c) = local_e8;
  return 1;
code_r0x02df66c6:
  if ((((local_150 & 0xf) != 5) || (uVar26 != 0)) || (local_40 <= uVar32)) {
    uVar18 = 0x2a6a;
LAB_ram_02df67bc:
    FUN_ram_02e6869e("ERROR!!! , chunk size table error , Abort Playback!!! (%d)\n",uVar18);
    return 2;
  }
  puVar19 = (uint *)(*(int *)(param_1 + 0x348) + local_dc * 4);
  uVar13 = *puVar19 + 1;
  *puVar19 = uVar13;
  if (*(uint *)(*(int *)(param_1 + 0x350) + local_dc * 4) <= uVar13) {
    *(undefined4 *)(*(int *)(param_1 + 0x314) + local_160 * 0x18 + 0x10) = 1;
  }
  iVar8 = FUN_ram_02df13d2(param_1,local_150,local_150 >> 0xc & 0xf,0x44,local_160,0,uVar36);
  bVar16 = true;
  if (iVar8 == 2) {
    return 2;
  }
  goto LAB_ram_02df4e36;
}
