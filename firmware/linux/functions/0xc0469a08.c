// 功能：周期性更新 wb 写带宽：按时间差计算完成比例、脏页阈值与平衡带宽，并保存新的周期状态。
// 名称：__wb_update_bandwidth.constprop.0
// 地址：0xc0469a08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __wb_update_bandwidth_constprop_0(undefined4 *param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint extraout_r2;
  uint extraout_r2_00;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int *piStack_3c;
  uint uStack_2c;

  piVar12 = (int *)*param_1;
  iVar15 = piVar12[0x15];
  uVar14 = -iVar15 - 30000;
  if (uVar14 < 0x14) {
    return;
  }
  iVar8 = piVar12[0x10];
  uVar16 = piVar12[0x12];
  if ((100 < uVar14) && (iVar15 - param_2 < 0)) goto LAB_c0469ab6;
  if (param_3 != 0) {
    if (-0x7544 - _DAT_c0842374 < 0) {
      piStack_3c = piVar12;
    }
    else {
      if (-1 < -0x7544 - _DAT_c0842374) {
        uVar9 = param_1[4];
        if (_DAT_c0842378 < uVar9) {
LAB_c0469c3c:
          _DAT_c0842378 = uVar9;
        }
        else {
          if (uVar9 < (uint)param_1[3]) {
            uVar9 = param_1[3];
          }
          if (uVar9 < _DAT_c0842378) {
            uVar9 = _DAT_c0842378 - (_DAT_c0842378 - uVar9 >> 5);
            goto LAB_c0469c3c;
          }
        }
        _DAT_c0842374 = -30000;
      }
      piStack_3c = (int *)*param_1;
    }
    uVar11 = piStack_3c[0x1a];
    uVar9 = piStack_3c[0x19];
    uVar4 = param_1[4];
    uVar13 = _DAT_c0842378;
    if (_DAT_c0842378 < uVar4) {
      uVar13 = uVar4;
    }
    uStack_2c = param_1[3];
    uVar13 = uVar13 + (uVar4 + param_1[5] >> 1);
    uVar4 = ((uint)((ulonglong)uVar11 * (ulonglong)(uint)param_1[9]) >> 10 |
            (int)((ulonglong)uVar11 * (ulonglong)(uint)param_1[9] >> 0x20) << 0x16) + 1;
    uVar5 = __udivsi3((iVar8 - piStack_3c[0x16]) * 100,uVar14);
    uVar7 = (undefined4)((ulonglong)uVar4 * (ulonglong)uVar9);
    iVar10 = (int)((ulonglong)uVar4 * (ulonglong)uVar9 >> 0x20);
    if (iVar10 == 0) {
      uVar5 = __udivsi3(uVar7,uVar5 | 1);
    }
    else {
      __do_div64(uVar7,iVar10);
      uVar5 = extraout_r2;
    }
    if (uVar5 <= uVar9) {
      uVar9 = uVar5;
    }
    if (*(int *)(*piStack_3c + 0xc) << 0x1b < 0) {
      uStack_2c = param_1[6];
      if (7 < uStack_2c) {
        uVar13 = param_1[7] + param_1[8];
        goto LAB_c0469b9e;
      }
LAB_c0469bec:
      if ((uint)piStack_3c[0x1b] <= uVar4) {
        uVar4 = piStack_3c[0x1b];
      }
      if (uVar9 <= uVar4) {
        uVar4 = uVar9;
      }
      if (uVar4 <= uVar11) goto LAB_c0469bbe;
      uVar4 = uVar4 - uVar11;
LAB_c0469c0c:
      uVar13 = __udivsi3(uVar11,uVar4 * 2 + 1);
    }
    else {
LAB_c0469b9e:
      if (uStack_2c < uVar13 >> 1) goto LAB_c0469bec;
      if (uVar4 < (uint)piStack_3c[0x1b]) {
        uVar4 = piStack_3c[0x1b];
      }
      if (uVar4 < uVar9) {
        uVar4 = uVar9;
      }
      if (uVar4 < uVar11) {
        uVar4 = uVar11 - uVar4;
        goto LAB_c0469c0c;
      }
LAB_c0469bbe:
      uVar4 = 0;
      uVar13 = uVar11;
    }
    if (uVar13 < 0x20) {
      uVar13 = (uVar4 >> (uVar13 & 0xff)) + 7 >> 3;
    }
    else {
      uVar13 = 0;
    }
    if (uVar9 <= uVar11) {
      uVar13 = -uVar13;
    }
    iVar10 = uVar11 + uVar13;
    piStack_3c[0x1b] = uVar9;
    if (iVar10 == 0) {
      iVar10 = 1;
    }
    piStack_3c[0x1a] = iVar10;
  }
  uVar13 = piVar12[0x19];
  uVar9 = piVar12[0x18];
  if ((uint)piVar12[0x17] < uVar16) {
    uVar4 = uVar16 - piVar12[0x17];
  }
  else {
    uVar4 = 0;
  }
  uVar1 = (ulonglong)uVar4 * 100;
  uVar4 = (uint)(uVar1 >> 0x20);
  if (uVar14 < 0x201) {
    lVar2 = (ulonglong)uVar9 * (ulonglong)(iVar15 + 0x7730) +
            ((ulonglong)uVar4 << 0x20 | uVar1 & 0xffffffff);
    uVar4 = (uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) << 0x17;
    uVar14 = uVar13;
    if (uVar9 < uVar13) {
      if (uVar9 < uVar4) goto LAB_c0469a84;
      uVar14 = uVar13 - (uVar13 - uVar9 >> 3);
    }
    if ((uVar14 < uVar9) && (uVar9 <= uVar4)) {
      uVar14 = uVar14 + (uVar9 - uVar14 >> 3);
    }
  }
  else if (uVar4 == 0) {
    uVar14 = __udivsi3((int)uVar1,uVar14);
    uVar4 = uVar14;
  }
  else {
    __do_div64((int)uVar1,uVar4);
    uVar14 = extraout_r2_00;
    uVar4 = extraout_r2_00;
  }
LAB_c0469a84:
  if (uVar14 == 0) {
    uVar14 = 1;
  }
  if (piVar12[1] << 0x1d < 0) {
    piVar6 = (int *)(*piVar12 + 0x28);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar15 = *piVar6 + (uVar14 - uVar13);
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = iVar15;
    if ((iVar15 < 1) && (DAT_c083475c == '\0')) {
      DAT_c083475c = '\x01';
      warn_slowpath_null("mm/page-writeback.c",0x467);
    }
  }
  piVar12[0x18] = uVar4;
  piVar12[0x19] = uVar14;
LAB_c0469ab6:
  piVar12[0x15] = -30000;
  piVar12[0x16] = iVar8;
  piVar12[0x17] = uVar16;
  return;
}
