// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d31168、FUN_ram_02d34786、FUN_ram_02d3e05c、FUN_ram_02d3f0c4、FUN_ram_02d3f366，使用字符串 "assertion failed: N > 0"，并访问全局量 LAB_ram_02d3f792，根据条件分支处理。
// 名称：FUN_ram_02d3f74a
// 地址：0x2d3f74a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d3f74a(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                     int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                     uint param_13,int param_14,int param_15,int param_16,int *param_17,
                     uint param_18,int param_19,undefined4 *param_20,int param_21,
                     undefined4 param_22,undefined4 param_23)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  uint uVar20;
  short *psVar21;
  uint uVar22;
  short *psVar23;
  uint auStack_700 [6];
  uint local_6e8;
  int local_6e4;
  int local_6e0;
  int local_6dc;
  undefined4 local_6d8;
  int local_6d4;
  int local_6d0;
  int local_6cc;
  int local_6c8;
  uint local_6c4;
  int local_6c0;
  int local_6bc;
  int local_6b8;
  int local_6b4;
  int local_6b0;
  int *local_6ac;
  int local_6a8;
  int local_6a4;
  short *local_6a0;
  uint local_69c;
  int local_698;
  uint local_694;
  uint local_690;
  int local_68c;
  int local_688;
  int local_684;
  int local_680;
  short *local_67c;
  int local_678;
  int local_674;
  uint local_670;
  int local_66c;
  int local_668;
  uint local_664;
  uint local_660;
  int local_65c;
  uint local_658;
  uint local_654;
  int local_650;
  int local_64c;
  int local_648;
  short *local_644;
  int local_640;
  int local_63c;
  int iStack_638;
  int iStack_634;
  int iStack_630;
  int iStack_62c;
  int local_628;
  int iStack_624;
  int iStack_620;
  int iStack_61c;
  int local_618;
  int iStack_614;
  int local_610;
  int iStack_60c;
  int iStack_608;
  int iStack_604;
  int iStack_600;
  int iStack_5fc;
  int iStack_5f8;
  int iStack_5f4;
  int iStack_5f0;
  int iStack_5ec;
  int local_5e8;
  int iStack_5e4;
  int local_5e0;
  uint local_5dc;
  int local_5d8;
  uint local_5d4;
  uint local_5d0;
  int local_5cc;
  int local_5c8;
  int *local_5c4;
  int local_5c0;
  int local_5bc;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  uint local_5a8;
  int local_5a4;
  uint uStack_5a0;
  int iStack_59c;
  uint uStack_598;
  uint uStack_594;
  int iStack_590;
  int iStack_58c;
  int *piStack_588;
  int iStack_584;
  int iStack_580;
  undefined4 local_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  uint uStack_56c;
  int local_568;
  uint uStack_564;
  int iStack_560;
  uint uStack_55c;
  uint uStack_558;
  int iStack_554;
  int iStack_550;
  int *piStack_54c;
  int iStack_548;
  int iStack_544;
  undefined4 local_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  uint uStack_530;
  undefined1 auStack_52c [1276];

  local_674 = *(int *)(param_2 + 0x18);
  if (param_6 == 0) {
    local_650 = 1;
  }
  else if ((param_1 == 0) || (param_12 != 0)) {
    local_650 = 2;
  }
  else {
    local_650 = 2;
    if (7 < param_21) {
      local_698 = 1;
      local_670 = 1;
      goto LAB_ram_02d3f792;
    }
  }
  local_670 = (uint)(param_1 == 0);
  local_698 = 0;
LAB_ram_02d3f792:
  uVar20 = 1 << (param_18 & 0x1f);
  local_660 = 1;
  if (param_10 != 0) {
    local_660 = uVar20;
  }
  local_6a0 = (short *)(local_674 + param_3 * 2);
  local_64c = uVar20 * (int)*local_6a0;
  iVar11 = *(int *)(param_2 + 8) + 0x7fffffff;
  iVar18 = (int)*(short *)(local_674 + iVar11 * 2);
  iVar17 = uVar20 * iVar18;
  iVar12 = iVar17 - local_64c;
  iVar3 = -(local_650 * iVar12 * 2 + 8U & 0xfffffff8);
  psVar23 = (short *)((int)auStack_700 + iVar3 + 0x18);
  local_67c = psVar23 + iVar12;
  if ((param_1 == 0) || (local_670 == 0)) {
    iVar11 = 1;
  }
  else {
    iVar11 = uVar20 * (*(short *)(local_674 + iVar11 * 2 + 2) - iVar18);
  }
  uVar13 = iVar11 * 2 + 8;
  iVar11 = -(uVar13 & 0xfffffff8);
  local_648 = (int)auStack_700 + iVar11 + iVar3 + 0x18;
  if ((param_1 == 0) || (local_670 == 0)) {
    local_648 = param_5 + iVar17 * 2;
  }
  uVar13 = uVar13 & 0xfffffff8;
  local_684 = (int)auStack_700 + ((iVar11 + iVar3) - uVar13) + 0x18;
  local_688 = (int)auStack_700 + uVar13 * -2 + iVar11 + iVar3 + 0x18;
  local_6b8 = (int)auStack_700 + uVar13 * -3 + iVar11 + iVar3 + 0x18;
  local_5d0 = param_13;
  local_6bc = (int)auStack_700 + uVar13 * -4 + iVar11 + iVar3 + 0x18;
  local_6c0 = (int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x18;
  local_5bc = param_8;
  local_5b8 = *param_20;
  local_5c4 = param_17;
  bVar1 = true;
  local_6c4 = (uint)(1 < (int)local_660);
  local_5cc = param_11;
  local_5b4 = param_22;
  local_694 = (1 << (local_660 & 0x1f)) - 1;
  local_5ac = param_23;
  local_5dc = local_670;
  local_690 = param_3 + 1;
  local_5b0 = 0;
  local_654 = 0;
  local_68c = param_7 + local_690 * local_650;
  local_6ac = (int *)(param_9 + param_3 * 4);
  local_6e4 = ~param_3 * local_650;
  local_6e8 = param_4 - 1;
  local_6e0 = local_650 * param_3;
  psVar19 = local_6a0;
  local_6d4 = param_5;
  local_6d0 = param_4;
  local_678 = param_6;
  local_66c = param_2;
  local_664 = param_3;
  local_5e0 = param_1;
  local_5d8 = param_2;
  local_5a8 = local_6c4;
  do {
    if (local_6d0 <= (int)param_3) {
      *param_20 = local_5b8;
      return;
    }
    local_658 = (uint)(param_3 == local_6e8);
    iVar12 = uVar20 * (int)*psVar19 * 2;
    if (local_678 == 0) {
      psVar21 = (short *)0x0;
    }
    else {
      psVar21 = (short *)(local_678 + iVar12);
    }
    iVar17 = ((int)psVar19[1] - (int)*psVar19) * uVar20;
    local_5d4 = param_3;
    if (iVar17 < 1) {
      FUN_ram_02d31168("assertion failed: N > 0","celt/bands.c",0x5d7);
    }
    local_6a8 = FUN_ram_02d34786(param_17);
    if (param_3 != local_664) {
      param_16 = param_16 - local_6a8;
    }
    iVar18 = param_15 - local_6a8;
    local_5c0 = iVar18 + -1;
    if ((int)param_3 < param_19) {
      uVar6 = iVar18 * (uint)(iVar18 < 0x3fff) | (uint)(0x3ffe < iVar18) * 0x3fff;
      iVar18 = param_19 - param_3;
      iVar18 = param_16 / (int)(iVar18 * (uint)(iVar18 < 3) | (uint)(2 < iVar18) * 3) + *local_6ac;
      uVar6 = uVar6 * ((int)uVar6 < iVar18) | iVar18 * (uint)(iVar18 <= (int)uVar6);
      local_668 = uVar6 * (-1 < (int)uVar6);
    }
    else {
      local_668 = 0;
    }
    if (local_670 == 0) {
LAB_ram_02d3fa1c:
      if (param_3 == local_690) {
LAB_ram_02d3fa2e:
        FUN_ram_02d3e05c(*(undefined4 *)(local_66c + 0x18),psVar23,local_67c,local_664,uVar20,
                         param_12);
      }
    }
    else {
      if ((int)(uVar20 * (int)*local_6a0) <= (int)(uVar20 * (int)*psVar19 - iVar17)) {
        if (bVar1) {
          local_654 = param_3;
        }
        else {
          if (local_654 == 0) {
            local_654 = param_3;
          }
        }
        goto LAB_ram_02d3fa1c;
      }
      if (param_3 == local_690) {
        if ((!bVar1) && (local_654 != 0)) goto LAB_ram_02d3fa1c;
        local_654 = param_3;
        goto LAB_ram_02d3fa2e;
      }
    }
    local_5c8 = *(int *)(param_14 + param_3 * 4);
    if ((int)param_3 < *(int *)(local_66c + 0xc)) {
      local_644 = (short *)(local_6d4 + iVar12);
    }
    else {
      if (local_678 == 0) {
        local_644 = psVar23;
      }
      else {
        local_644 = psVar23;
        psVar21 = psVar23;
      }
      local_648 = 0;
      local_644 = psVar23;
    }
    if (local_658 != 0) {
      if (local_698 == 0) {
        local_648 = 0;
      }
    }
    if ((local_654 == 0) || (((param_11 == 3 && (local_6c4 == 0)) && (-1 < local_5c8)))) {
      iVar12 = -1;
      uVar6 = local_694;
      uVar22 = local_694;
    }
    else {
      iVar12 = (uVar20 * (int)*(short *)(local_674 + local_654 * 2) - local_64c) - iVar17;
      iVar12 = iVar12 * (uint)(-1 < iVar12);
      uVar7 = local_654;
      do {
        uVar7 = uVar7 - 1;
      } while (local_64c + iVar12 < (int)(uVar20 * (int)*(short *)(local_674 + uVar7 * 2)));
      iVar18 = local_654 - 1;
      do {
        iVar18 = iVar18 + 1;
        if ((int)param_3 <= iVar18) break;
      } while ((int)(uVar20 * (int)*(short *)(local_674 + iVar18 * 2)) < local_64c + iVar12 + iVar17
              );
      iVar14 = local_650 * uVar7;
      iVar16 = 0;
      uVar22 = 0;
      uVar6 = 0;
      do {
        uVar6 = uVar6 | *(byte *)(param_7 + iVar14 + iVar16);
        uVar7 = uVar7 + 1;
        uVar22 = uVar22 | *(byte *)(iVar16 + iVar14 + local_650 + param_7 + -1);
        iVar16 = iVar16 + local_650;
      } while ((int)uVar7 < iVar18);
    }
    if (param_12 == 0) {
LAB_ram_02d3fc62:
      local_69c = uVar22 | uVar6;
      if (psVar21 == (short *)0x0) {
        if (iVar12 == -1) {
          psVar21 = (short *)0x0;
        }
        else {
          psVar21 = psVar23 + iVar12;
        }
        if (local_658 == 0) {
          psVar15 = psVar23 + (uVar20 * (int)*psVar19 - local_64c);
        }
        else {
          psVar15 = (short *)0x0;
        }
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = psVar15;
        *(undefined4 *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = 0x7fff;
        *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = local_648;
        uVar6 = local_69c;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = param_18;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar6;
        uVar5 = FUN_ram_02d3f0c4(&local_5e0,local_644,iVar17,local_668,local_660,psVar21);
      }
      else if ((local_698 == 0) || ((int)param_13 <= (int)param_3)) {
        local_5b0 = 0;
        if (iVar12 == -1) {
          psVar15 = (short *)0x0;
        }
        else {
          psVar15 = psVar23 + iVar12;
        }
        if (local_658 == 0) {
          psVar9 = psVar23 + (uVar20 * (int)*psVar19 - local_64c);
        }
        else {
          psVar9 = (short *)0x0;
        }
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = psVar9;
        *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = local_648;
        uVar6 = local_69c;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = param_18;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar6;
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = psVar15;
        uVar5 = FUN_ram_02d3f366(&local_5e0,local_644,psVar21,iVar17,local_668,local_660);
      }
      else {
        iVar16 = *(int *)(param_8 + param_3 * 4);
        iVar14 = *(int *)(param_8 + (*(int *)(local_66c + 8) + param_3) * 4);
        iVar18 = (int)(iVar14 * (uint)(iVar14 < iVar16) | iVar16 * (uint)(iVar16 <= iVar14)) / 3;
        iVar16 = iVar16 + iVar18;
        iVar18 = iVar18 + iVar14;
        iVar14 = 0;
        for (uVar6 = (iVar18 * (uint)(iVar16 <= iVar18) | iVar16 * (uint)(iVar18 < iVar16)) + 1;
            (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1) {
          iVar14 = iVar14 + 1;
        }
        uVar6 = 0x11 - iVar14;
        if ((int)uVar6 < 1) {
          sVar2 = (short)(iVar16 << (-uVar6 & 0x1f));
          sVar10 = (short)(iVar18 << (-uVar6 & 0x1f));
        }
        else {
          sVar2 = (short)(iVar16 >> (uVar6 & 0x1f));
          sVar10 = (short)(iVar18 >> (uVar6 & 0x1f));
        }
        iVar18 = (int)sVar2;
        local_680 = (int)sVar10;
        local_640 = *param_17;
        local_63c = param_17[1];
        iStack_638 = param_17[2];
        iStack_634 = param_17[3];
        iStack_630 = param_17[4];
        iStack_62c = param_17[5];
        local_6a4 = param_17[6];
        iStack_624 = param_17[7];
        iStack_620 = param_17[8];
        iStack_61c = param_17[9];
        local_618 = param_17[10];
        iStack_614 = param_17[0xb];
        local_6b4 = *param_17;
        local_6b0 = param_17[1];
        local_5a4 = local_5e0;
        uStack_5a0 = local_5dc;
        iStack_59c = local_5d8;
        uStack_598 = local_5d4;
        uStack_594 = local_5d0;
        iStack_590 = local_5cc;
        iStack_58c = local_5c8;
        piStack_588 = local_5c4;
        iStack_584 = local_5c0;
        iStack_580 = local_5bc;
        local_57c = local_5b8;
        uStack_578 = local_5b4;
        uStack_574 = local_5b0;
        uStack_570 = local_5ac;
        uStack_56c = local_5a8;
        local_65c = iVar17 * 2;
        local_628 = local_6a4;
        FUN_ram_02d10ba6(local_684,local_644,local_65c);
        FUN_ram_02d10ba6(local_688,psVar21,local_65c);
        local_5b0 = 0xffffffff;
        psVar15 = (short *)0x0;
        if (iVar12 != -1) {
          psVar15 = psVar23 + iVar12;
        }
        if (local_658 == 0) {
          psVar9 = psVar23 + (uVar20 * (int)*psVar19 - local_64c);
        }
        else {
          psVar9 = (short *)0x0;
        }
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = psVar9;
        iVar14 = local_648;
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = psVar15;
        *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = iVar14;
        uVar22 = local_660;
        iVar14 = local_668;
        uVar6 = local_69c;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = param_18;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar6;
        local_6d8 = FUN_ram_02d3f366(&local_5e0,local_644,psVar21,iVar17,iVar14,uVar22);
        uVar6 = FUN_ram_02d3e03a(local_684,local_644,iVar17);
        local_6c8 = ((int)(iVar18 * (uVar6 & 0xffff)) >> 0xf) + iVar18 * ((int)uVar6 >> 0x10) * 2;
        uVar6 = FUN_ram_02d3e03a(local_688,psVar21,iVar17);
        local_6dc = ((int)((uVar6 & 0xffff) * local_680) >> 0xf) +
                    ((int)uVar6 >> 0x10) * local_680 * 2 + local_6c8;
        local_610 = *param_17;
        iStack_60c = param_17[1];
        iStack_608 = param_17[2];
        iStack_604 = param_17[3];
        iStack_600 = param_17[4];
        iStack_5fc = param_17[5];
        iStack_5f8 = param_17[6];
        iStack_5f4 = param_17[7];
        iStack_5f0 = param_17[8];
        iStack_5ec = param_17[9];
        local_5e8 = param_17[10];
        iStack_5e4 = param_17[0xb];
        local_568 = local_5e0;
        uStack_564 = local_5dc;
        iStack_560 = local_5d8;
        uStack_55c = local_5d4;
        uStack_558 = local_5d0;
        iStack_554 = local_5cc;
        iStack_550 = local_5c8;
        piStack_54c = local_5c4;
        iStack_548 = local_5c0;
        iStack_544 = local_5bc;
        local_540 = local_5b8;
        uStack_53c = local_5b4;
        uStack_538 = local_5b0;
        uStack_534 = local_5ac;
        uStack_530 = local_5a8;
        FUN_ram_02d10ba6(local_6b8,local_644,local_65c);
        FUN_ram_02d10ba6(local_6bc,psVar21,local_65c);
        if (local_658 == 0) {
          FUN_ram_02d10ba6(local_6c0,psVar23 + (uVar20 * (int)*psVar19 - local_64c),local_65c);
        }
        local_6c8 = local_6b4 + local_6a4;
        local_6cc = local_6b0 - local_6a4;
        FUN_ram_02d10ba6(auStack_52c,local_6c8,local_6cc);
        local_640 = local_6b4;
        local_63c = local_6b0;
        local_628 = local_6a4;
        *param_17 = local_6b4;
        param_17[1] = local_6b0;
        param_17[2] = iStack_638;
        param_17[3] = iStack_634;
        param_17[4] = iStack_630;
        param_17[5] = iStack_62c;
        param_17[6] = local_6a4;
        param_17[7] = iStack_624;
        param_17[8] = iStack_620;
        param_17[9] = iStack_61c;
        param_17[10] = local_618;
        param_17[0xb] = iStack_614;
        local_5e0 = local_5a4;
        local_5dc = uStack_5a0;
        local_5d8 = iStack_59c;
        local_5d4 = uStack_598;
        local_5d0 = uStack_594;
        local_5cc = iStack_590;
        local_5c8 = iStack_58c;
        local_5c4 = piStack_588;
        local_5c0 = iStack_584;
        local_5bc = iStack_580;
        local_5b8 = local_57c;
        local_5b4 = uStack_578;
        local_5b0 = uStack_574;
        local_5ac = uStack_570;
        local_5a8 = uStack_56c;
        FUN_ram_02d10ba6(local_644,local_684,local_65c);
        FUN_ram_02d10ba6(psVar21,local_688,local_65c);
        if (param_3 == local_690) {
          FUN_ram_02d3e05c(*(undefined4 *)(local_66c + 0x18),psVar23,local_67c,local_664,uVar20,0);
        }
        local_5b0 = 1;
        if (iVar12 == -1) {
          psVar15 = (short *)0x0;
        }
        else {
          psVar15 = psVar23 + iVar12;
        }
        if (local_658 == 0) {
          psVar9 = psVar23 + (uVar20 * (int)*psVar19 - local_64c);
        }
        else {
          psVar9 = (short *)0x0;
        }
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = psVar9;
        *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = local_648;
        uVar22 = local_660;
        iVar12 = local_668;
        uVar6 = local_69c;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = param_18;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar6;
        psVar9 = local_644;
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = psVar15;
        local_69c = FUN_ram_02d3f366(&local_5e0,psVar9,psVar21,iVar17,iVar12,uVar22);
        uVar6 = FUN_ram_02d3e03a(local_684,local_644,iVar17);
        uVar22 = FUN_ram_02d3e03a(local_688,psVar21,iVar17);
        uVar5 = (undefined1)local_69c;
        if (((int)(iVar18 * (uVar6 & 0xffff)) >> 0xf) + iVar18 * ((int)uVar6 >> 0x10) * 2 +
            ((int)((uVar22 & 0xffff) * local_680) >> 0xf) + ((int)uVar22 >> 0x10) * local_680 * 2 <=
            local_6dc) {
          *param_17 = local_610;
          param_17[1] = iStack_60c;
          param_17[2] = iStack_608;
          param_17[3] = iStack_604;
          param_17[4] = iStack_600;
          param_17[5] = iStack_5fc;
          param_17[6] = iStack_5f8;
          param_17[7] = iStack_5f4;
          param_17[8] = iStack_5f0;
          param_17[9] = iStack_5ec;
          param_17[10] = local_5e8;
          param_17[0xb] = iStack_5e4;
          local_5e0 = local_568;
          local_5dc = uStack_564;
          local_5d8 = iStack_560;
          local_5d4 = uStack_55c;
          local_5d0 = uStack_558;
          local_5cc = iStack_554;
          local_5c8 = iStack_550;
          local_5c4 = piStack_54c;
          local_5c0 = iStack_548;
          local_5bc = iStack_544;
          local_5b8 = local_540;
          local_5b4 = uStack_53c;
          local_5b0 = uStack_538;
          local_5ac = uStack_534;
          local_5a8 = uStack_530;
          FUN_ram_02d10ba6(local_644,local_6b8,local_65c);
          FUN_ram_02d10ba6(psVar21,local_6bc,local_65c);
          if (local_658 == 0) {
            FUN_ram_02d10ba6(psVar23 + (uVar20 * (int)*psVar19 - local_64c),local_6c0,local_65c);
          }
          FUN_ram_02d10ba6(local_6c8,auStack_52c,local_6cc);
          uVar5 = (undefined1)local_6d8;
        }
      }
      param_12 = 0;
      uVar4 = uVar5;
    }
    else {
      if (param_3 == param_13) {
        if (local_670 != 0) {
          psVar15 = psVar23;
          for (iVar18 = 0; iVar18 < (int)(uVar20 * (int)*psVar19 - local_64c); iVar18 = iVar18 + 1)
          {
            *psVar15 = (short)((int)local_67c[iVar18] + (int)*psVar15 >> 1);
            psVar15 = psVar15 + 1;
          }
        }
        goto LAB_ram_02d3fc62;
      }
      local_65c = local_668 >> 1;
      if (iVar12 == -1) {
        if (local_658 == 0) {
          psVar15 = (short *)0x0;
          goto LAB_ram_02d3fbc0;
        }
        psVar15 = (short *)0x0;
        psVar9 = (short *)0x0;
LAB_ram_02d3fbd8:
        *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = psVar9;
        *(undefined4 *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = 0x7fff;
        iVar18 = local_648;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = param_18;
        *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = iVar18;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar6;
        psVar15 = (short *)FUN_ram_02d3f0c4(&local_5e0,local_644,iVar17,local_65c,local_660,psVar15)
        ;
        psVar9 = (short *)0x0;
        if (iVar12 != -1) goto LAB_ram_02d3fc08;
      }
      else {
        psVar15 = psVar23 + iVar12;
        if (local_658 == 0) {
LAB_ram_02d3fbc0:
          psVar9 = psVar23 + (uVar20 * (int)*psVar19 - local_64c);
          goto LAB_ram_02d3fbd8;
        }
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar6;
        *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = param_18;
        *(undefined4 *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = 0;
        *(undefined4 *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = 0x7fff;
        psVar9 = local_644;
        *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = local_648;
        psVar15 = (short *)FUN_ram_02d3f0c4(&local_5e0,psVar9,iVar17,local_65c,local_660,psVar15);
LAB_ram_02d3fc08:
        psVar9 = local_67c + iVar12;
      }
      if (local_658 == 0) {
        psVar8 = local_67c + (uVar20 * (int)*psVar19 - local_64c);
      }
      else {
        psVar8 = (short *)0x0;
      }
      *(short **)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 4) = psVar8;
      *(undefined4 *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 8) = 0x7fff;
      iVar12 = local_648;
      *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3) = param_18;
      *(int *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0xc) = iVar12;
      *(uint *)((int)auStack_700 + uVar13 * -5 + iVar11 + iVar3 + 0x10) = uVar22;
      local_644 = psVar15;
      uVar4 = FUN_ram_02d3f0c4(&local_5e0,psVar21,iVar17,local_65c,local_660,psVar9);
      uVar5 = SUB41(local_644,0);
    }
    param_3 = param_3 + 1;
    *(undefined1 *)(local_68c + local_6e4 + local_6e0) = uVar5;
    *(undefined1 *)(local_68c + -1) = uVar4;
    iVar12 = *local_6ac;
    local_6ac = local_6ac + 1;
    param_16 = param_16 + iVar12 + local_6a8;
    bVar1 = iVar17 * 8 < local_668;
    local_5a8 = 0;
    local_68c = local_68c + local_650;
    psVar19 = psVar19 + 1;
  } while( true );
}
