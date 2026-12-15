// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d7e336、FUN_ram_02e154ce、FUN_ram_02d10d20、FUN_ram_02d9c2a4，操作全局量 LAB_ram_02e14ea4、LAB_ram_02e16330，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e15bc6
// 地址：0x2e15bc6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02e160c8) */
/* WARNING: Removing unreachable block (ram,0x02e15f24) */

undefined4 FUN_ram_02e15bc6(int *param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;

  iVar12 = param_1[3];
  iVar13 = iVar12 + -0xd8;
  iVar9 = *(int *)(iVar12 + 0x2a40);
  uVar16 = (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x66) + iVar13 + 0x102);
  iVar4 = *(int *)(iVar12 + 0x37c0);
  if ((iVar4 != -1) && (*(int *)(iVar13 + uVar16 * 0xb0 + 0x198) == iVar9)) {
    if (*(char *)(iVar12 + 0x371e) == '\0') {
      *(int *)(iVar12 + 0x3758) = *param_1;
      *(int *)(iVar12 + 0x3750) = param_1[1];
      iVar9 = param_1[2];
      *(undefined4 *)(iVar12 + 0x376c) = 0;
      *(int *)(iVar12 + 0x3754) = iVar9;
      *(undefined4 *)(iVar12 + 0x375c) = *(undefined4 *)(iVar12 + 0x3718);
      iVar9 = *(int *)(*(int *)(iVar12 + 0x36d4) + 0xc);
      *param_1 = *(int *)(*(int *)(iVar12 + 0x36d4) + 4);
      *(int *)(iVar12 + 0x3718) = iVar9;
      param_1[1] = 0;
      param_1[2] = iVar9 + 1;
      FUN_ram_02d7e336(iVar4,iVar9,1);
      *(code **)(iVar12 + 0x24) = FUN_ram_02e15bc6;
      *(undefined1 **)(iVar12 + 8) = &LAB_ram_02e14ea4;
      return 1;
    }
    if (*(char *)(iVar12 + 0x371e) == '\x02') {
      *param_1 = *(int *)(iVar12 + 0x3758);
      param_1[1] = *(int *)(iVar12 + 0x3750);
      param_1[2] = *(int *)(iVar12 + 0x3754);
      *(undefined4 *)(iVar12 + 0x3718) = *(undefined4 *)(iVar12 + 0x375c);
      *(undefined1 *)(iVar12 + 0x371e) = 1;
    }
  }
  iVar4 = (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x67) + iVar13 + 0x10a) * 0xb0;
  if (((*(int *)(iVar13 + iVar4 + 0x198) == iVar9) && (*(char *)(iVar12 + 0x371c) == '\0')) &&
     (*(int *)(iVar13 + iVar4 + 0x1d8) != 0)) {
    *(undefined1 *)(iVar12 + 0x371c) = 1;
  }
  iVar4 = FUN_ram_02e154ce(iVar12 + 0x36fc,param_1);
  if (iVar4 == 1) {
    return 0;
  }
  iVar9 = *(int *)(iVar12 + 0x2a40);
  iVar4 = *(int *)(iVar12 + 0x2a50);
  if ((*(int *)(iVar12 + 0x37c0) != -1) &&
     (*(int *)(iVar13 + (uint)*(byte *)(iVar13 + (uint)*(byte *)(iVar12 + 0x66) + 0x102) * 0xb0 +
              0x198) == iVar9)) {
    *(undefined1 *)(iVar12 + 0x377c) = 1;
    if (*(char *)(iVar12 + 0x2a47) == '\0') {
      *(int *)(iVar12 + 0x3718) = iVar4;
      *(undefined4 *)(iVar12 + 0x2a50) = 0;
    }
    else {
      bVar1 = *(byte *)(iVar12 + 0x2a4c);
      if ((uint)bVar1 < (uint)*(byte *)(iVar12 + 0x2a4b)) {
        iVar9 = *(int *)(iVar13 + (uint)bVar1 * 4 + 0x2b2c);
        *(int *)(iVar12 + 0x3718) = iVar9;
        *(int *)(iVar12 + 0x2a50) = iVar4 - iVar9;
        *(byte *)(iVar12 + 0x2a4c) = bVar1 + 1;
      }
      else {
        *(int *)(iVar12 + 0x3718) = iVar4;
        *(undefined4 *)(iVar12 + 0x2a50) = 0;
      }
    }
    iVar4 = iVar13 + uVar16 * 0xb0;
    if ((*(int *)(iVar4 + 0x1d8) == 0) || (*(int *)(iVar12 + 0x37c0) == -1)) goto LAB_ram_02e16330;
    if (*(int *)(iVar4 + 0x1dc) == 6) {
      if (*(char *)(iVar12 + 0x3775) == '\x02') {
        uVar6 = 0;
      }
      else {
        pcVar5 = (char *)(param_1[1] + *param_1);
        if (*(char *)(iVar12 + 0x3775) == '\x03') {
          if ((*pcVar5 == '\0') && (pcVar5[1] == '\0')) {
            cVar2 = pcVar5[2];
LAB_ram_02e15d82:
            if (cVar2 == '\x01') {
              *(undefined4 *)(iVar12 + 0x376c) = 0;
              goto LAB_ram_02e15d92;
            }
          }
        }
        else if (((*pcVar5 == '\0') && (pcVar5[1] == '\0')) && (pcVar5[2] == '\0')) {
          cVar2 = pcVar5[3];
          goto LAB_ram_02e15d82;
        }
        uVar6 = 1;
      }
      *(undefined4 *)(iVar12 + 0x376c) = uVar6;
    }
LAB_ram_02e15d92:
    uVar16 = (int)*(short *)(iVar12 + 0x2a44) + *(int *)(iVar12 + 0x36e4);
    iVar4 = iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x66) + iVar13 + 0x102) * 0xb0;
    lVar19 = (ulonglong)*(uint *)(iVar4 + 0x218) * (ulonglong)uVar16;
    lVar19 = FUN_ram_02d10d20((int)lVar19,
                              (int)((ulonglong)lVar19 >> 0x20) + *(int *)(iVar4 + 0x21c) * uVar16,
                              1000000,0);
    *(longlong *)(iVar12 + 0x80) = lVar19;
    lVar18 = FUN_ram_02d9c2a4((int)lVar19,90000,1,1000);
    if (0x1ffffffff < lVar18) {
      if (*(int *)(iVar12 + 0x36e8) == 0) {
        *(int *)(iVar12 + 0x36e8) = *(int *)(iVar12 + 0x36e4);
      }
      iVar4 = *(int *)(iVar12 + 0x36e4) - *(int *)(iVar12 + 0x36e8);
      *(int *)(iVar12 + 0x36e4) = iVar4;
      uVar16 = iVar4 + *(short *)(iVar12 + 0x2a44);
      iVar4 = iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x66) + iVar13 + 0x102) * 0xb0;
      lVar19 = (ulonglong)*(uint *)(iVar4 + 0x218) * (ulonglong)uVar16;
      lVar19 = FUN_ram_02d10d20((int)lVar19,
                                (int)((ulonglong)lVar19 >> 0x20) + *(int *)(iVar4 + 0x21c) * uVar16,
                                1000000,0);
      *(longlong *)(iVar12 + 0x80) = lVar19;
      lVar18 = FUN_ram_02d9c2a4((int)lVar19,90000,1,1000);
      if (0x1ffffffff < lVar18) {
        lVar18 = -1;
      }
    }
    FUN_ram_02d7e290(*(undefined4 *)(iVar12 + 0x37c0),1,lVar18);
    FUN_ram_02d7e336(*(undefined4 *)(iVar12 + 0x37c0),*(undefined4 *)(iVar12 + 0x3718),1);
    if (*(char *)(iVar12 + 0x377d) == '\0') {
      if ((*(int *)(iVar12 + 0x3780) != 0 || *(int *)(iVar12 + 0x3784) != 0) &&
         ((*(longlong *)(iVar12 + 0x3780) <= lVar19 || (*(int *)(iVar12 + -0x84) == 8)))) {
        *(undefined4 *)(iVar12 + 0x3780) = 0;
        *(undefined4 *)(iVar12 + 0x3784) = 0;
      }
      if (*(int *)(iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x66) + iVar13 + 0x102) * 0xb0
                  + 0x230) == 3) {
        pcVar8 = FUN_ram_02e11ac4;
      }
      else {
        pcVar8 = (code *)&LAB_ram_02e14ea4;
      }
      *(code **)(iVar12 + 8) = pcVar8;
      *(undefined4 *)(iVar12 + 0x3760) = 0;
      goto LAB_ram_02e1633c;
    }
    uVar17 = (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x66) + iVar13 + 0x102);
    iVar4 = iVar13 + uVar17 * 0xb0;
    uVar7 = *(uint *)(iVar4 + 0x218);
    uVar16 = *(uint *)(*(int *)(iVar12 + 0x2914) + *(int *)(iVar12 + 0x3764) * 0x18 + 8);
    if ((*(char *)(iVar12 + 0x2a48) == '\x01') ||
       (lVar18 = (ulonglong)uVar16 * (ulonglong)uVar7,
       lVar18 = FUN_ram_02d10d20((int)lVar18,
                                 (int)((ulonglong)lVar18 >> 0x20) +
                                 *(int *)(iVar4 + 0x21c) * uVar16 + ((int)uVar16 >> 0x1f) * uVar7,
                                 1000000,0), lVar19 == lVar18)) {
      if (*(int *)(iVar13 + uVar17 * 0xb0 + 0x230) == 3) {
        pcVar8 = FUN_ram_02e11ac4;
      }
      else {
        pcVar8 = (code *)&LAB_ram_02e14ea4;
      }
      *(code **)(iVar12 + 8) = pcVar8;
      *(undefined1 *)(iVar12 + 0x377d) = 0;
      goto LAB_ram_02e1633c;
    }
    goto LAB_ram_02e16330;
  }
  iVar14 = (uint)*(byte *)(iVar13 + (uint)*(byte *)(iVar12 + 0x67) + 0x10a) * 0xb0;
  iVar10 = iVar13 + iVar14;
  if (*(int *)(iVar10 + 0x198) == iVar9) {
    piVar15 = (int *)(iVar14 + 0x1d8 + iVar13);
    if ((*(int *)(iVar10 + 0x230) == 3) || (uVar16 = piVar15[3], uVar16 == 0x200)) {
LAB_ram_02e15fc2:
      bVar3 = true;
      if (*(char *)(iVar12 + 0x2a47) == '\0') goto LAB_ram_02e15fcc;
      bVar1 = *(byte *)(iVar12 + 0x2a4c);
      if ((uint)bVar1 < (uint)*(byte *)(iVar12 + 0x2a4b)) {
        iVar9 = *(int *)(iVar13 + (uint)bVar1 * 4 + 0x2b2c);
        *(int *)(iVar12 + 0x3718) = iVar9;
        *(int *)(iVar12 + 0x2a50) = iVar4 - iVar9;
        *(byte *)(iVar12 + 0x2a4c) = bVar1 + 1;
      }
      else {
        *(int *)(iVar12 + 0x3718) = iVar4;
        *(undefined4 *)(iVar12 + 0x2a50) = 0;
      }
      bVar3 = true;
    }
    else {
      if (uVar16 < 0x201) {
        if ((uVar16 != 0x80) && (uVar16 != 0x100)) goto LAB_ram_02e15fb8;
        goto LAB_ram_02e15fc2;
      }
      if ((uVar16 == 0x400) || (uVar16 == 0x1000)) goto LAB_ram_02e15fc2;
LAB_ram_02e15fb8:
      if (*(char *)(iVar12 + 0x2a46) != '\0') goto LAB_ram_02e15fc2;
      bVar3 = false;
LAB_ram_02e15fcc:
      *(int *)(iVar12 + 0x3718) = iVar4;
      *(undefined4 *)(iVar12 + 0x2a50) = 0;
    }
    if ((*piVar15 != 0) && (*(int *)(iVar12 + 0x37c4) != -1)) {
      *(undefined1 *)(iVar12 + 0x377b) = 1;
      uVar16 = (int)*(short *)(iVar12 + 0x2a44) + *(int *)(iVar12 + 0x36e4);
      iVar4 = iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x67) + iVar13 + 0x10a) * 0xb0;
      lVar19 = (ulonglong)*(uint *)(iVar4 + 0x218) * (ulonglong)uVar16;
      lVar18 = FUN_ram_02d10d20((int)lVar19,
                                (int)((ulonglong)lVar19 >> 0x20) + *(int *)(iVar4 + 0x21c) * uVar16,
                                1000000,0);
      *(longlong *)(iVar12 + 0x88) = lVar18;
      lVar19 = FUN_ram_02d9c2a4((int)lVar18,90000,1,1000);
      if (((bVar3) &&
          ((*(char *)(iVar12 + 0x2a47) != '\0' && (*(char *)(iVar12 + 0x2a4c) != '\x01')))) &&
         ((*(int *)(iVar12 + 0x37c0) != -1 || (*(int *)(iVar12 + 0x37c4) == -1)))) {
        uVar6 = *(undefined4 *)(iVar12 + 0x37c4);
        lVar19 = -1;
      }
      else {
        if (0x1ffffffff < lVar19) {
          lVar19 = -1;
        }
        uVar6 = *(undefined4 *)(iVar12 + 0x37c4);
      }
      FUN_ram_02d7e290(uVar6,1,lVar19);
      FUN_ram_02d7e336(*(undefined4 *)(iVar12 + 0x37c4),*(undefined4 *)(iVar12 + 0x3718),1);
      iVar4 = piVar15[1];
      if ((iVar4 == 0x10) ||
         ((((*(char *)(iVar12 + 0x377d) == '\0' || (*(int *)(iVar12 + 0x37c0) == -1)) ||
           (*(char *)(iVar12 + 0x371c) != '\x01')) &&
          (((*(int *)(iVar12 + 0x3780) == 0 && *(int *)(iVar12 + 0x3784) == 0 ||
            (*(longlong *)(iVar12 + 0x3780) <= lVar18)) || (*(char *)(iVar12 + 0x371c) != '\x01'))))
         )) {
        if ((*(int *)(iVar12 + 0x37c0) == -1) &&
           (*(int *)(iVar12 + 0x3784) != 0 || *(int *)(iVar12 + 0x3780) != 0)) {
          *(undefined4 *)(iVar12 + 0x3780) = 0;
          *(undefined4 *)(iVar12 + 0x3784) = 0;
        }
        if ((((iVar4 != 0x10) || (*(int *)(iVar12 + 0x378c) == 0 && *(int *)(iVar12 + 0x3788) == 0))
            || (*(char *)(iVar12 + 0x2a3c) != '\x02')) ||
           ((*(short *)(iVar12 + 0x2e50) != 0x1a || (*(char *)(iVar12 + 0x2a48) == '\x01')))) {
          *(undefined4 *)(iVar12 + 0x3788) = 0;
          *(undefined4 *)(iVar12 + 0x378c) = 0;
          if (*(int *)(iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x67) + iVar13 + 0x10a) *
                                0xb0 + 0x230) == 3) {
            pcVar8 = FUN_ram_02e11c52;
          }
          else {
            pcVar8 = FUN_ram_02e119b6;
          }
          goto LAB_ram_02e16338;
        }
      }
    }
LAB_ram_02e16330:
    pcVar8 = FUN_ram_02e1149e;
  }
  else {
    iVar10 = iVar13 + (uint)*(byte *)(iVar12 + 0x68);
    if (*(int *)(iVar13 + (uint)*(byte *)(iVar10 + 0x116) * 0xb0 + 0x198) != iVar9) {
      *(int *)(iVar12 + 0x3718) = iVar4;
      *(undefined4 *)(iVar12 + 0x2a50) = 0;
      goto LAB_ram_02e16330;
    }
    if (*(char *)(iVar12 + 0x2a47) == '\0') {
      *(int *)(iVar12 + 0x3718) = iVar4;
      *(undefined4 *)(iVar12 + 0x2a50) = 0;
    }
    else {
      bVar1 = *(byte *)(iVar12 + 0x2a4c);
      if ((uint)bVar1 < (uint)*(byte *)(iVar12 + 0x2a4b)) {
        iVar9 = *(int *)(iVar13 + (uint)bVar1 * 4 + 0x2b2c);
        *(int *)(iVar12 + 0x3718) = iVar9;
        *(int *)(iVar12 + 0x2a50) = iVar4 - iVar9;
        *(byte *)(iVar12 + 0x2a4c) = bVar1 + 1;
      }
      else {
        *(int *)(iVar12 + 0x3718) = iVar4;
        *(undefined4 *)(iVar12 + 0x2a50) = 0;
      }
    }
    if ((*(int *)(iVar13 + (uint)*(byte *)(iVar10 + 0x116) * 0xb0 + 0x1d8) == 0) ||
       ((*(int *)(iVar12 + -0x54) != 0 && (*(int *)(iVar12 + -0x54) != 3)))) goto LAB_ram_02e16330;
    if (*(char *)(iVar12 + 0x371d) == '\0') {
      puVar11 = (undefined4 *)
                (*(int *)(*(int *)(iVar12 + 0x36d4) + 0x34) + (uint)*(byte *)(iVar12 + 0x68) * 8);
      FUN_ram_02e1c012(puVar11[1],*puVar11);
      *(undefined1 *)(iVar12 + 0x371d) = 2;
    }
    uVar7 = *(int *)(iVar12 + 0x36e4) + (int)*(short *)(iVar12 + 0x2a44);
    iVar4 = iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x68) + iVar13 + 0x116) * 0xb0;
    lVar19 = (ulonglong)*(uint *)(iVar4 + 0x218) * (ulonglong)uVar7;
    uVar16 = (uint)lVar19;
    iVar4 = (int)((ulonglong)lVar19 >> 0x20) + *(int *)(iVar4 + 0x21c) * uVar7;
    *(uint *)(iVar12 + 0x90) = uVar16;
    *(int *)(iVar12 + 0x94) = iVar4;
    uVar6 = FUN_ram_02d10d20(uVar16,iVar4,100000,0);
    FUN_ram_02d9c2a4(uVar6,90000,1,1000);
    if (*(char *)(iVar12 + 0x377d) != '\0') goto LAB_ram_02e16330;
    iVar9 = *(int *)(iVar12 + 0x3784);
    if ((*(uint *)(iVar12 + 0x3780) != 0 || iVar9 != 0) &&
       ((iVar4 < iVar9 || ((iVar9 == iVar4 && (uVar16 < *(uint *)(iVar12 + 0x3780)))))))
    goto LAB_ram_02e16330;
    if (*(int *)(iVar12 + 0x3718) != 0) {
      *(undefined1 *)(iVar12 + 0x36f8) = 1;
    }
    uVar16 = *(uint *)(iVar12 + 0xa0);
    if (uVar16 != 0 || *(int *)(iVar12 + 0xa4) != 0) {
      iVar13 = iVar13 + (uint)*(byte *)((uint)*(byte *)(iVar12 + 0x68) + iVar13 + 0x116) * 0xb0;
      iVar4 = *(int *)(iVar13 + 0x21c);
      uVar7 = *(uint *)(iVar13 + 0x218);
      lVar19 = (ulonglong)uVar7 * (ulonglong)uVar16;
      *(int *)(iVar12 + 0x98) = (int)lVar19;
      *(byte *)(iVar12 + 0x36f8) = *(byte *)(iVar12 + 0x36f8) | 2;
      *(uint *)(iVar12 + 0x9c) =
           (int)((ulonglong)lVar19 >> 0x20) + iVar4 * uVar16 + uVar7 * *(int *)(iVar12 + 0xa4);
      if ((*(int *)(iVar12 + -0x54) == 3) &&
         (FUN_ram_02e1c236(*(undefined4 *)(iVar12 + 0x90),*(undefined4 *)(iVar12 + 0x94)),
         *(char *)(iVar12 + 0x36f8) == '\a')) {
        FUN_ram_02e1c32e();
      }
      if ((*(int *)(iVar12 + -0x54) == 0) &&
         (FUN_ram_02e1beb8(), *(char *)(iVar12 + 0x36f8) == '\a')) {
        FUN_ram_02e1bf86();
      }
      *(undefined4 *)(iVar12 + 0xa0) = 0;
      *(undefined4 *)(iVar12 + 0xa4) = 0;
    }
    pcVar8 = FUN_ram_02e1530c;
  }
LAB_ram_02e16338:
  *(code **)(iVar12 + 8) = pcVar8;
LAB_ram_02e1633c:
  if (*(int *)(iVar12 + 0x2a50) == 0) {
    pcVar8 = (code *)&LAB_ram_02e1556c;
  }
  else {
    pcVar8 = FUN_ram_02e15bc6;
  }
  *(code **)(iVar12 + 0x24) = pcVar8;
  return 1;
}
