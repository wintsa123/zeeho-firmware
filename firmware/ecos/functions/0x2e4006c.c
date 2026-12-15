// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e38298、FUN_ram_02e3be62、FUN_ram_02e3fc44、FUN_ram_02d74234、FUN_ram_02d7421c，操作全局量 LAB_ram_02e406a2、LAB_ram_02e406bc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e4006c
// 地址：0x2e4006c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e4006c(void)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  int unaff_gp;
  char local_6d;
  uint local_6c [4];
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  uVar20 = *(uint *)(*(int *)(unaff_gp + 0xf40) + 0x38);
  if (*(char *)(unaff_gp + -0x1ecee) == '\0') {
    return;
  }
  FUN_ram_02e38298(*(undefined4 *)(unaff_gp + -0x1ed4c),&local_6d);
  if (local_6d != '\x01') {
    if (*(byte *)(unaff_gp + 0xece) - 2 < 2) {
      return;
    }
    cVar6 = *(char *)(unaff_gp + 0xe9c);
    if (cVar6 == '\0') {
      uVar19 = 0x801;
    }
    else if (cVar6 == '\x01') {
      uVar19 = *(ushort *)(unaff_gp + 0xf10) | 0x4000;
    }
    else if (cVar6 == '\x02') {
      uVar19 = (uint)(ushort)(*(short *)(unaff_gp + 0xf12) << 8 | 0x8f);
    }
    else {
      uVar19 = 0x8080;
    }
    if (uVar19 != (uVar20 & 0xffff)) {
      *(uint *)(*(int *)(unaff_gp + 0xf40) + 0x38) = uVar19;
    }
    if ((*(char *)(unaff_gp + 0xf2c) != '\x10') || (1 < *(byte *)(unaff_gp + 0xf2d) - 2))
    goto LAB_ram_02e406a2;
    FUN_ram_02e3be62(1,local_6c);
    bVar5 = (char)local_6c[0] - 1;
    if (2 < bVar5) {
      bVar5 = 2;
    }
    local_6c[0] = CONCAT31(local_6c[0]._1_3_,bVar5);
    iVar22 = unaff_gp + 0xecc + (uint)bVar5;
    cVar6 = *(char *)(iVar22 + 0x68);
    cVar1 = *(char *)(iVar22 + 0x6b);
    if (cVar6 == -0x80) {
      if (cVar1 == -0x80) {
LAB_ram_02e406bc:
        if (*(byte *)(unaff_gp + 0xe9c) < 3) goto LAB_ram_02e406a2;
      }
    }
    else if ((cVar6 == -0x6c) && (cVar1 == ',')) goto LAB_ram_02e406bc;
    if ((((*(char *)(iVar22 + 0x62) == '\x01') && (*(byte *)(iVar22 + 0x65) < 2)) &&
        ((uint)bVar5 < (uint)*(byte *)(unaff_gp + 0xf2d))) &&
       ((((bVar5 = *(byte *)(unaff_gp + 0xe9d), bVar5 != 1 || (cVar6 != -0x6c)) || (cVar1 != ','))
        && (FUN_ram_02e3fc44(), 1 < bVar5)))) {
      *(byte *)(unaff_gp + 0xe9d) = bVar5 - 1;
    }
LAB_ram_02e406a2:
    bVar5 = *(char *)(unaff_gp + 0xe9c) + 1;
    if (0x78 < bVar5) {
      bVar5 = 0;
    }
    *(byte *)(unaff_gp + 0xe9c) = bVar5;
    return;
  }
  iVar22 = FUN_ram_02d74234();
  if ((iVar22 == 0) && (iVar22 = FUN_ram_02d7421c(), iVar22 == 0)) {
    bVar5 = *(byte *)(unaff_gp + 0x7acc) >> 6;
    bVar7 = bVar5 & 1;
    if ((bVar5 & 1) != 0) {
      bVar5 = FUN_ram_02d7415c();
      bVar5 = bVar5 & 0xf;
      *(byte *)(unaff_gp + 0xe9b) = bVar5;
      if (bVar5 != 0) {
        cVar6 = FUN_ram_02d7412c();
        goto LAB_ram_02e400d4;
      }
      goto LAB_ram_02e400dc;
    }
    *(byte *)(unaff_gp + 0xe9b) = bVar7;
  }
  else {
    bVar5 = FUN_ram_02d74144();
    bVar5 = bVar5 & 0xf;
    cVar6 = FUN_ram_02d7412c();
LAB_ram_02e400d4:
    *(byte *)(unaff_gp + 0xe9b) = bVar5 | cVar6 << 4;
LAB_ram_02e400dc:
    bVar7 = FUN_ram_02d741a4();
  }
  *(byte *)(unaff_gp + 0xe9a) = bVar7;
  bVar5 = *(byte *)(unaff_gp + 0xf0a);
  uVar20 = *(byte *)(unaff_gp + 0xe9b) & 0xf;
  bVar8 = *(byte *)(unaff_gp + 0xe9b) >> 4;
  bVar23 = *(byte *)(unaff_gp + 0xe9a) & 1;
  bVar7 = *(byte *)(unaff_gp + 0xecc);
  bVar3 = *(byte *)(unaff_gp + 0xe99) != bVar7;
  if (bVar3) {
    *(byte *)(unaff_gp + 0xe99) = bVar7;
  }
  cVar6 = '\0';
  if (*(int *)(unaff_gp + 0x201fc) != 2) {
    cVar6 = '\x11';
  }
  if ((*(char *)(unaff_gp + 0xf04) == cVar6) &&
     (!bVar3 && (bVar5 == bVar23 &&
                ((*(byte *)(unaff_gp + 0xf03) & 3) == bVar8 && *(byte *)(unaff_gp + 0xf05) == uVar20
                )))) goto LAB_ram_02e40540;
  *(char *)(unaff_gp + 0xf05) = (char)uVar20;
  *(char *)(unaff_gp + 0xf04) = cVar6;
  if (*(byte *)(unaff_gp + 0xece) - 2 < 2) {
    bVar8 = bVar8 | 0x80;
  }
  if (*(byte *)(unaff_gp + 0xf03) != bVar8) {
    *(byte *)(unaff_gp + 0xf03) = bVar8;
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    if (bVar8 == 3) {
      puVar10 = &DAT_ram_02eb23e0;
    }
    else if (bVar8 < 4) {
      if (bVar8 == 1) {
        puVar10 = &DAT_ram_02eb2404;
      }
      else {
        if (bVar8 < 2) goto LAB_ram_02e401bc;
        puVar10 = &DAT_ram_02eb23f2;
      }
    }
    else {
      if (bVar8 == 0x80) {
LAB_ram_02e401bc:
        *(undefined4 *)(*(int *)(unaff_gp + 0xf40) + 0x50) = 0;
        goto LAB_ram_02e401cc;
      }
      if ((bVar8 < 0x80) || (0x83 < bVar8)) goto LAB_ram_02e401cc;
      puVar10 = &DAT_ram_02eb23cc;
    }
    FUN_ram_02e3fbf6(puVar10);
  }
LAB_ram_02e401cc:
  if (bVar5 != bVar23) {
    *(byte *)(unaff_gp + 0xf0a) = bVar23;
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    *(undefined1 *)(unaff_gp + 0xf0b) = 1;
  }
  bVar5 = *(byte *)(unaff_gp + 0xf03);
  uVar19 = (uint)bVar5;
  cVar1 = *(char *)(unaff_gp + 0xf0f);
  if (*(int *)(unaff_gp + 0xed8) == 0) {
    uVar21 = 0;
    if (cVar6 != '\0') {
      if (cVar6 == '\x01') {
        uVar21 = 2;
      }
      else {
        uVar21 = 1;
      }
    }
    uVar2 = *(ushort *)(&DAT_ram_02eb23c4 + uVar20 * 2);
    uVar12 = (bVar5 >> 1 & 1 | (uVar19 & 1) << 1) << 8;
    iVar22 = FUN_ram_02e3fc20(uVar21 | uVar2 & 0xfffffcff | uVar12);
    *(uint *)(unaff_gp + 0xf14) = uVar21 | uVar2 & 0xfff03cff | uVar12 | iVar22 << 0xe;
    *(undefined1 *)(unaff_gp + 0xf01) = *(undefined1 *)(unaff_gp + 0xf00);
    uVar9 = 1;
  }
  else {
    uVar21 = 7;
    switch(cVar6) {
    case '\0':
      uVar21 = 8;
      break;
    case '\x01':
    case '\x02':
      uVar21 = 0xb;
      break;
    case '\x03':
    case '\x04':
      uVar21 = 1;
    }
    if (*(char *)(unaff_gp + 0xecd) == '\x01') {
      uVar21 = uVar21 | 0x10;
    }
    *(uint *)(unaff_gp + 0xf14) = uVar21 | *(ushort *)(&DAT_ram_02eb23bc + uVar20 * 2);
    uVar9 = 0;
    *(undefined1 *)(unaff_gp + 0xf01) = 0;
  }
  if (cVar1 != '\x02') {
    *(undefined1 *)(unaff_gp + 0xf0f) = uVar9;
  }
  uVar4 = (ushort)((uVar19 & 3) << 1) | (ushort)(uVar20 << 3);
  uVar2 = uVar4 | 0x40;
  uVar21 = (uint)(short)uVar2;
  *(ushort *)(unaff_gp + 0xf10) = uVar2;
  uVar12 = -(uint)uVar2 - 0x58 & 0x7e;
  uVar2 = (ushort)uVar12;
  *(ushort *)(unaff_gp + 0xf12) = uVar2;
  iVar22 = 7;
  uVar16 = 0;
  do {
    iVar22 = iVar22 + -1;
    uVar16 = uVar16 + (uVar21 & 1);
    uVar21 = uVar21 >> 1;
  } while (iVar22 != 0);
  if ((uVar16 & 1) == 0) {
    *(ushort *)(unaff_gp + 0xf10) = uVar4 | 0xc0;
  }
  iVar22 = 7;
  uVar21 = 0;
  do {
    iVar22 = iVar22 + -1;
    uVar21 = uVar21 + (uVar12 & 1);
    uVar12 = uVar12 >> 1;
  } while (iVar22 != 0);
  if ((uVar21 & 1) == 0) {
    *(ushort *)(unaff_gp + 0xf12) = uVar2 | 0x80;
  }
  uVar12 = (uint)(*(char *)(unaff_gp + 0xf0f) == '\x01');
  iVar22 = *(int *)(unaff_gp + 0xf40);
  uVar21 = *(uint *)(unaff_gp + 0xf14);
  *(uint *)(iVar22 + 0x3c) = uVar21 & 0x3fff;
  *(uint *)(iVar22 + 0x40) = uVar21 >> 0xe;
  bVar8 = *(byte *)(unaff_gp + 0xf00);
  *(uint *)(iVar22 + 8) =
       *(uint *)(iVar22 + 8) & 0xffffff0f |
       (uint)*(byte *)(unaff_gp + 0xf01) << 6 | (uint)bVar8 << 7 | uVar12 << 5 | uVar12 << 4;
  *(uint *)(iVar22 + 0x130) = *(uint *)(iVar22 + 0x130) & 0xfffffeff | (uint)bVar8 << 8;
  *(undefined4 *)(unaff_gp + 0xf20) = 0;
  if ((bVar7 == 7) || ((bVar7 & 0xfb) == 0)) {
    cVar6 = *(char *)(unaff_gp + 0xf04);
    if (cVar6 == '\0') {
      uVar21 = 0;
    }
    else {
      uVar21 = 2;
      if (cVar6 != '\x01') {
        uVar21 = 1;
      }
    }
    uVar21 = (uint)*(ushort *)(&DAT_ram_02eb23b4 + uVar20 * 2) |
             (bVar5 >> 1 & 1 | (uVar19 & 1) << 1) << 8 | uVar21;
    iVar11 = FUN_ram_02e3fc20(uVar21);
    *(uint *)(unaff_gp + 0xf20) = uVar21 | iVar11 << 0xe;
    if ((bVar7 != 7) && ((bVar7 & 0xfb) != 0)) goto LAB_ram_02e40354;
    uVar21 = 0;
    if (cVar6 != '\0') {
      if (cVar6 == '\x01') {
        uVar21 = 2;
      }
      else {
        uVar21 = 1;
      }
    }
    if (*(byte *)(unaff_gp + 0xf07) != 0) {
      uVar21 = uVar21 | 8;
    }
    uVar14 = (uint)(byte)(*(char *)(unaff_gp + 0xf09) << 6);
    uVar18 = 0x32;
    uVar16 = uVar14 | (*(byte *)(unaff_gp + 0xf08) & 0xf) << 8 | 0x10 |
             (*(byte *)(unaff_gp + 0xf07) & 0xf) << 0xc;
    uVar13 = uVar16 | uVar21;
    uVar12 = *(byte *)(unaff_gp + 0xf06) | 0xe;
    uVar19 = (uVar19 & 3) << 4;
    uVar17 = *(ushort *)(&DAT_ram_02eb23ac + uVar20 * 2) | uVar19 | uVar12;
    local_6c[0] = 0x80;
    local_6c[1] = 8;
    local_6c[2] = uVar14 | 0x10 | uVar21;
    local_6c[3] = uVar16 >> 8;
    local_5c = *(ushort *)(&DAT_ram_02eb23ac + uVar20 * 2) & 0xff | uVar19 | uVar12;
    local_58 = 0;
    local_54 = 0;
    iVar11 = 6;
    local_50 = *(uint *)(iVar22 + 0x94) & 0xff;
    local_4c = *(uint *)(iVar22 + 0x98) & 0xff;
    local_48 = *(uint *)(iVar22 + 0x9c) & 0xff;
    local_44 = *(uint *)(iVar22 + 0xa0) & 0xff;
    local_40 = *(uint *)(iVar22 + 0xa4) & 0xff;
    local_3c = *(uint *)(iVar22 + 0xa8) & 0xff;
    local_38 = *(uint *)(iVar22 + 0xac) & 0xff;
    local_34 = *(uint *)(iVar22 + 0xb0) & 0xff;
    uVar20 = 0x3f;
    do {
      uVar19 = uVar20 ^ uVar18;
      uVar18 = uVar18 >> 1;
      uVar20 = uVar20 >> 1;
      if ((uVar19 & 1) != 0) {
        uVar20 = uVar20 ^ 0x30;
      }
      iVar11 = iVar11 + -1;
      iVar15 = 0;
    } while (iVar11 != 0);
    do {
      iVar11 = 8;
      uVar19 = local_6c[iVar15];
      do {
        uVar21 = uVar19 ^ uVar20;
        uVar19 = uVar19 >> 1;
        uVar20 = uVar20 >> 1;
        if ((uVar21 & 1) != 0) {
          uVar20 = uVar20 ^ 0x30;
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      local_6c[iVar15] = uVar19;
      iVar15 = iVar15 + 1;
    } while (iVar15 != 0xf);
    uVar19 = uVar20 >> 1;
    if ((uVar20 & 1) == 0) {
      uVar19 = uVar19 ^ 0x30;
    }
    uVar20 = uVar19 >> 1;
    if ((uVar19 & 1) == 0) {
      uVar20 = uVar20 ^ 0x30;
    }
    uVar20 = uVar20 << 10 | 0x300;
    uVar19 = 0x880;
  }
  else {
LAB_ram_02e40354:
    uVar20 = 0;
    uVar17 = 0;
    uVar13 = 0;
    uVar19 = 0;
  }
  *(uint *)(iVar22 + 0x13c) = *(uint *)(iVar22 + 0x13c) & 0xffff0000;
  *(uint *)(iVar22 + 0x13c) = *(uint *)(iVar22 + 0x13c) | uVar19;
  *(uint *)(iVar22 + 0x140) = *(uint *)(iVar22 + 0x140) & 0xffff0000;
  *(uint *)(iVar22 + 0x140) = uVar13 | *(uint *)(iVar22 + 0x140);
  *(uint *)(iVar22 + 0x144) = *(uint *)(iVar22 + 0x144) & 0xffff0000;
  *(uint *)(iVar22 + 0x144) = uVar17 | *(uint *)(iVar22 + 0x144);
  *(uint *)(iVar22 + 0x148) = *(uint *)(iVar22 + 0x148) & 0xffff0000;
  *(uint *)(iVar22 + 0x148) = uVar20 | *(uint *)(iVar22 + 0x148);
  *(uint *)(iVar22 + 0x130) =
       *(uint *)(iVar22 + 0x130) & 0xffff7fff | (uint)*(byte *)(unaff_gp + 0xf0e) << 0xf;
LAB_ram_02e40540:
  if (((1 < *(byte *)(unaff_gp + 0xece) - 2) && (*(char *)(unaff_gp + 0xf2c) == '\x10')) &&
     (*(byte *)(unaff_gp + 0xf2d) - 2 < 2)) {
    FUN_ram_02e3be62(1,local_6c);
    bVar5 = (char)local_6c[0] - 1;
    if (2 < bVar5) {
      bVar5 = 2;
    }
    local_6c[0] = CONCAT31(local_6c[0]._1_3_,bVar5);
    iVar22 = unaff_gp + 0xecc + (uint)bVar5;
    if (((((*(char *)(iVar22 + 0x62) == '\x01') && (*(byte *)(iVar22 + 0x65) < 2)) &&
         ((uint)bVar5 < (uint)*(byte *)(unaff_gp + 0xf2d))) &&
        (((bVar5 = *(byte *)(unaff_gp + 0xe9d), bVar5 != 1 || (*(char *)(iVar22 + 0x68) != -0x6c))
         || (*(char *)(iVar22 + 0x6b) != ',')))) && (FUN_ram_02e3fc44(), 1 < bVar5)) {
      *(byte *)(unaff_gp + 0xe9d) = bVar5 - 1;
      return;
    }
  }
  return;
}
