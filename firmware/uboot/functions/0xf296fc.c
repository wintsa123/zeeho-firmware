// 功能：输出参考面板配置报告，包含自动时序、接口、旋转和时钟参数。
// 名称：FUN_00f296fc
// 地址：0xf296fc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00f296fc(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  short sVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  byte bVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ushort *puVar23;
  uint extraout_r3;
  ushort uVar24;
  int iVar25;
  ushort uVar26;
  ushort uVar27;
  uint uVar28;
  ushort uVar29;
  uint uVar30;
  int iVar31;
  ushort *puVar32;
  byte local_13f;
  byte local_13e;
  char local_13d;
  char local_13c;
  char local_13b;
  char local_13a;
  char local_139;
  char local_138;
  char local_137;
  undefined1 uStack_136;
  byte local_135;
  byte local_134;
  undefined1 local_133;
  undefined1 local_132;
  char local_131;
  byte local_130;
  byte local_12f;
  byte local_12e;
  char local_12d;
  undefined1 auStack_12c [2];
  undefined1 auStack_12a [2];
  ushort uStack_128;
  undefined1 auStack_126 [2];
  undefined1 auStack_124 [2];
  undefined1 auStack_122 [2];
  ushort uStack_120;
  ushort local_11e;
  undefined2 local_11c;
  undefined2 local_11a;
  short local_118;
  short local_116;
  ushort local_114;
  ushort local_112;
  short local_110;
  short local_10e;
  int local_10c;
  undefined4 local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  undefined4 local_f4;
  int local_f0;
  int local_ec;
  ushort local_e8 [2];
  ushort local_e4 [2];
  ushort local_e0 [2];
  ushort local_dc [2];
  int local_d8;
  int local_d4;
  uint auStack_d0 [4];
  uint auStack_c0 [4];
  uint uStack_b0;
  uint uStack_ac;
  uint auStack_a8 [3];
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  uint auStack_8c [4];
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint local_68;
  uint local_60;
  uint auStack_5c [4];
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint auStack_40 [4];
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  iVar9 = DAT_00f2a6d0;
  auStack_5c[0] = *DAT_00f2a6cc;
  auStack_5c[1] = DAT_00f2a6cc[1];
  auStack_5c[2] = DAT_00f2a6cc[2];
  auStack_5c[3] = DAT_00f2a6cc[3];
  uStack_4c = DAT_00f2a6cc[4];
  uStack_48 = DAT_00f2a6cc[5];
  uStack_44 = DAT_00f2a6cc[6];
  auStack_d0[0] = DAT_00f2a6cc[7];
  auStack_d0[1] = DAT_00f2a6cc[8];
  auStack_c0[0] = DAT_00f2a6cc[9];
  auStack_c0[1] = DAT_00f2a6cc[10];
  auStack_c0[2] = DAT_00f2a6cc[0xb];
  auStack_c0[3] = DAT_00f2a6cc[0xc];
  uStack_b0 = DAT_00f2a6cc[0xd];
  uStack_ac = DAT_00f2a6cc[0xe];
  auStack_40[0] = DAT_00f2a6cc[0xf];
  auStack_40[1] = DAT_00f2a6cc[0x10];
  auStack_40[2] = DAT_00f2a6cc[0x11];
  auStack_40[3] = DAT_00f2a6cc[0x12];
  uStack_30 = DAT_00f2a6cc[0x13];
  uStack_2c = DAT_00f2a6cc[0x14];
  uStack_28 = DAT_00f2a6cc[0x15];
  uStack_24 = DAT_00f2a6cc[0x16];
  uStack_9c = DAT_00f2a6cc[0x17];
  uStack_98 = DAT_00f2a6cc[0x18];
  uStack_94 = DAT_00f2a6cc[0x19];
  uStack_90 = DAT_00f2a6cc[0x1a];
  auStack_8c[0] = DAT_00f2a6cc[0x1b];
  auStack_8c[1] = DAT_00f2a6cc[0x1c];
  auStack_8c[2] = DAT_00f2a6cc[0x1d];
  auStack_8c[3] = DAT_00f2a6cc[0x1e];
  auStack_d0[2] = DAT_00f2a6cc[0x1f];
  auStack_d0[3] = DAT_00f2a6cc[0x20];
  uStack_7c = DAT_00f2a6cc[0x21];
  uStack_78 = DAT_00f2a6cc[0x22];
  uStack_74 = DAT_00f2a6cc[0x23];
  uStack_70 = DAT_00f2a6cc[0x24];
  auStack_a8[0] = DAT_00f2a6cc[0x25];
  auStack_a8[1] = DAT_00f2a6cc[0x26];
  auStack_a8[2] = DAT_00f2a6cc[0x27];
  local_13f = 0;
  local_13e = 0;
  local_10c = 0;
  local_108 = 0;
  local_f4 = 0;
  local_134 = 0;
  local_133 = 0;
  local_132 = 0;
  local_131 = '\0';
  local_12e = 0;
  uVar22 = (uint)(*(int *)(DAT_00f2a6d0 + 0xc) == 2);
  if (*(char *)(DAT_00f2a6d0 + 4) == '\x05') {
    FUN_00f24c94(&local_13f);
  }
  else if (*(char *)(DAT_00f2a6d0 + 4) == '\x06') {
    FUN_00f25908(&local_13e);
    FUN_00f252d8(&local_10c);
  }
  uVar28 = (uint)*(byte *)(iVar9 + 0x89);
  puVar23 = &uStack_120;
  uVar30 = (uint)*(byte *)(iVar9 + 0x8a);
  puVar32 = &local_11e;
  FUN_00f250d8(auStack_12c,auStack_12a,&uStack_128,auStack_126,auStack_124,auStack_122,puVar23,
               puVar32);
  FUN_00f22164(&local_13d);
  if (*(char *)(iVar9 + 4) == '\x05') {
    FUN_00f26e60(&local_13c);
    FUN_00f24cd4(&local_138);
  }
  else {
    FUN_00f22640();
  }
  FUN_00f227cc(&local_13b);
  FUN_00f22724(&local_13a);
  FUN_00f2275c(&local_139);
  FUN_00f22b88(&local_11c,&local_11a);
  FUN_00f22b40(&local_118,&local_116);
  FUN_00f22aa8(&local_114,&local_112);
  FUN_00f22a60(&local_110,&local_10e);
  FUN_00f27aec(&local_108,&local_104,&local_100,&local_fc,&local_f8);
  FUN_00f2777c(uVar22,&local_137,local_e8,local_e4,local_e0,local_dc);
  FUN_00f27dec(&local_f4,&local_f0,&local_ec);
  FUN_00f28f58(uVar22,&local_137,&uStack_136,&local_d8,&local_d4);
  if ((*(byte *)(iVar9 + 0x8c) & 0xfd) == 0) {
    uVar8 = local_108;
  }
  else {
    uVar8 = local_f4;
  }
  FUN_00f23278(&local_137);
  local_68 = local_100;
  local_60 = local_f8;
  if (local_137 == '\0') {
    FUN_00f22478(&local_135);
  }
  else {
    FUN_00f232e0();
    local_135 = local_135 + 3;
    FUN_00f231a0(&local_134);
    FUN_00f231d0(&local_131);
    FUN_00f23208(&local_132);
    FUN_00f23240(&local_133);
  }
  if (*(char *)(iVar9 + 4) == '\x05') {
    FUN_00f26efc();
    FUN_00f26f28(&local_12f);
  }
  else if (*(char *)(iVar9 + 4) == '\x06') {
    FUN_00f25d34();
    FUN_00f25d94(&local_12f);
  }
  else {
    FUN_00f26f54(&local_130);
    FUN_00f26f80(&local_12f);
    FUN_00f26094(&local_12e);
  }
  sVar17 = *(short *)((int)auStack_40 + DAT_00f2a6d4 + 0x20) -
           *(short *)((int)auStack_40 + DAT_00f2a800 + 0x20);
  sVar18 = *(short *)((int)auStack_40 + DAT_00f2a6dc + 0x20) -
           *(short *)((int)&uStack_24 + DAT_00f2a6dc);
  FUN_00f19ce4(DAT_00f2a6d8);
  FUN_00f19ce4(DAT_00f2a6e0);
  FUN_00f19ce4(DAT_00f2a6e4);
  uVar20 = (uint)*(byte *)(iVar9 + 4);
  if (uVar20 == 5) {
    uVar14 = auStack_d0[local_13f];
LAB_00f29a90:
    uVar20 = auStack_5c[uVar20];
  }
  else {
    if (uVar20 == 6) {
      uVar14 = auStack_8c[local_13e];
      goto LAB_00f29a90;
    }
    uVar14 = DAT_00f2a6e8;
    if (uVar20 < 7) goto LAB_00f29a90;
    uVar20 = DAT_00f2a6ec;
  }
  if (uVar28 < 3) {
    uVar21 = auStack_c0[uVar28 + 6];
  }
  else {
    uVar21 = DAT_00f2a6ec;
  }
  FUN_00f19ce4(DAT_00f2a6f0,uVar14,uVar20,uVar21,uVar28,uVar30);
  uVar28 = (uint)*(byte *)(iVar9 + 7);
  uVar11 = DAT_00f2a6fc;
  if ((*(byte *)(iVar9 + 5) & 0x10) == 0) {
    uVar11 = DAT_00f2a6f4;
  }
  FUN_00f19ce4(DAT_00f2a6f8,auStack_c0[(*(byte *)(iVar9 + 5) & 0xf) + 3],uVar11,
               *(undefined1 *)(iVar9 + 0x88),uVar28,uVar30);
  FUN_00f19ce4(DAT_00f2a700,*(undefined1 *)(iVar9 + 0x8b));
  if ((*(byte *)(iVar9 + 5) & 0xf) != 0) {
    if (*(char *)(DAT_00f2a6d0 + 8) == '\0') {
      uVar11 = 0x42;
    }
    else {
      uVar11 = 0x46;
    }
    if (*(char *)(iVar9 + 9) == '\0') {
      uVar13 = 0x42;
    }
    else {
      uVar13 = 0x46;
    }
    FUN_00f19ce4(DAT_00f2a704,uVar11,uVar13,DAT_00f2a6d0,uVar28,uVar30);
  }
  uVar11 = FUN_00f261b0();
  uVar13 = FUN_00f260e8();
  iVar25 = DAT_00f2a6d0;
  FUN_00f19ce4(DAT_00f2a708,uVar11,uVar13);
  FUN_00f19ce4(DAT_00f2a70c,*(undefined2 *)(iVar9 + 0x68),*(undefined2 *)(iVar9 + 0x76));
  if (*(char *)(iVar9 + 8) == '\0') {
    uVar10 = 0x42;
  }
  else {
    uVar10 = 0x46;
  }
  FUN_00f19ce4(DAT_00f2a710,uVar10,*(undefined2 *)(iVar9 + 0x6c),*(undefined2 *)(iVar9 + 0x6a));
  if (*(char *)(iVar9 + 9) == '\0') {
    uVar10 = 0x42;
  }
  else {
    uVar10 = 0x46;
  }
  FUN_00f19ce4(DAT_00f2a714,uVar10,*(undefined2 *)(iVar9 + 0x7a),*(undefined2 *)(iVar9 + 0x78));
  iVar5 = FUN_00f261b0();
  iVar6 = FUN_00f260e8();
  iVar31 = iVar6 * iVar5 * 0x3c;
  iVar7 = FUN_00f59074(iVar31,DAT_00f2a718);
  FUN_00f19ce4(DAT_00f2a71c,iVar31,iVar7 + iVar31,iVar6 * iVar5 * 0x32);
  uVar4 = *(undefined2 *)(iVar9 + 0x82);
  uVar2 = *(undefined2 *)(iVar9 + 0x84);
  uVar3 = FUN_00f58e68(uVar4,10000);
  FUN_00f59054(uVar4,10000);
  uVar4 = FUN_00f58e68(uVar2,10000);
  FUN_00f59054(uVar2,10000);
  uVar20 = extraout_r1_00 & 0xffff;
  FUN_00f19ce4(DAT_00f2a720,uVar3,extraout_r1 & 0xffff,uVar4,uVar20);
  FUN_00f19ce4(DAT_00f2a6d8);
  FUN_00f19ce4(DAT_00f2a724,auStack_c0[*(int *)(iVar9 + 0xc)]);
  iVar5 = iVar9 + *(int *)(iVar9 + 0xc) * 2;
  FUN_00f19ce4(DAT_00f2a728,*(undefined2 *)(iVar5 + 0x60),*(undefined2 *)(iVar5 + 0x6e));
  FUN_00f19ce4(DAT_00f2a72c,*(undefined2 *)(iVar9 + 0x68),*(undefined2 *)(iVar9 + 0x76));
  uVar28 = (uint)*(ushort *)(iVar9 + 0x6c);
  if (*(char *)(iVar9 + 8) != '\0') {
    uVar28 = ((uint)*(ushort *)(iVar25 + *(int *)(iVar25 + 0xc) * 2 + 0x60) -
             (uint)*(ushort *)(iVar9 + 0x68)) - uVar28;
  }
  FUN_00f19ce4(DAT_00f2a730,uVar28);
  if (*(char *)(iVar9 + 9) == '\0') {
    uVar28 = (uint)*(ushort *)(DAT_00f2a6d0 + *(int *)(DAT_00f2a6d0 + 0xc) * 2 + 0x7a);
    uVar14 = ((uint)*(ushort *)(DAT_00f2a6d0 + *(int *)(DAT_00f2a6d0 + 0xc) * 2 + 0x6e) -
             (uint)*(ushort *)(iVar9 + 0x76)) - uVar28;
  }
  else {
    uVar14 = (uint)*(ushort *)(DAT_00f2a6d0 + *(int *)(DAT_00f2a6d0 + 0xc) * 2 + 0x7a);
    uVar28 = ((uint)*(ushort *)(DAT_00f2a6d0 + *(int *)(DAT_00f2a6d0 + 0xc) * 2 + 0x6e) -
             (uint)*(ushort *)(iVar9 + 0x76)) - uVar14;
  }
  FUN_00f19ce4(DAT_00f2a734,uVar28,uVar14);
  if (*(char *)(iVar9 + 4) == '\x06') {
    if (*(char *)(iVar9 + 0x8c) != '\x03') goto LAB_00f29d8c;
  }
  else if (*(char *)(iVar9 + 0x8c) == '\0') {
LAB_00f29d8c:
    uVar20 = local_fc;
    uVar30 = local_f8;
    FUN_00f19ce4(DAT_00f2a738,local_108,local_104,local_100,local_fc,local_f8);
    iVar25 = uVar22 * 0x14 + iVar9;
    if ((*(byte *)(iVar25 + 0x14) & 0xf) != 0) {
      uVar20 = *(uint *)(iVar25 + 0x20);
      uVar30 = *(uint *)(iVar25 + 0x24);
      FUN_00f19ce4(DAT_00f2a73c,*(byte *)(iVar25 + 0x14) & 0xf,*(undefined4 *)(iVar25 + 0x18),
                   *(undefined4 *)(iVar25 + 0x1c),uVar20,uVar30);
    }
    iVar25 = uVar22 * 0x14 + iVar9;
    if (*(byte *)(iVar25 + 0x14) >> 4 == 2) {
      uVar20 = (uint)*(byte *)(iVar25 + 0x15);
      puVar23 = (ushort *)(uint)*(byte *)(iVar25 + 0x16);
      uVar30 = local_68 >> 8 & 0xff;
      puVar32 = (ushort *)(uint)*(byte *)(iVar25 + 0x17);
      uVar11 = FUN_00f59074(uVar20 * 200,uVar30);
      FUN_00f59294(uVar20 * 200,uVar30);
      uVar13 = FUN_00f59074(DAT_00f2a740,local_60 & 0x1f);
      iVar25 = FUN_00f59074(uVar13,((int)puVar23 + 3U) * 4);
      uVar30 = ((int)puVar32 + 1U) * iVar25;
      FUN_00f19ce4(DAT_00f2a744,2,uVar11,extraout_r1_01,uVar20,uVar30,puVar23,puVar32);
    }
  }
  if (*(char *)(iVar9 + 4) == '\x06') {
    if (*(char *)(iVar9 + 0x8c) != '\x02') goto LAB_00f29eb4;
  }
  else if (*(char *)(iVar9 + 0x8c) == '\x01') {
LAB_00f29eb4:
    FUN_00f19ce4(DAT_00f2a748,local_f4,local_f0,local_ec,uVar20,uVar30,puVar23,puVar32);
    iVar25 = uVar22 * 0xc + iVar9;
    cVar1 = *(char *)(iVar25 + 0x3c);
    if ((cVar1 != '\0') || (*(char *)(iVar25 + 0x3d) != '\0')) {
      FUN_00f19ce4(DAT_00f2a74c,cVar1,*(undefined1 *)(uVar22 * 0xc + iVar9 + 0x3d),0xc,uVar20,uVar30
                   ,puVar23,puVar32);
    }
  }
  if (*(char *)(iVar9 + 4) == '\x06') {
    iVar25 = local_10c + 1;
    if (*(char *)(DAT_00f2a6d0 + 0x8c) == '\0' || *(char *)(DAT_00f2a6d0 + 0x8c) == '\x03') {
      uVar11 = local_f4;
    }
    else {
      uVar11 = local_108;
    }
    uVar11 = FUN_00f58e68(uVar11,iVar25);
    FUN_00f19ce4(DAT_00f2a750,iVar25,uVar11);
    if (*(char *)(iVar9 + 0x54) != '\0') {
      FUN_00f19ce4(DAT_00f2a754,*(char *)(iVar9 + 0x54),*(undefined4 *)(DAT_00f2a6d0 + 0x58),
                   *(undefined4 *)(DAT_00f2a6d0 + 0x5c));
    }
  }
  bVar16 = *(byte *)(iVar9 + 0x10);
  uVar22 = (uint)*(ushort *)(iVar9 + *(int *)(iVar9 + 0xc) * 2 + 0x60);
  uVar28 = (uint)*(ushort *)(iVar9 + *(int *)(iVar9 + 0xc) * 2 + 0x6e);
  iVar5 = (uint)bVar16 * uVar28 * uVar22;
  FUN_00f59054(uVar8,iVar5);
  uVar8 = FUN_00f58e68(uVar8,uVar22);
  uVar8 = FUN_00f58e68(uVar8,uVar28);
  uVar8 = FUN_00f58e68(uVar8,(uint)bVar16);
  uVar11 = FUN_00f58e68(extraout_r1_02 * 1000,iVar5);
  FUN_00f59054(extraout_r1_02 * 1000,iVar5);
  iVar25 = DAT_00f2a6dc;
  uVar13 = FUN_00f58e68(extraout_r1_03 * 1000,iVar5);
  iVar6 = DAT_00f2a800;
  FUN_00f19ce4(DAT_00f2a758,uVar8,uVar11,uVar13);
  iVar5 = DAT_00f2a75c;
  FUN_00f19ce4(DAT_00f2a6d8);
  FUN_00f19ce4(DAT_00f2a760);
  uVar22 = (uint)local_11e - (uint)*(ushort *)((int)auStack_40 + iVar25 + 0x20);
  FUN_00f19ce4(DAT_00f2a764,*(undefined2 *)((int)auStack_40 + iVar6 + 0x20),
               *(undefined2 *)((int)auStack_40 + iVar5 + 0x20),(uint)uStack_120 - (uint)uStack_128,
               uVar22);
  FUN_00f19ce4(DAT_00f2a768,*(undefined2 *)((int)auStack_40 + iVar6 + 0x20),uStack_128);
  FUN_00f19ce4(DAT_00f2a76c,sVar17,uStack_120);
  FUN_00f19ce4(DAT_00f2a770,*(undefined2 *)((int)auStack_40 + iVar5 + 0x20),
               *(undefined2 *)((int)auStack_40 + iVar25 + 0x20));
  FUN_00f19ce4(DAT_00f2a76c,sVar18,local_11e);
  FUN_00f19ce4(DAT_00f2a774,*(ushort *)((int)auStack_40 + DAT_00f2a810 + 0x20) + 1,
               *(ushort *)((int)auStack_40 + DAT_00f2a810 + 0x22) + 1);
  FUN_00f19ce4(DAT_00f2a6d8);
  FUN_00f19ce4(DAT_00f2a778);
  if (*(char *)(iVar9 + 4) == '\x05') {
    uVar8 = DAT_00f2a77c;
LAB_00f2a0f4:
    FUN_00f19ce4(uVar8,(uint)local_130,local_12f);
  }
  else {
    if (*(char *)(iVar9 + 4) == '\x06') {
      uVar8 = DAT_00f2a780;
      goto LAB_00f2a0f4;
    }
    FUN_00f19ce4(DAT_00f2a784,auStack_40[local_130]);
    FUN_00f19ce4(DAT_00f2a788,auStack_40[local_12f]);
    FUN_00f19ce4(DAT_00f2a78c,auStack_40[local_12e]);
    iVar9 = FUN_00f295a0(10);
    iVar25 = FUN_00f295a0(9);
    FUN_00f19ce4(DAT_00f2a790,auStack_c0[iVar9 + 9],10);
    if ((*(byte *)(DAT_00f2a6d0 + 5) & 0xf) != 1) {
      FUN_00f19ce4(DAT_00f2a794,auStack_c0[iVar25 + 9],9);
    }
    if (local_13d == '\x01') {
      FUN_00f26db4(&local_12d);
      if (local_12d == '\x01') {
        iVar9 = FUN_00f295a0(0xb);
        iVar25 = FUN_00f295a0(0xc);
        iVar5 = FUN_00f295a0(0xd);
        iVar6 = FUN_00f295a0(0xe);
        iVar7 = FUN_00f295a0(0xf);
        iVar31 = FUN_00f295a0(0x10);
        FUN_00f19ce4(DAT_00f2a798,0xb,auStack_c0[iVar9 + 9],0xd,auStack_c0[iVar5 + 9],0xf,
                     auStack_c0[iVar7 + 9]);
        uVar8 = 0xc;
        uVar22 = auStack_c0[iVar6 + 9];
        uVar30 = 0x10;
        puVar23 = (ushort *)auStack_c0[iVar31 + 9];
        uVar11 = 0xe;
        uVar28 = auStack_c0[iVar25 + 9];
      }
      else {
        if (local_12d != '\x02') {
          FUN_00f19ce4(DAT_00f2a7a0);
          goto LAB_00f2a354;
        }
        iVar9 = FUN_00f295a0(0x21);
        iVar25 = FUN_00f295a0(0x22);
        iVar5 = FUN_00f295a0(0x23);
        iVar6 = FUN_00f295a0(0x24);
        iVar7 = FUN_00f295a0(0x25);
        iVar31 = FUN_00f295a0(0x26);
        FUN_00f19ce4(DAT_00f2a798,0x21,auStack_c0[iVar9 + 9],0x23,auStack_c0[iVar5 + 9],0x25,
                     auStack_c0[iVar7 + 9]);
        uVar8 = 0x22;
        uVar22 = auStack_c0[iVar6 + 9];
        uVar30 = 0x26;
        puVar23 = (ushort *)auStack_c0[iVar31 + 9];
        uVar11 = 0x24;
        uVar28 = auStack_c0[iVar25 + 9];
      }
      FUN_00f19ce4(DAT_00f2a79c,uVar8,uVar28,uVar11,uVar22,uVar30,puVar23);
    }
  }
LAB_00f2a354:
  if (local_135 < 3) {
    FUN_00f19ce4(DAT_00f2a7b0);
  }
  else {
    uVar22 = DAT_00f2a7a8;
    if (local_131 != '\0') {
      uVar22 = DAT_00f2a7a4;
    }
    uVar30 = (uint)local_134;
    FUN_00f19ce4(DAT_00f2a7ac,local_135,local_133,local_132,uVar22,uVar30,puVar23);
  }
  iVar9 = DAT_00f2a6d0;
  if (local_13d == '\0') {
    uVar8 = DAT_00f2a7b8;
  }
  else {
    uVar8 = DAT_00f2a7b4;
  }
  FUN_00f19ce4(DAT_00f2a7bc,uVar8,DAT_00f2a7b8,DAT_00f2a7b4,uVar22,uVar30);
  cVar1 = *(char *)(iVar9 + 4);
  bVar16 = *(byte *)(iVar9 + 5) & 0xf;
  if ((*(byte *)(iVar9 + 5) & 0xf) == 0) {
    if (cVar1 == '\x05') {
      uVar8 = DAT_00f2a7c0;
      local_13a = local_13b;
      local_139 = local_138;
      if (local_13c == '\0') {
        uVar10 = 0x2d;
      }
      else {
        uVar10 = 0x2b;
      }
LAB_00f2a484:
      if (local_13a == '\0') {
        uVar11 = 0x2d;
      }
      else {
        uVar11 = 0x2b;
      }
      if (local_139 == '\0') {
        uVar13 = 0x2d;
      }
      else {
        uVar13 = 0x2b;
      }
      FUN_00f19ce4(uVar8,uVar10,uVar11,uVar13,uVar22,uVar30);
    }
    else {
      if (local_13c == '\0') {
        uVar8 = 0x2d;
      }
      else {
        uVar8 = 0x2b;
      }
      if (local_13b == '\0') {
        uVar11 = 0x2d;
      }
      else {
        uVar11 = 0x2b;
      }
      FUN_00f19ce4(DAT_00f2a7c4,uVar8,uVar11,bVar16,uVar22,uVar30);
    }
  }
  else {
    if (bVar16 == 1) {
      if (cVar1 != '\x05') {
        uVar8 = DAT_00f2a7cc;
        if (local_13c == '\0') {
          uVar10 = 0x2d;
        }
        else {
          uVar10 = 0x2b;
        }
        goto LAB_00f2a484;
      }
      if (local_138 == '\0') {
        uVar22 = 0x2d;
      }
      else {
        uVar22 = 0x2b;
      }
      if (local_13c == '\0') {
        uVar10 = 0x2d;
      }
      else {
        uVar10 = 0x2b;
      }
      uVar8 = DAT_00f2a7c8;
      if (local_13a == '\0') {
        uVar11 = 0x2d;
        local_13a = local_139;
      }
      else {
        uVar11 = 0x2b;
        local_13a = local_139;
      }
    }
    else {
      if (local_139 == '\0') {
        uVar22 = 0x2d;
      }
      else {
        uVar22 = 0x2b;
      }
      if (cVar1 == '\x05') {
        if (local_138 == '\0') {
          uVar30 = 0x2d;
        }
        else {
          uVar30 = 0x2b;
        }
        if (local_13c == '\0') {
          uVar10 = 0x2d;
        }
        else {
          uVar10 = 0x2b;
        }
        if (local_13b == '\0') {
          uVar8 = 0x2d;
        }
        else {
          uVar8 = 0x2b;
        }
        if (local_13a == '\0') {
          uVar11 = 0x2d;
        }
        else {
          uVar11 = 0x2b;
        }
        FUN_00f19ce4(DAT_00f2a7d0,uVar10,uVar8,uVar11,uVar22,uVar30);
        goto LAB_00f2a530;
      }
      if (local_13c == '\0') {
        uVar10 = 0x2d;
      }
      else {
        uVar10 = 0x2b;
      }
      uVar8 = DAT_00f2a7d4;
      if (local_13b == '\0') {
        uVar11 = 0x2d;
      }
      else {
        uVar11 = 0x2b;
      }
    }
    if (local_13a == '\0') {
      uVar13 = 0x2d;
    }
    else {
      uVar13 = 0x2b;
    }
    FUN_00f19ce4(uVar8,uVar10,uVar11,uVar13,uVar22,uVar30);
  }
LAB_00f2a530:
  uVar28 = (uint)*(byte *)(iVar9 + 5);
  if ((*(byte *)(iVar9 + 5) & 0xd) == 0) {
    FUN_00f19ce4(DAT_00f2a7d8,local_11c,local_11a,uVar28,uVar22,uVar30);
    uVar28 = extraout_r3;
  }
  uVar29 = *(byte *)(iVar9 + 5) & 0xf;
  if ((*(byte *)(iVar9 + 5) & 0xf) == 0) {
    uVar24 = uVar29;
    uVar27 = uVar29;
    uVar26 = uVar29;
  }
  else {
    FUN_00f19ce4(DAT_00f2a7dc,local_114,local_112,uVar28,uVar22,uVar30);
    if (local_114 == 0) {
      if (local_112 != 0) goto LAB_00f2a590;
      uVar24 = 0;
      uVar29 = 0;
    }
    else {
      if (local_112 < local_114) {
        sVar12 = (local_112 + uStack_120 + -1) - local_114;
      }
      else {
LAB_00f2a590:
        sVar12 = local_112 - local_114;
      }
      if (*(ushort *)((int)auStack_40 + DAT_00f2a6d4 + 0x20) < local_112) {
        sVar19 = uStack_120 + *(short *)((int)auStack_40 + DAT_00f2a800 + 0x20);
      }
      else {
        sVar19 = *(short *)((int)auStack_40 + DAT_00f2a800 + 0x20);
      }
      uVar24 = (sVar19 + -1) - local_112;
      uVar29 = ((uStack_120 - sVar17) - uVar24) - sVar12;
      FUN_00f19ce4(DAT_00f2a7e0,uVar29,sVar12,uVar24,uVar22,uVar30);
    }
    FUN_00f19ce4(DAT_00f2a7e4,local_118,local_116);
    if ((local_118 == 0) && (local_116 == 0)) {
      uVar27 = 0;
      uVar26 = 0;
    }
    else {
      sVar12 = *(short *)((int)auStack_40 + DAT_00f2a810 + 0x20);
      uVar26 = (local_118 + -1) - sVar12;
      uVar27 = ((*(short *)((int)auStack_40 + DAT_00f2a80c + 0x20) - sVar12) - uVar26) -
               (local_116 - local_118);
      FUN_00f19ce4(DAT_00f2a7e8,uVar26,local_116 - local_118,uVar27);
    }
  }
  FUN_00f19ce4(DAT_00f2a6d8);
  FUN_00f19ce4(DAT_00f2a7ec);
  if (*(char *)(iVar9 + 4) == '\x06') {
    if (*(char *)(iVar9 + 0x8c) != '\x03') goto LAB_00f2a838;
  }
  else if (*(char *)(iVar9 + 0x8c) == '\0') {
LAB_00f2a838:
    uVar8 = DAT_00f2a7f4;
    if ((((local_104 == local_e8[0]) && (local_100 == local_e4[0])) && (local_fc == local_e0[0])) &&
       (local_f8 == local_dc[0])) {
      uVar8 = DAT_00f2a7f8;
    }
    FUN_00f19ce4(DAT_00f2a7f0,uVar8);
  }
  if (*(char *)(iVar9 + 4) == '\x06') {
    if (*(char *)(iVar9 + 0x8c) == '\x02') goto LAB_00f2a8f0;
  }
  else if (*(char *)(iVar9 + 0x8c) != '\x01') goto LAB_00f2a8f0;
  uVar8 = DAT_00f2a7f4;
  if ((local_f0 == local_d8) && (local_ec == local_d4)) {
    uVar8 = DAT_00f2a7f8;
  }
  FUN_00f19ce4(DAT_00f2a7fc,uVar8);
LAB_00f2a8f0:
  uVar11 = DAT_00f2a828;
  uVar8 = DAT_00f2a824;
  if (*(short *)((int)auStack_40 + DAT_00f2a800 + 0x20) ==
      *(short *)((int)auStack_40 + DAT_00f2a800 + 0x22)) {
    uVar13 = DAT_00f2a828;
  }
  else {
    uVar13 = DAT_00f2a824;
  }
  if (*(short *)((int)auStack_40 + DAT_00f2a800 + 0x24) ==
      *(short *)((int)auStack_40 + DAT_00f2a800 + 0x26)) {
    uVar15 = DAT_00f2a828;
  }
  else {
    uVar15 = DAT_00f2a824;
  }
  FUN_00f19ce4(DAT_00f2a804,uVar13,uVar15);
  if (sVar17 == sVar18) {
    if (*(short *)(iVar9 + 0x76) == sVar17) {
      uVar8 = uVar11;
    }
  }
  else {
  }
  if (local_11e == uStack_120) {
    uVar11 = DAT_00f2a828;
    if (*(ushort *)(iVar9 + *(int *)(iVar9 + 0xc) * 2 + 0x6e) != local_11e) {
      uVar11 = DAT_00f2a824;
    }
  }
  else {
    uVar11 = DAT_00f2a824;
  }
  FUN_00f19ce4(DAT_00f2a808,uVar8,uVar11);
  if (*(ushort *)((int)auStack_40 + DAT_00f2a810 + 0x20) + 1 == (uint)*(ushort *)(iVar9 + 0x68)) {
    uVar8 = DAT_00f2a828;
  }
  else {
    uVar8 = DAT_00f2a824;
  }
  if (*(ushort *)((int)auStack_40 + DAT_00f2a80c + 0x20) + 1 ==
      (uint)*(ushort *)(iVar9 + *(int *)(iVar9 + 0xc) * 2 + 0x60)) {
    uVar11 = DAT_00f2a828;
  }
  else {
    uVar11 = DAT_00f2a824;
  }
  FUN_00f19ce4(DAT_00f2a814,uVar8,uVar11);
  if ((*(char *)(iVar9 + 4) != '\x01') && ((*(byte *)(DAT_00f2a818 + 5) & 0xf) != 0)) {
    if ((local_118 != 0) || (local_116 != 0)) {
      if (*(char *)(iVar9 + 8) == '\0') {
        uVar26 = uVar27;
      }
      if (uVar26 == *(ushort *)(iVar9 + 0x6c)) {
        uVar8 = DAT_00f2a828;
      }
      else {
        uVar8 = DAT_00f2a824;
      }
      FUN_00f19ce4(DAT_00f2a81c,uVar8);
    }
    if ((local_114 != 0) || (local_112 != 0)) {
      if (*(char *)(iVar9 + 9) != '\0') {
        uVar24 = uVar29;
      }
      if (uVar24 == *(ushort *)(iVar9 + 0x7a)) {
        uVar8 = DAT_00f2a828;
      }
      else {
        uVar8 = DAT_00f2a824;
      }
      FUN_00f19ce4(DAT_00f2a820,uVar8);
    }
    if ((((local_114 != 0) || (local_112 != 0)) || (local_118 != 0)) || (local_116 != 0)) {
      uVar8 = DAT_00f2a824;
      if ((local_118 == local_110) && (local_116 == local_10e)) {
        uVar8 = DAT_00f2a828;
      }
      FUN_00f19ce4(DAT_00f2a82c,uVar8);
    }
  }
  return;
}
