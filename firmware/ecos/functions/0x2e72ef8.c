// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02d13f08、FUN_ram_02d12fe8、FUN_ram_02e6c3c2、FUN_ram_02d14ba8，操作全局量 DAT_ram_02fbb800、LAB_ram_02e73140，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e72ef8
// 地址：0x2e72ef8
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e72ef8(undefined4 *param_1,uint *param_2,int param_3,int param_4,uint param_5,
                     int param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int local_288;
  uint local_260 [20];
  undefined8 local_210;
  uint local_170 [36];
  undefined4 auStack_e0 [2];
  undefined8 auStack_d8 [21];

  iVar14 = *(int *)(&DAT_ram_02fbb800 + param_5 * 4);
  iVar11 = (param_3 + -3) / 0x18;
  uVar5 = iVar11 * (uint)(-1 < iVar11);
  iVar16 = param_4 + -1;
  param_3 = param_3 + ~uVar5 * 0x18;
  puVar10 = &local_210;
  for (iVar11 = 0; iVar11 <= iVar16 + iVar14; iVar11 = iVar11 + 1) {
    if ((int)(iVar11 + (uVar5 - iVar16)) < 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = FUN_ram_02d14c64(*(undefined4 *)(param_6 + (uVar5 - iVar16) * 4 + iVar11 * 4));
    }
    *puVar10 = uVar22;
    puVar10 = puVar10 + 1;
  }
  puVar10 = auStack_d8;
  for (iVar11 = 0; puVar10 = puVar10 + 1, iVar11 <= iVar14; iVar11 = iVar11 + 1) {
    iVar2 = 0;
    uVar22 = 0;
    puVar18 = param_1;
    while (bVar1 = iVar2 <= iVar16, iVar2 = iVar2 + 1, bVar1) {
      uVar3 = *puVar18;
      puVar21 = puVar18 + 1;
      puVar18 = puVar18 + 2;
      uVar23 = FUN_ram_02d13f08(uVar3,*puVar21,
                                *(undefined4 *)(&local_210 + ((param_4 + iVar11) - iVar2)),
                                *(undefined4 *)
                                 ((int)&local_210 + (iVar2 * -2 + (param_4 + iVar11) * 2 + 1) * 4));
      uVar22 = FUN_ram_02d12fe8(uVar22,uVar23);
    }
    *puVar10 = uVar22;
  }
  local_288 = 0xffffff;
  iVar11 = iVar14;
  do {
    puVar10 = auStack_d8 + iVar11 + 1;
    iVar12 = 0;
    uVar22 = CONCAT44(*(undefined4 *)((int)auStack_d8 + (iVar11 * 2 + 3) * 4),*(undefined4 *)puVar10
                     );
    for (iVar2 = 0; iVar12 = iVar12 + -8, 0 < iVar11 - iVar2; iVar2 = iVar2 + 1) {
      FUN_ram_02e6c3c2(uVar22,0xffffffe8);
      FUN_ram_02d14ba8();
      uVar23 = FUN_ram_02d14c64();
      uVar24 = FUN_ram_02e6c3c2(uVar23,0x18);
      FUN_ram_02d1445c(uVar22,uVar24);
      uVar4 = FUN_ram_02d14ba8();
      local_260[iVar2] = uVar4;
      uVar22 = FUN_ram_02d12fe8(uVar23,*(undefined4 *)((int)puVar10 + iVar12),
                                ((undefined4 *)((int)puVar10 + iVar12))[1]);
    }
    uVar22 = FUN_ram_02e6c3c2(uVar22,param_3);
    FUN_ram_02e6c3c2(uVar22,0xfffffffd);
    uVar23 = FUN_ram_02e6cbc8();
    uVar23 = FUN_ram_02e6c3c2(uVar23,3);
    uVar22 = FUN_ram_02d1445c(uVar22,uVar23);
    uVar4 = FUN_ram_02d14ba8();
    uVar23 = FUN_ram_02d14c64();
    uVar22 = FUN_ram_02d1445c(uVar22,uVar23);
    if (param_3 < 1) {
      if (param_3 == 0) {
        iVar2 = (int)local_260[iVar11 + -1] >> 0x17;
        goto LAB_ram_02e73140;
      }
      iVar12 = FUN_ram_02d13d84(uVar22,0,0x3fe00000);
      iVar2 = 0;
      if (-1 < iVar12) {
        iVar2 = 2;
        goto LAB_ram_02e73144;
      }
    }
    else {
      iVar2 = (int)local_260[iVar11 + -1] >> (0x18U - param_3 & 0x1f);
      uVar13 = local_260[iVar11 + -1] - (iVar2 << (0x18U - param_3 & 0x1f));
      local_260[iVar11 + -1] = uVar13;
      uVar4 = uVar4 + iVar2;
      iVar2 = (int)uVar13 >> (0x17U - param_3 & 0x1f);
LAB_ram_02e73140:
      if (0 < iVar2) {
LAB_ram_02e73144:
        uVar4 = uVar4 + 1;
        bVar1 = false;
        for (iVar12 = 0; iVar12 < iVar11; iVar12 = iVar12 + 1) {
          if (bVar1) {
            iVar9 = local_288;
LAB_ram_02e73160:
            local_260[iVar12] = iVar9 - local_260[iVar12];
            bVar1 = true;
          }
          else if (local_260[iVar12] != 0) {
            iVar9 = 0x1000000;
            goto LAB_ram_02e73160;
          }
        }
        if (0 < param_3) {
          if (param_3 == 1) {
            uVar13 = local_260[iVar11 + -1] & 0x7fffff;
          }
          else {
            if (param_3 != 2) goto LAB_ram_02e7319a;
            uVar13 = local_260[iVar11 + -1] & 0x3fffff;
          }
          local_260[iVar11 + -1] = uVar13;
        }
LAB_ram_02e7319a:
        if ((iVar2 == 2) && (uVar22 = FUN_ram_02d1445c(0,0x3ff00000,uVar22), bVar1)) {
          uVar23 = FUN_ram_02e6c3c2(0,0x3ff00000,param_3);
          uVar22 = FUN_ram_02d1445c(uVar22,uVar23);
        }
      }
    }
    iVar12 = FUN_ram_02d13d10(uVar22,0,0);
    if (iVar12 != 0) {
      uVar22 = FUN_ram_02e6c3c2(uVar22,-param_3);
      iVar16 = FUN_ram_02d13d84(uVar22,0,0x41700000);
      if (iVar16 < 0) {
        uVar5 = FUN_ram_02d14ba8(uVar22);
        local_260[iVar11] = uVar5;
      }
      else {
        FUN_ram_02e6c3c2(uVar22,0xffffffe8);
        uVar5 = FUN_ram_02d14ba8();
        param_3 = param_3 + 0x18;
        uVar23 = FUN_ram_02d14c64();
        uVar23 = FUN_ram_02e6c3c2(uVar23,0x18);
        FUN_ram_02d1445c(uVar22,uVar23);
        uVar13 = FUN_ram_02d14ba8();
        local_260[iVar11] = uVar13;
        iVar11 = iVar11 + 1;
        local_260[iVar11] = uVar5;
      }
      goto LAB_ram_02e73346;
    }
    uVar13 = 0;
    iVar9 = iVar11 + -1;
    for (iVar12 = iVar9; iVar14 <= iVar12; iVar12 = iVar12 + -1) {
      uVar13 = uVar13 | local_260[iVar12];
    }
    if (uVar13 != 0) {
      while( true ) {
        param_3 = param_3 + -0x18;
        iVar11 = iVar9;
        if (local_260[iVar9] != 0) break;
        iVar9 = iVar9 + -1;
      }
LAB_ram_02e73346:
      uVar22 = FUN_ram_02e6c3c2(0,0x3ff00000,param_3);
      puVar10 = auStack_d8 + iVar11 + 1;
      for (iVar16 = iVar11; -1 < iVar16; iVar16 = iVar16 + -1) {
        uVar23 = FUN_ram_02d14c64(local_260[iVar16]);
        uVar23 = FUN_ram_02d13f08(uVar22,uVar23);
        *puVar10 = uVar23;
        puVar10 = puVar10 + -1;
        uVar22 = FUN_ram_02e6c3c2(uVar22,0xffffffe8);
      }
      puVar8 = local_170;
      for (iVar16 = 0; iVar12 = iVar11 - iVar16, -1 < iVar12; iVar16 = iVar16 + 1) {
        puVar18 = &DAT_ram_02fbb7c0;
        uVar22 = 0;
        for (iVar9 = 0; (iVar9 <= iVar14 && (iVar9 <= iVar16)); iVar9 = iVar9 + 1) {
          uVar3 = *puVar18;
          puVar21 = puVar18 + 1;
          puVar18 = puVar18 + 2;
          uVar23 = FUN_ram_02d13f08(uVar3,*puVar21,*(undefined4 *)(auStack_d8 + iVar12 + iVar9 + 1),
                                    *(undefined4 *)
                                     ((int)auStack_d8 + (iVar9 * 2 + iVar12 * 2 + 3) * 4));
          uVar22 = FUN_ram_02d12fe8(uVar22,uVar23);
        }
        *(undefined8 *)puVar8 = uVar22;
        puVar8 = puVar8 + 2;
      }
      if (param_5 < 4) {
        puVar8 = local_170 + iVar11 * 2;
        switch(param_5) {
        case 0:
          uVar22 = 0;
          while( true ) {
            uVar5 = (uint)((ulonglong)uVar22 >> 0x20);
            if (iVar11 < 0) break;
            uVar5 = *puVar8;
            puVar15 = puVar8 + 1;
            iVar11 = iVar11 + -1;
            puVar8 = puVar8 + -2;
            uVar22 = FUN_ram_02d12fe8(uVar22,uVar5,*puVar15);
          }
          if (iVar2 != 0) {
            uVar5 = uVar5 ^ 0x80000000;
          }
          *param_2 = (uint)uVar22;
          param_2[1] = uVar5;
          break;
        default:
          uVar22 = 0;
          iVar14 = iVar11;
          while( true ) {
            uVar5 = (uint)((ulonglong)uVar22 >> 0x20);
            if (iVar14 < 0) break;
            uVar5 = *puVar8;
            puVar15 = puVar8 + 1;
            puVar8 = puVar8 + -2;
            uVar22 = FUN_ram_02d12fe8(uVar22,uVar5,*puVar15);
            iVar14 = iVar14 + -1;
          }
          if (iVar2 != 0) {
            uVar5 = uVar5 ^ 0x80000000;
          }
          *param_2 = (uint)uVar22;
          param_2[1] = uVar5;
          uVar22 = FUN_ram_02d1445c(local_170[0],local_170[1],uVar22);
          iVar14 = 1;
          while( true ) {
            uVar5 = (uint)((ulonglong)uVar22 >> 0x20);
            if (iVar11 < iVar14) break;
            uVar22 = FUN_ram_02d12fe8(uVar22,local_170[iVar14 * 2],local_170[iVar14 * 2 + 1]);
            iVar14 = iVar14 + 1;
          }
          if (iVar2 != 0) {
            uVar5 = uVar5 ^ 0x80000000;
          }
          param_2[2] = (uint)uVar22;
          param_2[3] = uVar5;
          break;
        case 3:
          puVar15 = puVar8;
          for (iVar14 = iVar11; 0 < iVar14; iVar14 = iVar14 + -1) {
            uVar5 = *puVar15;
            uVar13 = puVar15[1];
            uVar19 = puVar15[-2];
            uVar20 = puVar15[-1];
            uVar22 = FUN_ram_02d12fe8(uVar19,uVar20,uVar5,uVar13);
            uVar23 = FUN_ram_02d1445c(uVar19,uVar20,uVar22);
            uVar23 = FUN_ram_02d12fe8(uVar5,uVar13,uVar23);
            *(undefined8 *)puVar15 = uVar23;
            puVar15 = puVar15 + -2;
            *(undefined8 *)puVar15 = uVar22;
          }
          puVar15 = puVar8;
          for (iVar14 = iVar11; 1 < iVar14; iVar14 = iVar14 + -1) {
            uVar5 = *puVar15;
            uVar13 = puVar15[1];
            uVar19 = puVar15[-2];
            uVar20 = puVar15[-1];
            uVar22 = FUN_ram_02d12fe8(uVar19,uVar20,uVar5,uVar13);
            uVar23 = FUN_ram_02d1445c(uVar19,uVar20,uVar22);
            uVar23 = FUN_ram_02d12fe8(uVar5,uVar13,uVar23);
            *(undefined8 *)puVar15 = uVar23;
            puVar15 = puVar15 + -2;
            *(undefined8 *)puVar15 = uVar22;
          }
          uVar22 = 0;
          while( true ) {
            uVar5 = (uint)((ulonglong)uVar22 >> 0x20);
            if (iVar11 < 2) break;
            uVar5 = *puVar8;
            puVar15 = puVar8 + 1;
            iVar11 = iVar11 + -1;
            puVar8 = puVar8 + -2;
            uVar22 = FUN_ram_02d12fe8(uVar22,uVar5,*puVar15);
          }
          if (iVar2 == 0) {
            *param_2 = local_170[0];
            param_2[1] = local_170[1];
            param_2[2] = local_170[2];
            param_2[3] = local_170[3];
          }
          else {
            *param_2 = local_170[0];
            param_2[1] = local_170[1] ^ 0x80000000;
            param_2[2] = local_170[2];
            param_2[3] = local_170[3] ^ 0x80000000;
            uVar5 = uVar5 ^ 0x80000000;
          }
          param_2[4] = (uint)uVar22;
          param_2[5] = uVar5;
        }
      }
      return uVar4 & 7;
    }
    for (iVar2 = 1; local_260[iVar14 - iVar2] == 0; iVar2 = iVar2 + 1) {
    }
    iVar9 = param_4 + iVar11;
    iVar2 = iVar2 + iVar11;
    iVar12 = 0;
    while (iVar11 = iVar11 + 1, iVar11 <= iVar2) {
      iVar17 = iVar12 + iVar9 * 8;
      uVar22 = FUN_ram_02d14c64(*(undefined4 *)(param_6 + uVar5 * 4 + iVar11 * 4));
      *(int *)((int)&local_210 + iVar17) = (int)uVar22;
      *(int *)((int)&local_210 + iVar17 + 4) = (int)((ulonglong)uVar22 >> 0x20);
      uVar22 = 0;
      puVar18 = param_1;
      for (iVar7 = 0; iVar7 <= iVar16; iVar7 = iVar7 + 1) {
        iVar6 = iVar17 + iVar7 * -8;
        uVar3 = *puVar18;
        puVar21 = puVar18 + 1;
        puVar18 = puVar18 + 2;
        uVar23 = FUN_ram_02d13f08(uVar3,*puVar21,*(undefined4 *)((int)&local_210 + iVar6),
                                  *(undefined4 *)((int)&local_210 + iVar6 + 4));
        uVar22 = FUN_ram_02d12fe8(uVar22,uVar23);
      }
      *(undefined8 *)((int)puVar10 + iVar12 + 8) = uVar22;
      iVar12 = iVar12 + 8;
    }
    iVar11 = iVar2;
  } while( true );
}
