// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d12b30、FUN_ram_02d14fb0、FUN_ram_02d13f08、FUN_ram_02d12bec，使用字符串 "CodecID:%d "，并访问全局量 LAB_ram_02d87886，根据条件分支处理。
// 名称：FUN_ram_02d873d8
// 地址：0x2d873d8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d873d8(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  undefined1 uVar4;
  short sVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 local_34;

  if (CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]) != 0x2e7261fd) {
    return 0;
  }
  sVar5 = CONCAT11(param_2[4],param_2[5]);
  if (sVar5 == 3) {
    uVar13 = CONCAT31(CONCAT21(CONCAT11(param_2[0xe],param_2[0xf]),param_2[0x10]),param_2[0x11]);
    uVar7 = (uint)(byte)param_2[0x16];
    iVar10 = 0x17;
    while (iVar10 - 0x16U <= uVar7) {
      uVar7 = (uint)(byte)param_2[iVar10] | uVar7 << 8;
      iVar10 = iVar10 + 1;
    }
    uVar7 = (uint)(byte)param_2[iVar10];
    iVar15 = iVar10 + 1;
    while ((uint)(iVar15 - iVar10) <= uVar7) {
      uVar7 = (uint)(byte)param_2[iVar15] | uVar7 << 8;
      iVar15 = iVar15 + 1;
    }
    uVar7 = (uint)(byte)param_2[iVar15];
    iVar10 = iVar15 + 1;
    while (iVar11 = iVar10 + 1, (uint)(iVar10 - iVar15) <= uVar7) {
      uVar7 = (uint)(byte)param_2[iVar10] | uVar7 << 8;
      iVar10 = iVar11;
    }
    uVar7 = (uint)(byte)param_2[iVar10];
    for (; (uint)(iVar11 - iVar10) <= uVar7; iVar11 = iVar11 + 1) {
      uVar7 = (uint)(byte)param_2[iVar11] | uVar7 << 8;
    }
    cVar16 = '\0';
    iVar15 = CONCAT31(CONCAT21(CONCAT11(param_2[iVar11 + 2],param_2[iVar11 + 3]),param_2[iVar11 + 4]
                              ),param_2[iVar11 + 5]);
    FUN_ram_02e6869e("CodecID:%d\n",iVar15);
    iVar11 = iVar11 + 6;
    cVar6 = '\0';
    uVar7 = 0;
    uVar12 = 0;
    uVar14 = 0;
  }
  else if (sVar5 == 4) {
    uVar13 = CONCAT31(CONCAT21(CONCAT11(param_2[0x20],param_2[0x21]),param_2[0x22]),param_2[0x23]);
    uVar14 = (uint)CONCAT11(param_2[0x28],param_2[0x29]);
    uVar12 = (uint)CONCAT11(param_2[0x2a],param_2[0x2b]);
    *(uint *)(param_4 + 4) = (uint)CONCAT11(param_2[0x30],param_2[0x31]);
    iVar10 = (CONCAT11(param_2[0x34],param_2[0x35]) & 0x1fff) << 3;
    param_4[0xe] = (char)iVar10;
    param_4[0xf] = (char)((uint)iVar10 >> 8);
    uVar4 = param_2[0x36];
    param_4[2] = param_2[0x37];
    param_4[3] = uVar4;
    iVar15 = CONCAT31(CONCAT21(CONCAT11(param_2[0x3e],param_2[0x3f]),param_2[0x40]),param_2[0x41]);
    FUN_ram_02e6869e("CodecID: %c%c%c%c\n",param_2[0x3e],param_2[0x3f],param_2[0x40],param_2[0x41]);
    uVar7 = (uint)(byte)param_2[0x45];
    iVar10 = 0x46;
    while (iVar10 - 0x45U <= uVar7) {
      uVar7 = (uint)(byte)param_2[iVar10] | uVar7 << 8;
      iVar10 = iVar10 + 1;
    }
    uVar7 = (uint)(byte)param_2[iVar10];
    iVar9 = iVar10 + 1;
    while ((uint)(iVar9 - iVar10) <= uVar7) {
      uVar7 = (uint)(byte)param_2[iVar9] | uVar7 << 8;
      iVar9 = iVar9 + 1;
    }
    uVar7 = (uint)(byte)param_2[iVar9];
    iVar10 = iVar9 + 1;
    while (iVar11 = iVar10 + 1, (uint)(iVar10 - iVar9) <= uVar7) {
      uVar7 = (uint)(byte)param_2[iVar10] | uVar7 << 8;
      iVar10 = iVar11;
    }
    uVar7 = (uint)(byte)param_2[iVar10];
    for (; (uint)(iVar11 - iVar10) <= uVar7; iVar11 = iVar11 + 1) {
      uVar7 = (uint)(byte)param_2[iVar11] | uVar7 << 8;
    }
    cVar16 = '\0';
    cVar6 = '\0';
    uVar7 = 0;
  }
  else {
    if (sVar5 != 5) {
      return 0xfffffff9;
    }
    uVar13 = CONCAT31(CONCAT21(CONCAT11(param_2[0x20],param_2[0x21]),param_2[0x22]),param_2[0x23]);
    uVar14 = (uint)CONCAT11(param_2[0x28],param_2[0x29]);
    uVar12 = (uint)CONCAT11(param_2[0x2a],param_2[0x2b]);
    uVar7 = (uint)CONCAT11(param_2[0x2c],param_2[0x2d]);
    *(uint *)(param_4 + 4) = (uint)CONCAT11(param_2[0x32],param_2[0x33]);
    uVar4 = param_2[0x3a];
    param_4[0xe] = param_2[0x3b];
    param_4[0xf] = uVar4;
    uVar4 = param_2[0x3c];
    param_4[2] = param_2[0x3d];
    param_4[3] = uVar4;
    iVar15 = CONCAT31(CONCAT21(CONCAT11(param_2[0x42],param_2[0x43]),param_2[0x44]),param_2[0x45]);
    FUN_ram_02e6869e("CodecID: %c%c%c%c\n",param_2[0x42],param_2[0x43],param_2[0x44],param_2[0x45]);
    cVar16 = param_2[0x49];
    cVar6 = param_2[0x46];
    if (cVar16 == '\0') {
      iVar11 = 0x4a;
    }
    else {
      iVar11 = (int)(uVar14 * uVar12) / (int)uVar7 + 0x4a;
    }
    iVar11 = iVar11 + 4;
  }
  if (iVar15 != 0x636f6f6b) {
    if ((iVar15 == 0x72616163) || (iVar15 == 0x72616370)) {
      *param_4 = 0x80;
      param_4[1] = 1;
      param_4[0x12] = 1;
      param_4[0x13] = 0;
      return 0;
    }
    return 0xfffffff9;
  }
  *param_4 = 0x40;
  param_4[1] = 0x30;
  iVar10 = (uVar7 & 0x1fff) << 3;
  param_4[0x12] = (char)iVar10;
  param_4[0x13] = (char)((uint)iVar10 >> 8);
  cVar1 = param_2[iVar11];
  bVar3 = param_2[iVar11 + 3];
  uVar2 = (uint)CONCAT11(param_2[iVar11 + 4],param_2[iVar11 + 5]) / (uint)*(ushort *)(param_4 + 2);
  param_4[0x14] = (char)uVar2;
  param_4[0x15] = (char)(uVar2 >> 8);
  uVar4 = param_2[iVar11 + 6];
  param_4[0x16] = param_2[iVar11 + 7];
  param_4[0x17] = uVar4;
  if ((cVar1 != '\0') && (2 < bVar3)) {
    uVar4 = param_2[iVar11 + 0xc];
    param_4[0x18] = param_2[iVar11 + 0xd];
    param_4[0x19] = uVar4;
    uVar4 = param_2[iVar11 + 0xe];
    param_4[0x1a] = param_2[iVar11 + 0xf];
    param_4[0x1b] = uVar4;
  }
  if (param_1 == 0) {
    return 0;
  }
  *(char *)(param_1 + 0x104) = cVar6;
  if (cVar6 == '\0') {
    uVar13 = 0;
    goto LAB_ram_02d87886;
  }
  *(short *)(param_1 + 0xcc) = (short)uVar14;
  *(short *)(param_1 + 0xca) = (short)uVar12;
  *(short *)(param_1 + 200) = (short)uVar7;
  *(char *)(param_1 + 0x105) = cVar16;
  FUN_ram_02d12b30(uVar12);
  uVar17 = FUN_ram_02d14fb0();
  uVar17 = FUN_ram_02d13f08(uVar17,0,0x40ed4c00);
  FUN_ram_02d12bec(uVar13);
  uVar18 = FUN_ram_02d14fb0();
  FUN_ram_02d136b8(uVar17,uVar18);
  uVar13 = FUN_ram_02d15058();
  *(undefined4 *)(param_1 + 0xdc) = uVar13;
  if (uVar7 == 0) {
    return 0xfffffff9;
  }
  if ((cVar16 == '\0') && ((int)(uVar14 * uVar12) / (int)uVar7 != 0)) {
    iVar10 = FUN_ram_02d1b476();
    *(int *)(param_1 + 0xd0) = iVar10;
    if (iVar10 != 0) {
      iVar10 = FUN_ram_02d87314(iVar10,*(undefined2 *)(param_1 + 200),
                                *(undefined2 *)(param_1 + 0xca),*(undefined2 *)(param_1 + 0xcc));
      if (iVar10 != 0) {
        return 0xfffffff9;
      }
      goto LAB_ram_02d877fc;
    }
    uVar13 = 0xfffffffa;
  }
  else {
LAB_ram_02d877fc:
    uVar13 = 0;
  }
  iVar10 = FUN_ram_02d1b476(0x13400);
  *(int *)(param_1 + 0xf4) = iVar10;
  if (iVar10 == 0) {
    uVar13 = 0xfffffffa;
  }
  *(int *)(param_1 + 0xf8) = iVar10 + 0x13400;
  uVar7 = (uint)*(ushort *)(param_1 + 200);
  *(short *)(param_1 + 0xd4) =
       (short)((int)((uint)*(ushort *)(param_1 + 0xcc) * (uint)*(ushort *)(param_1 + 0xca)) /
              (int)uVar7);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0xd6) = 0;
  if (uVar7 == 0) {
    return 0xfffffff9;
  }
  uVar7 = *(ushort *)(param_1 + 0xca) / uVar7;
  *(char *)(param_1 + 0xd8) = (char)uVar7;
  *(char *)(param_1 + 0xd9) = (char)(uVar7 << 2);
  uVar8 = FUN_ram_02d1b476((*(ushort *)(param_1 + 0xcc) + 2) * 4);
  *(undefined4 *)(param_1 + 0x108) = uVar8;
LAB_ram_02d87886:
  *param_4 = 0x40;
  param_4[1] = 0x30;
  FUN_ram_02d2cf62(5,&local_34);
  FUN_ram_02e472a8(2,local_34,param_4);
  return uVar13;
}
