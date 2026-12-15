// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02df13d2、FUN_ram_02df11d8、FUN_ram_02e6869e，使用字符串 "ERROR!!! , chunk size table error , Abort Pla…"，并访问全局量 LAB_ram_02df1884，根据条件分支处理。
// 名称：FUN_ram_02df1604
// 地址：0x2df1604
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02df1604(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint local_54;
  uint local_50 [2];
  uint local_48;
  uint local_40;
  uint local_3c;

  FUN_ram_02d10b6c(local_50,0,0x20);
  uVar18 = 0;
  uVar24 = param_2 & 0xf;
  iVar1 = *(int *)(param_1 + 0x314) + param_4 * 0x18;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  if (uVar24 == 1) {
    uVar16 = param_2 >> 0x10 & 0xf;
    *(uint *)(*(int *)(param_1 + 0x318) + uVar16 * 4) = param_3;
    if (*(uint *)(*(int *)(param_1 + 800) + uVar16 * 4) <= param_3) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
    uVar18 = 4;
  }
  else if (uVar24 == 2) {
    uVar16 = param_2 >> 0x14 & 0xf;
    *(uint *)(*(int *)(param_1 + 0x324) + uVar16 * 4) = param_3;
    if (*(uint *)(*(int *)(param_1 + 0x32c) + uVar16 * 4) <= param_3) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
    uVar18 = 0x14;
  }
  else if (uVar24 == 3) {
    uVar16 = param_2 >> 0x18 & 0xf;
    *(uint *)(*(int *)(param_1 + 0x334) + uVar16 * 4) = param_3;
    if (*(uint *)(*(int *)(param_1 + 0x338) + uVar16 * 4) <= param_3) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
    uVar18 = 0x24;
  }
  else if (uVar24 == 4) {
    uVar16 = param_2 >> 0x1c;
    *(uint *)(*(int *)(param_1 + 0x340) + uVar16 * 4) = param_3;
    if (*(uint *)(*(int *)(param_1 + 0x344) + uVar16 * 4) <= param_3) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
    uVar18 = 0x34;
  }
  else if (uVar24 == 5) {
    uVar16 = param_2 >> 0xc & 0xf;
    *(uint *)(*(int *)(param_1 + 0x348) + uVar16 * 4) = param_3;
    if (*(uint *)(*(int *)(param_1 + 0x350) + uVar16 * 4) <= param_3) {
      *(undefined4 *)(iVar1 + 0x10) = 1;
    }
    uVar18 = 0x44;
  }
  else {
    uVar16 = 0;
  }
  iVar1 = FUN_ram_02df13d2(param_1,param_2,uVar16,uVar18,param_4,0);
  if (iVar1 == 2) {
LAB_ram_02df1884:
    return 2;
  }
  uVar2 = param_2 >> 0x10 & 0xf;
  uVar22 = 0;
  iVar3 = uVar2 * 4;
  uVar4 = param_2 >> 0x14 & 0xf;
  iVar5 = uVar4 * 4;
  uVar6 = param_2 >> 0x18 & 0xf;
  uVar25 = 0;
  iVar7 = uVar6 * 4;
  local_54 = 0;
  iVar8 = (param_2 >> 0x1c) * 4;
  uVar9 = param_2 >> 0xc & 0xf;
  uVar27 = 0;
  iVar10 = uVar9 * 4;
  uVar23 = 0;
  uVar20 = 0;
  uVar17 = 0;
  iVar1 = param_5;
LAB_ram_02df1826:
  while( true ) {
    iVar11 = *(int *)(param_1 + 0x314) + param_4 * 0x18;
    if (*(int *)(iVar11 + 0x10) != 0) {
      *(int *)(param_1 + 0xb08) = iVar1 - param_5;
      return 1;
    }
    uVar26 = *(uint *)(iVar11 + 8);
    uVar21 = *(uint *)(iVar11 + 0xc);
    if (uVar24 == 1) {
      puVar15 = (uint *)(*(int *)(param_1 + 0x318) + iVar3);
      uVar16 = *puVar15 + 1;
      *puVar15 = uVar16;
      if (*(uint *)(*(int *)(param_1 + 800) + iVar3) <= uVar16) {
        *(undefined4 *)(iVar11 + 0x10) = 1;
      }
      uVar18 = 4;
      uVar16 = uVar2;
    }
    else if (uVar24 == 2) {
      puVar15 = (uint *)(*(int *)(param_1 + 0x324) + iVar5);
      uVar16 = *puVar15 + 1;
      *puVar15 = uVar16;
      if (*(uint *)(*(int *)(param_1 + 0x32c) + iVar5) <= uVar16) {
        *(undefined4 *)(iVar11 + 0x10) = 1;
      }
      uVar18 = 0x14;
      uVar16 = uVar4;
    }
    else if (uVar24 == 3) {
      puVar15 = (uint *)(*(int *)(param_1 + 0x334) + iVar7);
      uVar16 = *puVar15 + 1;
      *puVar15 = uVar16;
      if (*(uint *)(*(int *)(param_1 + 0x338) + iVar7) <= uVar16) {
        *(undefined4 *)(iVar11 + 0x10) = 1;
      }
      uVar18 = 0x24;
      uVar16 = uVar6;
    }
    else if (uVar24 == 4) {
      puVar15 = (uint *)(*(int *)(param_1 + 0x340) + iVar8);
      uVar16 = *puVar15 + 1;
      *puVar15 = uVar16;
      if (*(uint *)(*(int *)(param_1 + 0x344) + iVar8) <= uVar16) {
        *(undefined4 *)(iVar11 + 0x10) = 1;
      }
      uVar18 = 0x34;
      uVar16 = param_2 >> 0x1c;
    }
    else if (uVar24 == 5) {
      puVar15 = (uint *)(*(int *)(param_1 + 0x348) + iVar10);
      uVar16 = *puVar15 + 1;
      *puVar15 = uVar16;
      if (*(uint *)(*(int *)(param_1 + 0x350) + iVar10) <= uVar16) {
        *(undefined4 *)(iVar11 + 0x10) = 1;
      }
      uVar18 = 0x44;
      uVar16 = uVar9;
    }
    iVar11 = FUN_ram_02df13d2(param_1,param_2,uVar16,uVar18,param_4,0);
    if (iVar11 == 2) break;
    if (uVar22 == 0 && uVar25 == 0) {
      uVar19 = 0;
      uVar17 = uVar16;
      uVar22 = uVar26;
      uVar25 = uVar21;
      uVar27 = param_2;
    }
    else if ((uVar25 < uVar21) || ((uVar21 == uVar25 && (uVar22 < uVar26)))) {
      uVar19 = uVar26 - uVar22;
      uVar20 = uVar17;
      local_54 = uVar27;
    }
    else {
      uVar19 = 0;
    }
    uVar12 = local_54 & 0xf;
    if (uVar12 == 2) goto code_r0x02df19b2;
    if (uVar12 == 3) {
      if (uVar20 == 1) {
        uVar23 = 0x6000;
      }
      else {
        uVar23 = 0x4000;
      }
      if (uVar19 != 0) {
        uVar17 = *(uint *)(*(int *)(param_1 + 0x338) + uVar20 * 4);
        iVar11 = *(int *)(param_1 + 0x334);
        goto LAB_ram_02df1a50;
      }
    }
    else if (uVar12 == 4) {
      if (uVar20 == 1) {
        uVar23 = 0xc000;
      }
      else {
        uVar23 = 0xa000;
      }
      if (uVar19 != 0) {
        uVar17 = *(uint *)(*(int *)(param_1 + 0x344) + uVar20 * 4);
        iVar11 = *(int *)(param_1 + 0x340);
        goto LAB_ram_02df1a50;
      }
    }
    else if (uVar12 == 1) {
      if (uVar20 == 0) {
        uVar23 = 0;
      }
      else if (uVar20 == 1) {
        uVar23 = 0x2000;
        pbVar14 = (byte *)(*(int *)(param_1 + 0xb20) + iVar1);
        *pbVar14 = *pbVar14 | 2;
      }
      if (uVar19 != 0) {
        uVar17 = *(uint *)(*(int *)(param_1 + 800) + uVar20 * 4);
        iVar11 = *(int *)(param_1 + 0x318);
        goto LAB_ram_02df1a50;
      }
    }
    else {
      uVar23 = 0xe000;
      if (uVar19 != 0) {
        uVar17 = *(uint *)(*(int *)(param_1 + 0x350) + uVar20 * 4);
        iVar11 = *(int *)(*(int *)(param_1 + 0x348) + uVar20 * 4);
        goto LAB_ram_02df1a9e;
      }
    }
  }
  goto LAB_ram_02df1884;
code_r0x02df19b2:
  if (uVar20 == 0) {
    uVar23 = 0x2000;
  }
  else if (uVar20 == 1) {
    uVar23 = 0x8000;
  }
  if (uVar19 != 0) {
    uVar17 = *(uint *)(*(int *)(param_1 + 0x32c) + uVar20 * 4);
    iVar11 = *(int *)(param_1 + 0x324);
LAB_ram_02df1a50:
    iVar11 = *(int *)(iVar11 + uVar20 * 4);
LAB_ram_02df1a9e:
    uVar27 = iVar11 - 2;
    iVar11 = 0;
    while ((uVar25 < uVar21 || ((uVar21 == uVar25 && (uVar22 < uVar26))))) {
      iVar13 = FUN_ram_02df11d8(param_1,local_54,uVar20,iVar11,uVar26,uVar21,uVar27);
      if (iVar13 != 1) {
        return iVar13;
      }
      if (local_48 < local_50[0]) {
        if (local_48 != 0) {
          uVar18 = 0x2278;
LAB_ram_02df1bc0:
          FUN_ram_02e6869e("ERROR!!! , chunk size table error , Abort Playback!!! (%d)\n",uVar18);
          return 2;
        }
LAB_ram_02df1bc8:
        iVar11 = iVar11 + local_48;
      }
      else {
        if ((local_48 <= local_50[0]) || (local_50[0] == 0)) goto LAB_ram_02df1bc8;
        uVar25 = iVar11 + local_50[0];
        if (uVar25 < 0x2000) {
          uVar22 = uVar25;
          iVar11 = iVar1;
        }
        else {
          if (0x3ffc001 < uVar25) {
            uVar18 = 0x2283;
            goto LAB_ram_02df1be8;
          }
          pbVar14 = (byte *)(*(int *)(param_1 + 0xb20) + iVar1);
          *pbVar14 = *pbVar14 | 1;
          *(uint *)(*(int *)(param_1 + 0x2d0) + iVar1 * 4) = uVar25 / 0x1fff & 0xffff | uVar23;
          uVar22 = uVar25 % 0x1fff;
          iVar11 = iVar1 + 1;
        }
        uVar12 = local_48 - local_50[0];
        *(uint *)(*(int *)(param_1 + 0x2d0) + iVar11 * 4) = uVar22 & 0xffff | uVar23;
        iVar1 = iVar11 + 1;
        if (uVar12 != 0) {
          uVar25 = uVar25 + uVar12;
          if (0x1fff < uVar12) {
            if (0x3ffc001 < uVar12) {
              uVar18 = 0x2297;
              goto LAB_ram_02df1be8;
            }
            pbVar14 = (byte *)(iVar1 + *(int *)(param_1 + 0xb20));
            *pbVar14 = *pbVar14 | 1;
            uVar22 = uVar12 / 0x1fff;
            uVar12 = uVar12 % 0x1fff;
            *(uint *)(iVar11 * 4 + *(int *)(param_1 + 0x2d0) + 4) = (uVar22 | 0xffffe000) & 0xffff;
            iVar1 = iVar11 + 2;
          }
          *(uint *)(*(int *)(param_1 + 0x2d0) + iVar1 * 4) = (uVar12 | 0xffffe000) & 0xffff;
          iVar1 = iVar1 + 1;
        }
        if (uVar19 < uVar25) {
          uVar18 = 0x22ab;
          goto LAB_ram_02df1bc0;
        }
        uVar19 = uVar19 - uVar25;
        iVar11 = 0;
      }
      uVar27 = uVar27 + 1;
      if (uVar17 <= uVar27) break;
      uVar25 = local_3c;
      uVar22 = local_40;
    }
    if (uVar19 != 0) {
      if (0x1fff < uVar19) {
        if (0x3ffc001 < uVar19) {
          uVar18 = 0x22c5;
LAB_ram_02df1be8:
          FUN_ram_02e6869e("ERROR!!! , chunk size overflow:%d\n",uVar18);
          return 0x18;
        }
        pbVar14 = (byte *)(*(int *)(param_1 + 0xb20) + iVar1);
        *pbVar14 = *pbVar14 | 1;
        uVar17 = uVar19 / 0x1fff;
        uVar19 = uVar19 % 0x1fff;
        *(uint *)(*(int *)(param_1 + 0x2d0) + iVar1 * 4) = uVar17 & 0xffff | uVar23;
        iVar1 = iVar1 + 1;
      }
      *(uint *)(*(int *)(param_1 + 0x2d0) + iVar1 * 4) = uVar19 & 0xffff | uVar23;
      iVar1 = iVar1 + 1;
    }
    uVar17 = uVar16;
    uVar25 = uVar21;
    uVar22 = uVar26;
    uVar27 = param_2;
  }
  goto LAB_ram_02df1826;
}
