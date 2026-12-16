// 功能：限速写回主逻辑：累计脏页后判断是否超过 wb/全局阈值，计算位置比例并调用 io_schedule_timeout 节流当前任务。
// 名称：balance_dirty_pages_ratelimited
// 地址：0xc0469c98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void balance_dirty_pages_ratelimited(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  uint uVar8;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  uint in_cpsr;
  ulonglong uVar15;
  undefined8 uVar16;
  uint uStack_88;
  int *piStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint uStack_6c;
  longlong lStack_68;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  int iStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  if (*param_1 == 0) {
    puVar12 = &DAT_c0818a00;
  }
  else {
    iVar7 = *(int *)(*param_1 + 0x1c);
    if (iVar7 == DAT_c08009fc) {
      I_BDEV();
      puVar12 = (undefined *)blk_get_backing_dev_info();
    }
    else {
      puVar12 = *(undefined **)(iVar7 + 0x70);
    }
  }
  uStack_78 = ~*(uint *)(puVar12 + 0xc) & 1;
  if (uStack_78 == 0) {
    return;
  }
  iVar7 = *(int *)(*(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc) + 0x450);
  if ((*(int *)(puVar12 + 0xb0) != 0) && (7 < iVar7)) {
    iVar7 = 8;
  }
  iVar10 = *(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc);
  iVar4 = *(int *)(iVar10 + 0x44c);
  if (iVar4 < iVar7) {
    if (DAT_c0818848 < DAT_c081883c) {
      if (DAT_c081884c < 1) goto LAB_c0469d1a;
    }
    else {
      iVar7 = 0;
      DAT_c0818848 = 0;
      if ((DAT_c081884c < 1) || (-1 < iVar4)) goto LAB_c0469d1a;
    }
    iVar2 = iVar7 - iVar4;
    if (DAT_c081884c <= iVar7 - iVar4) {
      iVar2 = DAT_c081884c;
    }
    DAT_c081884c = DAT_c081884c - iVar2;
    *(int *)(iVar10 + 0x44c) = iVar4 + iVar2;
  }
  else {
    DAT_c0818848 = 0;
  }
LAB_c0469d1a:
  uStack_60 = *(uint *)(*(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc) + 0x44c);
  if (iVar7 <= (int)uStack_60) {
    mmioset(&iStack_48,0,0x20);
    uStack_88 = *(uint *)(*(int *)(puVar12 + 0x30) + 0xc) & 0x10;
    puStack_74 = (uint *)&DAT_c0842418;
    iStack_5c = uStack_60 * 100;
    uStack_80 = (ulonglong)uStack_80._4_4_ << 0x20;
    puStack_54 = puVar12 + 0x30;
    piStack_84 = &DAT_c0815480;
    uStack_58 = 0xffff8ad0;
    puStack_70 = &DAT_c08008e8;
    puStack_4c = puVar12 + 0xa0;
    uVar13 = (uint)&uStack_88 & 0xffffe000;
    puStack_50 = puStack_54;
    while( true ) {
      iVar4 = *piStack_84;
      uVar5 = *puStack_74;
      uStack_6c = _DAT_c08423e8 + _DAT_c0842404;
      iVar7 = _DAT_c08423b8 + uVar5;
      if (*puStack_70 < uVar5) {
        uVar5 = *puStack_70;
      }
      iStack_48 = (iVar7 + 1 + _DAT_c08423bc) - uVar5;
      uStack_44 = _DAT_c08423ec + uStack_6c;
      domain_dirty_limits(&puStack_50);
      puVar1 = puStack_50;
      if (uStack_88 == 0) {
        uVar14 = uStack_44;
        uVar5 = uStack_3c;
        uVar11 = uStack_40;
      }
      else {
        uVar11 = __wb_calc_thresh(&puStack_50);
        uVar5 = uStack_40;
        uStack_34 = uVar11;
        if (uStack_40 != 0) {
          lStack_68 = (ulonglong)uVar11 * (ulonglong)uStack_3c;
          iVar7 = (int)((ulonglong)lStack_68 >> 0x20);
          if (iVar7 == 0) {
            uVar5 = __udivsi3((uint)lStack_68,uStack_40);
          }
          else {
            __do_div64((uint)lStack_68,iVar7);
            uVar5 = extraout_r2_00;
          }
        }
        uStack_30 = uVar5;
        if (uVar11 < 2) {
          disableIRQinterrupts();
          disableIRQinterrupts();
          in_cpsr = in_cpsr & 0xffffff00;
          uVar14 = *(int *)(puVar1 + 0x38) + *(int *)(puVar1 + 0x30);
          uVar11 = uStack_34;
          uStack_38 = uVar14;
        }
        else {
          uVar14 = *(int *)(puVar1 + 0x38) + *(int *)(puVar1 + 0x30);
          uStack_38 = uVar14;
        }
      }
      uVar5 = uVar11 + uVar5;
      if (uVar14 <= uVar5 >> 1) break;
      if (-1 < *(int *)(puVar12 + 0x34) << 0x1e) {
        wb_start_background_writeback(puStack_54);
        uVar5 = extraout_r1;
      }
      puVar1 = puStack_50;
      if (uStack_88 == 0) {
        uVar15 = __wb_calc_thresh(&puStack_50);
        uVar14 = (uint)uVar15;
        uVar11 = uStack_40;
        if (uStack_40 != 0) {
          uStack_80 = (uVar15 & 0xffffffff) * (ulonglong)uStack_3c;
          iVar7 = (int)(uStack_80 >> 0x20);
          uStack_34 = uVar14;
          if (uStack_88 == 0 && iVar7 == 0) {
            uVar16 = __udivsi3((int)uStack_80,uStack_40);
            uVar15 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_34);
            uVar11 = (uint)uVar16;
          }
          else {
            __do_div64((int)uStack_80,iVar7);
            uVar15 = CONCAT44(extraout_r1_00,uStack_34);
            uVar11 = extraout_r2;
          }
        }
        uVar5 = (uint)(uVar15 >> 0x20);
        uStack_34 = (uint)uVar15;
        if (uVar14 < 2) {
          disableIRQinterrupts();
          uVar5 = (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                               ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1
                              | (in_cpsr >> 0x1b & 1) != 0) << 0x1b;
          disableIRQinterrupts();
          in_cpsr = in_cpsr & 0xffffff00;
          uStack_38 = *(int *)(puVar1 + 0x38) + *(int *)(puVar1 + 0x30);
          uVar14 = uStack_34;
        }
        else {
          uStack_38 = *(int *)(puVar1 + 0x38) + *(int *)(puVar1 + 0x30);
        }
        uStack_30 = uVar11;
        if ((uStack_38 <= uVar14) || (uStack_44 <= uStack_40)) goto LAB_c046a02a;
LAB_c0469e4c:
        wb_position_ratio(&puStack_50,uVar5);
        if (*(int *)(puVar12 + 0xb0) == 0) {
          uStack_80 = CONCAT44(uStack_80._4_4_,uStack_78);
          *(undefined4 *)(puVar12 + 0xb0) = 1;
        }
        else {
          uStack_80 = CONCAT44(uStack_80._4_4_,uStack_78);
        }
      }
      else {
        if (uStack_34 < uStack_38) goto LAB_c0469e4c;
LAB_c046a02a:
        uStack_80 = uStack_80 & 0xffffffff00000000;
        wb_position_ratio(&puStack_50,uVar5);
      }
      if ((0x14 - *piStack_84) + *(int *)(puVar12 + 0x84) < 0) {
        __wb_update_bandwidth_constprop_0(&puStack_50,uStack_58,1);
      }
      uVar14 = *(uint *)(puVar12 + 0x98);
      iVar10 = LZCOUNT(*(uint *)(puVar12 + 0x94));
      uVar11 = (uint)((ulonglong)uVar14 * (ulonglong)uStack_2c) >> 10 |
               (int)((ulonglong)uVar14 * (ulonglong)uStack_2c >> 0x20) << 0x16;
      iVar7 = __udivsi3(uStack_38,(*(uint *)(puVar12 + 0x94) >> 4) + 1);
      uVar5 = iVar7 + 1;
      if (0x13 < uVar5) {
        uVar5 = 0x14;
      }
      if (0x1f - LZCOUNT(uVar14) < 0x1f - iVar10) {
        uVar8 = ((0x20 - iVar10) - (0x20 - LZCOUNT(uVar14))) * 1000;
        uVar9 = uVar8 & ~((int)uVar8 >> 0x20);
        if ((int)uVar8 < 0) {
          uVar9 = uVar8 + 0x3ff;
        }
        iVar7 = ((int)uVar9 >> 10) + 1;
      }
      else {
        iVar7 = 1;
      }
      iVar10 = ((int)uVar5 >> 1) + 1;
      if (iVar7 <= iVar10) {
        iVar10 = iVar7;
      }
      uVar9 = uVar14 * iVar10 >> 7;
      if (uVar14 * iVar10 < 0x1000) {
        uVar9 = uVar5 * uVar14 >> 7;
        if (uVar5 * uVar14 < 0x1080) {
          iVar7 = __udivsi3(uVar9 * 100,uVar11 + 1);
          if ((int)uVar5 < iVar7) goto LAB_c0469f14;
        }
        else {
          iVar7 = __udivsi3(0xc80,uVar11 + 1);
          if (iVar7 <= (int)uVar5) {
            uVar14 = __udivsi3(0xc80,uVar14);
            uVar9 = 0x20;
            goto LAB_c0469fcc;
          }
LAB_c0469f14:
          uVar9 = uVar5 * uVar11 >> 7;
        }
        uVar14 = uVar5;
        if (0x1f < uVar9) {
          goto LAB_c0469fcc;
        }
      }
      else {
        lStack_68 = CONCAT44(lStack_68._4_4_,iVar10);
        iVar7 = __udivsi3(uVar9 * 100,uVar11 + 1);
        uVar14 = (uint)lStack_68;
        if ((int)uVar5 < iVar7) goto LAB_c0469f14;
LAB_c0469fcc:
        uVar14 = (int)uVar14 / 2 + 1;
      }
      if (uVar11 == 0) {
        puVar6 = *(undefined4 **)(uVar13 + 0xc);
      }
      else {
        uVar3 = __udivsi3(iStack_5c,uVar11);
        puVar6 = *(undefined4 **)(uVar13 + 0xc);
        iVar7 = puVar6[0x115];
        uVar8 = (iVar7 - iVar4) + uVar3;
        if (iVar7 == 0) {
          uVar8 = uVar3;
        }
        if ((int)uVar8 < (int)uVar14) {
          if ((int)uVar8 < -100) {
            puVar6[0x115] = iVar4;
            *(undefined4 *)(*(int *)(uVar13 + 0xc) + 0x44c) = 0;
          }
          else if (uVar3 == 0) {
            if ((uint)puVar6[0x114] <= uStack_60) {
              puVar6[0x114] = uStack_60 + puVar6[0x114];
            }
          }
          else {
            puVar6[0x115] = uVar3 + iVar7;
            *(undefined4 *)(*(int *)(uVar13 + 0xc) + 0x44c) = 0;
          }
          goto LAB_c0469f92;
        }
        if ((int)uVar5 < (int)uVar8) {
          uVar8 = uVar8 - uVar5;
          if ((int)uVar5 < (int)uVar8) {
            uVar8 = uVar5;
          }
          iVar4 = iVar4 + uVar8;
        }
        else {
          uVar5 = uVar8;
        }
      }
      *puVar6 = 0x82;
      io_schedule_timeout(uVar5);
      *(uint *)(*(int *)(uVar13 + 0xc) + 0x454) = iVar4 + uVar5;
      *(undefined4 *)(*(int *)(uVar13 + 0xc) + 0x44c) = 0;
      *(uint *)(*(int *)(uVar13 + 0xc) + 0x450) = uVar9;
      if (((uVar11 != 0) || (uStack_38 < 2)) ||
         ((**(int **)(*(int *)(uVar13 + 0xc) + 4) << 0x1f < 0 &&
          (*(int *)(*(int *)(uVar13 + 0xc) + 0x360) << 0x17 < 0)))) goto LAB_c0469f92;
    }
    if (uVar14 < uVar11) {
      iVar7 = 1 << (0x1f - LZCOUNT(uVar11 - uVar14) >> 1 & 0xffU);
    }
    else {
      iVar7 = 1;
    }
    uVar13 = (uint)&uStack_88 & 0xffffe000;
    *(int *)(*(int *)(uVar13 + 0xc) + 0x454) = iVar4;
    *(undefined4 *)(*(int *)(uVar13 + 0xc) + 0x44c) = 0;
    *(int *)(*(int *)(uVar13 + 0xc) + 0x450) = iVar7;
LAB_c0469f92:
    if (((int)uStack_80 == 0) && (*(int *)(puVar12 + 0xb0) != 0)) {
      *(undefined4 *)(puVar12 + 0xb0) = 0;
    }
    if (((-1 < *(int *)(puVar12 + 0x34) << 0x1e) && (_DAT_c0842384 == 0)) && (uStack_3c < uStack_6c)
       ) {
      wb_start_background_writeback(puStack_54);
    }
  }
  return;
}
