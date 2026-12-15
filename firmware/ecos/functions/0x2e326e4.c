// 功能：按水平、垂直周期和面板类型重算 TCON 时序，类型 6 还按输入频率配置分频档，无法支持的类型记录错误。
// 名称：FUN_ram_02e326e4
// 地址：0x2e326e4
// 组件：eCos
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_ram_02e326e4(uint param_1,uint param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int unaff_gp;
  byte bStack_37;
  ushort uStack_36;
  int iStack_34;

  bVar2 = *(byte *)(unaff_gp + -0x1ee03);
  uStack_36 = 0;
  iVar18 = *(int *)(unaff_gp + -0x1edfc);
  if (*(char *)(unaff_gp + -0x1ee01) == '\x01') {
    uVar4 = FUN_ram_02e30ed6();
    *(undefined2 *)(unaff_gp + -0x1ee08 + (iVar18 + 0x30) * 2) = uVar4;
    uVar4 = FUN_ram_02e30e4c();
    *(undefined2 *)(unaff_gp + -0x1ee08 + iVar18 * 2 + 0x6e) = uVar4;
  }
  else {
    uVar19 = FUN_ram_02e30ed6();
    uVar22 = FUN_ram_02e30e4c();
    uVar11 = param_1 / *(byte *)(unaff_gp + -0x1edf8);
    if (*(char *)(unaff_gp + -0x1ed7d) == '\0') {
      uVar19 = uVar19 + 1 & 0xfffffffe;
      uVar7 = uVar22 / 0x14;
      uVar17 = uVar19 / 0x14 + 1 & 0xfffffffe;
      iVar24 = 1;
      iVar12 = 2;
    }
    else {
      uVar22 = uVar22 + 1 & 0xfffffffe;
      uVar17 = uVar19 / 0x14;
      uVar7 = uVar22 / 0x14 + 1 & 0xfffffffe;
      iVar24 = 2;
      iVar12 = 1;
    }
    if (iVar18 == 2) {
      uVar15 = (uVar11 << 2) / 5000;
    }
    else {
      uVar15 = (uVar11 << 2) / 6000;
      uVar15 = uVar15 / 1000 + uVar15;
    }
    iVar9 = uVar22 - uVar7;
    iVar20 = uVar17 + uVar19;
    iVar5 = -uVar17;
    iVar10 = 0;
    iVar14 = 0x1000;
    iVar27 = 0;
    iVar25 = 0;
    iVar23 = 0;
    uVar21 = 0x1000;
    for (; (sVar13 = (short)iVar14, iVar5 < (int)uVar17 &&
           (*(ushort *)(unaff_gp + -0x1eda0) + 10 <= uVar17 + uVar19)); uVar17 = uVar17 - iVar12) {
      iVar16 = 0;
      iVar28 = 0;
      for (iVar26 = -uVar7; iVar26 < (int)uVar7; iVar26 = iVar26 + iVar24) {
        if (*(ushort *)(unaff_gp + -0x1ed92) + 10 <= iVar26 + uVar22) {
          if (iVar18 == 2) {
            uVar6 = iVar20 * 0x32 * iVar9 + iVar27 + iVar28;
          }
          else {
            uVar6 = iVar16 + iVar20 * 0x3c * iVar9 + iVar10;
            uVar6 = (uVar6 - uVar6 / 1000) - (uint)(uVar6 % 1000 != 0);
          }
          if (uVar11 <= uVar6) {
            if (uVar6 - uVar11 < uVar15) {
              uVar15 = uVar6 - uVar11;
              iVar14 = iVar26;
              uVar21 = uVar17;
            }
          }
        }
        iVar28 = iVar28 + iVar24 * 0x32 * iVar20 + iVar23;
        iVar16 = iVar16 + iVar25 + iVar24 * 0x3c * iVar20;
      }
      iVar27 = iVar27 + iVar12 * -0x32 * iVar9;
      iVar23 = iVar23 + iVar12 * iVar24 * -0x32;
      iVar25 = iVar25 + iVar12 * iVar24 * -0x3c;
      iVar10 = iVar10 + iVar12 * -0x3c * iVar9;
    }
    // 搜索耗尽时记录不能计算的时序，并清零两项修正量。
    if (uVar21 == 0x1000) {
      FUN_ram_02e6869e("[TCON][%s:%d] can't calc h:%d v:%d in freq:%d\n","_Calc_N_P",0x1bf,uVar19,uVar22,param_1);
      sVar13 = 0;
      uVar21 = 0;
    }
    iVar18 = *(int *)(unaff_gp + -0x1edfc);
    *(short *)(unaff_gp + -0x1ee08 + (iVar18 + 0x30) * 2) = (short)uVar19 + (short)uVar21;
    *(short *)(unaff_gp + -0x1ee08 + iVar18 * 2 + 0x6e) = (short)uVar22 + sVar13;
  }
  iVar24 = unaff_gp + -0x1ee08;
  iVar18 = *(int *)(unaff_gp + -0x1edfc);
  uVar11 = (uint)*(ushort *)(iVar24 + iVar18 * 2 + 0x6e) - (uint)*(ushort *)(unaff_gp + -0x1ed92) &
           0xffff;
  if (*(char *)(unaff_gp + -0x1edff) == '\0') {
    uVar11 = uVar11 << 2;
  }
  else {
    uVar11 = uVar11 * 6;
  }
  *(short *)(iVar24 + (iVar18 + 0x3c) * 2 + 2) = (short)(uVar11 / 10);
  FUN_ram_02e326aa(iVar18,&uStack_36);
  FUN_ram_02e2d2e4(uStack_36 - 1);
  FUN_ram_02e2cfc8(*(short *)(iVar24 + (*(int *)(unaff_gp + -0x1edfc) + 0x30) * 2) + -1,
                  *(short *)(iVar24 + *(int *)(unaff_gp + -0x1edfc) * 2 + 0x6e) + -1,
                  *(short *)(unaff_gp + -0x1eda0) + -1,*(short *)(unaff_gp + -0x1ed92) + -1);
  if (*(char *)(unaff_gp + -0x1ed7f) != '\0') {
    uVar1 = *(ushort *)(unaff_gp + -0x1ee08 + (*(int *)(unaff_gp + -0x1edfc) + 0x30) * 2);
    *(short *)(unaff_gp + -0x1ed88) =
         (short)((int)(((uint)uVar1 - (uint)*(ushort *)(unaff_gp + -0x1eda0)) * 4) / 10);
    *(ushort *)(unaff_gp + -0x1ed94) = uVar1;
    *(undefined2 *)(unaff_gp + -0x1eda2) =
         *(undefined2 *)(unaff_gp + -0x1ee08 + *(int *)(unaff_gp + -0x1edfc) * 2 + 0x6e);
  }
  if ((bVar2 >> 4 & 1) == 0) {
    return;
  }
  uVar11 = bVar2 & 0xf;
  bVar3 = *(byte *)(unaff_gp + -0x1ee04);
  if ((bVar2 & 0xf) == 0) {
    uVar15 = uVar11;
    uVar17 = uVar11;
    uVar19 = uVar11;
    uVar22 = uVar11;
LAB_ram_02e32afe:
    if (6 < bVar3) goto unsupported_panel;
  }
  else {
    if (bVar3 != 1) {
      iVar18 = *(int *)(unaff_gp + -0x1edfc);
      if (*(char *)(unaff_gp + -0x1ee00) == '\0') {
        uVar19 = (uint)*(ushort *)(unaff_gp + -0x1ee08 + (iVar18 + 0x30) * 2) -
                 (uint)*(ushort *)(unaff_gp + -0x1ed9c) & 0xffff;
        uVar22 = uVar19 - *(ushort *)(unaff_gp + -0x1ed9e) & 0xffff;
      }
      else {
        uVar22 = (uint)*(ushort *)(unaff_gp + -0x1ed9c) + (uint)*(ushort *)(unaff_gp + -0x1eda0) &
                 0xffff;
        uVar19 = *(ushort *)(unaff_gp + -0x1ed9e) + uVar22 & 0xffff;
      }
      iVar12 = unaff_gp + -0x1ee08;
      uVar17 = (uint)*(ushort *)(unaff_gp + -0x1ed8e);
      uVar1 = *(ushort *)(unaff_gp + -0x1ed90);
      uVar7 = (uint)uVar1;
      if (*(char *)(unaff_gp + -0x1edff) == '\0') {
        uVar15 = (uint)*(ushort *)(iVar12 + iVar18 * 2 + 0x7a);
        if (uVar17 < uVar15) {
          uVar17 = (uVar15 - uVar17) - 1;
        }
        else {
          uVar17 = (uVar15 + *(ushort *)(iVar12 + iVar18 * 2 + 0x6e) + -1) - uVar17;
        }
        if ((uVar17 & 0xffff) < uVar7) {
          sVar13 = (*(short *)(unaff_gp + iVar18 * 2 + -0x1ed9a) - uVar1) + -1;
        }
        else {
          sVar13 = -uVar1;
        }
        uVar15 = (uint)(ushort)((short)uVar17 + sVar13);
        uVar17 = uVar17 & 0xffff;
      }
      else {
        uVar15 = (uint)*(ushort *)(iVar12 + iVar18 * 2 + 0x7a);
        if (uVar15 < uVar17) {
          uVar17 = uVar17 - uVar15;
        }
        else {
          uVar17 = uVar17 + uStack_36 + -1 + (uint)*(ushort *)(unaff_gp + -0x1ed92);
        }
        uVar15 = uVar17 & 0xffff;
        uVar17 = (uint)*(ushort *)(iVar24 + iVar18 * 2 + 0x6e);
        if (uVar15 + uVar7 < uVar17) {
          uVar17 = uVar15 + uVar7 & 0xffff;
        }
        else {
          uVar17 = ((uVar7 + 1) - uVar17) + uVar15 & 0xffff;
        }
      }
      goto LAB_ram_02e32afe;
    }
    uVar17 = 0;
    uVar15 = 0;
    uVar19 = 0;
    uVar22 = 0;
  }
  // 按 0x2e32b18 的 7 个偏移限定跳转目标，重复项合并到同一分支。
  switch(bVar3) {
  case 0:
  case 5:
    FUN_ram_02e2c39e(1);
    if (uVar11 == 1) goto LAB_ram_02e32b6e;
    sVar13 = *(short *)(unaff_gp + -0x1eda0) + -1;
    if (uVar11 != 2) {
      FUN_ram_02e2cc56(0,sVar13);
      FUN_ram_02e2cc0a(0,0);
      FUN_ram_02e2ca3a(0,0);
      FUN_ram_02e2cb1e(0,0);
      FUN_ram_02e2ca86(0,0);
      uVar15 = 0;
      uVar17 = 0;
      goto LAB_ram_02e32b9a;
    }
    break;
  default:
unsupported_panel:
    FUN_ram_02e6869e("[TCON][%s:%d] unsupport panel type.\n","_TimingReGen",0x440);
    return;
  case 3:
    FUN_ram_02e2c39e(1);
LAB_ram_02e32b6e:
    sVar13 = 0;
    break;
  case 6:
    // 该分支继续配置输出频率，其余面板走公共的时序写入路径。
    FUN_ram_02e2c39e(1);
    FUN_ram_02e2cc56(0,*(short *)(unaff_gp + -0x1eda0) + -1);
    FUN_ram_02e2cc0a(uVar22,uVar19);
    FUN_ram_02e2ca3a(uVar22,uVar19);
    FUN_ram_02e2cb1e(uVar22,uVar19);
    FUN_ram_02e2ca86(uVar15,uVar17);
    FUN_ram_02e2cb6a(uVar15,uVar17);
    FUN_ram_02e30284(&iStack_34);
    if (iStack_34 != 0) {
      return;
    }
    FUN_ram_02e301aa(&bStack_37);
    uVar11 = 1000000 / (param_1 / 1000);
    uVar19 = 1000000 / (param_2 / 1000);
    FUN_ram_02e2f8f8(*(uint *)(unaff_gp + -0x1ed78) / uVar19 + 1);
    FUN_ram_02e2f930(*(uint *)(unaff_gp + -0x1ed74) / uVar19 + 1);
    FUN_ram_02e2fb5c(*(uint *)(unaff_gp + -0x1ed70) / uVar19 + 1);
    FUN_ram_02e2fb0a(*(uint *)(unaff_gp + -0x1ed6c) / uVar19 + 1);
    FUN_ram_02e2fac2(*(uint *)(unaff_gp + -0x1ed68) / uVar19 + 1);
    FUN_ram_02e2f9aa(*(uint *)(unaff_gp + -0x1ed64) / uVar19 + 1);
    FUN_ram_02e2f968(*(uint *)(unaff_gp + -0x1ed60) / uVar19 + 1);
    FUN_ram_02e2fa84(*(uint *)(unaff_gp + -0x1ed5c) / uVar19 + 1);
    FUN_ram_02e2fa38(*(uint *)(unaff_gp + -0x1ed58) / uVar19 + 1);
    FUN_ram_02e2f9f6(*(uint *)(unaff_gp + -0x1ed54) / uVar19 + 1);
    FUN_ram_02e303aa(5);
    FUN_ram_02e3035e(2);
    FUN_ram_02e3031a(4);
    FUN_ram_02e30686(50000);
    uVar22 = (uint)*(ushort *)(unaff_gp + -0x1ed9c);
    uVar17 = (uint)*(ushort *)(unaff_gp + -0x1ed9e);
    if (*(char *)(unaff_gp + -0x1ee00) == '\0') {
      uVar7 = ((*(ushort *)(unaff_gp + -0x1ee08 + (*(int *)(unaff_gp + -0x1edfc) + 0x30) * 2) -
               uVar17) - (uint)*(ushort *)(unaff_gp + -0x1eda0)) - uVar22;
    }
    else {
      uVar7 = uVar22;
      uVar22 = ((*(ushort *)(unaff_gp + -0x1ee08 + (*(int *)(unaff_gp + -0x1edfc) + 0x30) * 2) -
                uVar17) - (uint)*(ushort *)(unaff_gp + -0x1eda0)) - uVar22;
    }
    uVar15 = (uVar22 * uVar19) / uVar11;
    uVar22 = (uVar19 * uVar17) / uVar11;
    if (uVar15 <= bStack_37) {
      uVar15 = bStack_37 + 1;
    }
    FUN_ram_02e2f728(uVar15);
    FUN_ram_02e2f76a((uVar19 * uVar7) / uVar11);
    if (uVar22 <= bStack_37) {
      uVar22 = bStack_37 + 1;
    }
    FUN_ram_02e2f7b6(uVar22);
    FUN_ram_02e3055c((uint)*(ushort *)(unaff_gp + -0x1eda0) * 3);
    if (*(char *)(unaff_gp + -0x1edff) == '\0') {
      FUN_ram_02e2f7ea((uint)*(ushort *)(unaff_gp + -0x1ed8e));
      uVar11 = (((uint)*(ushort *)(unaff_gp + -0x1ee08 + *(int *)(unaff_gp + -0x1edfc) * 2 + 0x6e) -
                (uint)*(ushort *)(unaff_gp + -0x1ed90)) - (uint)*(ushort *)(unaff_gp + -0x1ed92)) -
               (uint)*(ushort *)(unaff_gp + -0x1ed8e);
    }
    else {
      FUN_ram_02e2f7ea((((uint)*(ushort *)
                               (unaff_gp + -0x1ee08 + *(int *)(unaff_gp + -0x1edfc) * 2 + 0x6e) -
                       (uint)*(ushort *)(unaff_gp + -0x1ed90)) -
                      (uint)*(ushort *)(unaff_gp + -0x1ed92)) -
                      (uint)*(ushort *)(unaff_gp + -0x1ed8e));
      uVar11 = (uint)*(ushort *)(unaff_gp + -0x1ed8e);
    }
    FUN_ram_02e2f81e(uVar11);
    FUN_ram_02e2f852(*(undefined2 *)(unaff_gp + -0x1ed90));
    FUN_ram_02e2f886(*(undefined2 *)(unaff_gp + -0x1ed92));
    if (param_2 < 0x1dcd650) {
      uVar8 = 2;
      if ((15599999 < param_2) || (uVar8 = 3, 9999999 < param_2)) goto LAB_ram_02e32de4;
    }
    else {
      uVar8 = 1;
      if (param_2 < 62500000) goto LAB_ram_02e32de4;
    }
    uVar8 = 0;
LAB_ram_02e32de4:
    FUN_ram_02e307da(uVar8);
    FUN_ram_02e306be(1);
    FUN_ram_02e3063c(4);
    FUN_ram_02e305f4(1);
    FUN_ram_02e300f2(0);
    FUN_ram_02e3025c(1);
    FUN_ram_02e305b0(1);
    return;
  }
  FUN_ram_02e2cc56(0,sVar13);
  FUN_ram_02e2cc0a(uVar22,uVar19);
  FUN_ram_02e2ca3a(uVar22,uVar19);
  FUN_ram_02e2cb1e(uVar22,uVar19);
  FUN_ram_02e2ca86(uVar15,uVar17);
LAB_ram_02e32b9a:
  FUN_ram_02e2cb6a(uVar15,uVar17);
  return;
}
