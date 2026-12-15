// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce972、FUN_ram_02d9d62c、FUN_ram_02d9c1a4、FUN_ram_02d9c2fe、FUN_ram_02dc9ddc，操作全局量 DAT_ram_02e9c504、LAB_ram_02d9d7e4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d9d66a
// 地址：0x2d9d66a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d9d66a(uint param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int unaff_gp;
  undefined *local_6c;
  undefined1 local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38 [2];

  iVar9 = FUN_ram_02dce972();
  if (iVar9 == 0) {
    local_38[0] = 0x78;
  }
  else {
    local_38[0] = 0x50;
  }
  local_38[1] = 0x78;
  local_54 = (undefined1)param_1;
  *(undefined1 *)(unaff_gp + -0x1e32b) = local_54;
  *(undefined1 *)(unaff_gp + -0x1e338) = 0;
  iVar9 = *(int *)(unaff_gp + -0x1a30);
  iVar16 = iVar9 + param_3 * 0x550;
  cVar7 = *(char *)(iVar16 + 0x2a63);
  uVar11 = *(uint *)(iVar16 + 0x2a74);
  *(uint *)(unaff_gp + -0x1e00c) = uVar11;
  cVar1 = *(char *)(iVar16 + 0x2a60);
  uVar18 = (uint)*(byte *)(iVar16 + 0x2a61);
  *(char *)(unaff_gp + -0x1e04c + param_1) = cVar1;
  iVar9 = iVar9 + (uVar11 >> 8 & 0x1ff) * 0x54;
  uVar11 = *(ushort *)(iVar9 + 0x5c) + 0xf & 0xfffffff0;
  uVar12 = *(ushort *)(iVar9 + 0x5e) + 0xf & 0xfffffff0;
  uVar21 = (uint)*(ushort *)(iVar16 + 0x2a72);
  _DAT_ram_9c00d980 = 0;
  uVar19 = (uint)(cVar7 == '\x03');
  local_6c = (undefined *)0x0;
  FUN_ram_02d9d62c();
  _DAT_ram_9c00d980 = 3;
  uVar20 = uVar19 | (uVar21 ^ 0x8000) << 0xf;
  _DAT_ram_9c00d550 = 0;
  do {
    iVar9 = 0;
    do {
      pbVar2 = (byte *)((int)local_6c * 0x40 + *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x1d4) +
                        0x2d445 + iVar9);
      pbVar3 = &DAT_ram_02e9c504 + iVar9;
      iVar9 = iVar9 + 1;
      _DAT_ram_9c00de00 = (uint)*pbVar2 | (int)local_6c << 0xe | (uint)*pbVar3 << 8;
    } while (iVar9 != 0x40);
    local_6c = local_6c + 1;
  } while (local_6c != (undefined *)0x4);
  uVar5 = *(ushort *)(iVar16 + 0x2a6a);
  iVar9 = unaff_gp + 0x1b0b8;
  uVar6 = *(ushort *)(iVar16 + 0x2a6c);
  _DAT_ram_9c00ec94 = (uint)*(ushort *)(iVar16 + 0x2b10);
  iVar15 = iVar9 + param_1 * 0x468;
  puVar13 = *(undefined **)(iVar15 + 0x108);
  if (puVar13 == (undefined *)0x1) {
    _DAT_ram_9c00df88 = puVar13;
    *(undefined4 *)(iVar15 + 0x10c) = 1;
  }
  else {
    _DAT_ram_9c00df88 = local_6c;
    *(undefined4 *)(iVar15 + 0x10c) = 0;
  }
  if (uVar19 == 0) {
    if ((_DAT_ram_9c00eca8 & 1) != 0) goto LAB_ram_02d9d7e4;
    *(bool *)(unaff_gp + -0x1e312) = cVar7 == '\x03';
  }
  else {
    if ((_DAT_ram_9c00eca8 & 1) == 0) {
LAB_ram_02d9d7e4:
      uVar21 = uVar21 | 0x2000;
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
    puVar13 = &DAT_ram_02fbf000;
    *(undefined1 *)(unaff_gp + -0x1e312) = uVar8;
  }
  _DAT_ram_9c00dcb4 = (uint)*(byte *)(unaff_gp + -0x1e31b);
  _DAT_ram_9c00ec80 = 4;
  if (cVar1 == '\x02') {
    _DAT_ram_9c00ec80 = 8;
  }
  iVar23 = unaff_gp + 0x1c408;
  _DAT_ram_9c00ec84 = uVar12;
  _DAT_ram_9c00ec88 = uVar11;
  _DAT_ram_9c00ec90 = uVar18;
  _DAT_ram_9c00ec98 = uVar21;
  FUN_ram_02d9c1a4(*(undefined4 *)(*(int *)(unaff_gp + -0x1a34) + 0x30),puVar13);
  iVar22 = unaff_gp + -0x1e040;
  FUN_ram_02d9c2fe(*(undefined4 *)(*(int *)(unaff_gp + -0x1a34) + 0x34));
  iVar15 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x308);
  _DAT_ram_9c00df60 = *(uint *)(iVar15 + 0x380) & 0xffff;
  _DAT_ram_9c00df64 = *(uint *)(iVar15 + 900);
  _DAT_ram_9c00df68 = _DAT_ram_9c00df64 >> 0x10 & 7;
  _DAT_ram_9c00df64 = _DAT_ram_9c00df64 & 0xffff;
  iVar15 = unaff_gp + 0x1c3f8;
  if (uVar18 == 3) {
    if (uVar20 != 0) {
      *(undefined4 *)(iVar9 + param_1 * 0x468 + 0x104) = param_4;
      *(undefined1 *)
       (unaff_gp + 0x1a0b0 + (*(int *)(unaff_gp + 0x1c258 + param_1 * 4) + param_1 * 0x14) * 0x20) =
           2;
    }
    if (*(char *)(iVar22 + param_1) == '\0') {
      _DAT_ram_9c00ec9c = uVar19 | 8;
    }
    else {
      _DAT_ram_9c00ec9c = uVar19 | 10;
    }
    goto LAB_ram_02d9d97a;
  }
  if (uVar20 != 0) {
    *(bool *)(iVar22 + param_1) = *(char *)(iVar22 + param_1) == '\0';
  }
  uVar21 = (uint)*(byte *)(iVar9 + param_1 * 0x468 + 0xfd);
  iVar14 = *(int *)(iVar9 + (param_1 * 0x11a + uVar21) * 4 + 0x24);
  iVar10 = *(int *)(iVar9 + ((uVar21 ^ 1) + param_1 * 0x11a) * 4 + 0x24);
  *(int *)(iVar15 + param_1 * 4) = iVar14;
  *(int *)(iVar23 + param_1 * 4) = iVar10;
  if (iVar14 == 0xff) {
    *(undefined4 *)(unaff_gp + 0x1c3f8 + param_1 * 4) = param_4;
    if (iVar10 == 0xff) goto LAB_ram_02d9d918;
  }
  else {
    if (iVar10 == 0xff) {
LAB_ram_02d9d918:
      *(undefined4 *)(iVar23 + param_1 * 4) = *(undefined4 *)(iVar15 + param_1 * 4);
      if (iVar14 == 0xff) goto LAB_ram_02d9d96a;
    }
    if (uVar20 != 0) {
      *(int *)(iVar9 + param_1 * 0x468 + 0x104) = iVar14;
      *(undefined1 *)
       (unaff_gp + 0x1a0b0 + (*(int *)(unaff_gp + 0x1c258 + param_1 * 4) + param_1 * 0x14) * 0x20) =
           *(undefined1 *)(iVar22 + param_1);
      if (*(int *)(*(int *)(unaff_gp + -0x1a24 + param_1 * 4) + 4) == 0x20) {
        FUN_ram_02dc9ddc();
      }
      else {
        FUN_ram_02da2fda(param_1);
      }
    }
  }
LAB_ram_02d9d96a:
  if (*(char *)(iVar22 + param_1) == '\0') {
    _DAT_ram_9c00ec9c = uVar19 | 4;
  }
  else {
    _DAT_ram_9c00ec9c = uVar19 | 2;
  }
LAB_ram_02d9d97a:
  *(undefined1 *)(unaff_gp + -0x1e323) = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  if (uVar18 == 3) {
    _DAT_ram_9c00d984 = 2;
  }
  else {
    _DAT_ram_9c00d984 = (uint)(uVar18 == 2);
  }
  _DAT_ram_9c00d988 = (uint)(cVar7 != '\x03');
  _DAT_ram_9c00d98c = (uint)(cVar7 != '\x02');
  _DAT_ram_9c00db00 = 0;
  _DAT_ram_9c00db04 = 0;
  _DAT_ram_9c00db14 = 0;
  _DAT_ram_9c00da04 = 0;
  _DAT_ram_9c00da08 = uVar20 ^ 1;
  _DAT_ram_9c00db08 = 0;
  _DAT_ram_9c00db0c = 0;
  _DAT_ram_9c00d994 = 1;
  _DAT_ram_9c00db88 = 0;
  _DAT_ram_9c00d9a4 = uVar12;
  _DAT_ram_9c00d9a8 = uVar11;
  FUN_ram_02da59ea(param_1,1,param_4,&local_50,&local_4c);
  FUN_ram_02da59ea(param_1,1,*(undefined4 *)(iVar15 + param_1 * 4),&local_48,&local_40);
  FUN_ram_02da59ea(param_1,1,*(undefined4 *)(iVar23 + param_1 * 4),&local_44,&local_3c);
  if (*(int *)(iVar16 + 0x2a8c) == 0) {
    *(uint *)(local_50 * 4 + -0x63ff5c00) = *(int *)(local_50 * 4 + -0x63ff5c00) << 0x18 | 0x5400000
    ;
    *(uint *)(local_4c * 4 + -0x63ff5c00) = *(int *)(local_4c * 4 + -0x63ff5c00) << 0x18 | 0x5400000
    ;
  }
  uVar11 = local_38[param_1];
  FUN_ram_02ddc24a(param_1 & 0xff,uVar11 & 0xff);
  _DAT_ram_9c00d9b4 = local_50 | local_4c << 8;
  _DAT_ram_9c00d9b8 = local_44 << 0x10 | local_3c << 0x18 | local_48 | local_40 << 8;
  _DAT_ram_9c00dcb8 = _DAT_ram_9c00dcb8 | 0x10;
  FUN_ram_02d1c28e(0x1e000001,0);
  uVar12 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x34);
  if (param_1 == 0) {
    bVar4 = *(byte *)(unaff_gp + -0x1e355);
  }
  else {
    bVar4 = *(byte *)(unaff_gp + -0x1e359);
  }
  _DAT_ram_9c00d924 = (uint)bVar4 + (uVar12 & 0x3fffff) * 0x100;
  if ((*(byte *)(unaff_gp + 0x2e0) >> 1 & 1) != 0) {
    _DAT_ram_9c00d904 = 0;
    iVar9 = 0x1f5;
    do {
      if ((_DAT_ram_9c00d920 & 0xc) == 0) goto LAB_ram_02d9dbca;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    uVar18 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x30);
    FUN_ram_02d1c09a(3,0x1f,0x66,0x67);
    FUN_ram_02d1c118(3,0x1f,0x66,0x67);
    _DAT_ram_9c00df04 = uVar18 & 0xffff;
    _DAT_ram_9c00df68 = uVar12 >> 0x10 & 3;
    _DAT_ram_9c00d9c8 = _DAT_ram_9c00d9c8 | 0x21;
    _DAT_ram_9c00d920 = 0;
    _DAT_ram_9c00df18 = uVar12;
  }
LAB_ram_02d9dbca:
  _DAT_ram_9c00d908 = ((int)((uint)uVar6 + (uint)uVar5 * 0x400) >> 2) << 6 | 0x20;
  _DAT_ram_9c000000 = 0;
  _DAT_ram_9c00d904 = 1;
  iVar9 = 0xc351;
  do {
    iVar9 = iVar9 + -1;
    if (iVar9 == 0) break;
  } while ((_DAT_ram_9c00d920 >> 1 & 1) == 0);
  _DAT_ram_9c00eca0 = 2;
  _DAT_ram_9c00d90c = uVar12 << 10;
  *(undefined4 *)(unaff_gp + -0x1e134) = 1;
  *(undefined1 *)(unaff_gp + -0x1e339) = 0;
  iVar9 = *(int *)(iVar16 + 0x2adc);
  *(int *)(unaff_gp + -0x1e140) = iVar9;
  *(undefined4 *)(unaff_gp + -0x1e11c) = 1;
  *(undefined4 *)(unaff_gp + -0x1e124 + iVar9 * 4) = 0;
  FUN_ram_02d9c516(param_1,param_3,param_4,uVar11 & 0xff | 0x3c00);
  iVar9 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
  if (*(int *)(iVar9 + 4) == 0x20) {
    FUN_ram_02dc9eb6(iVar9,param_4);
  }
  if (*(char *)(iVar16 + 0x2ae4) == '\x10') {
    bVar4 = *(byte *)(iVar16 + 0x2ae8);
    if (*(char *)(iVar16 + 0x2aef) == '\x01') {
      FUN_ram_02da22c0();
    }
    iVar23 = *(int *)(unaff_gp + -0x1dff8);
    iVar15 = 0;
    iVar22 = unaff_gp + 0x1c268 + iVar23 * 3;
    iVar9 = iVar22;
    pcVar17 = (char *)(iVar16 + 0x2a60);
    while( true ) {
      if ((int)(uint)bVar4 <= iVar15) break;
      *(char *)(iVar22 + iVar15 * 3) = pcVar17[0x85];
      iVar15 = iVar15 + 1;
      *(char *)(iVar9 + 1) = pcVar17[0x89];
      *(char *)(iVar9 + 2) = pcVar17[0x8c];
      iVar9 = iVar9 + 3;
      pcVar17 = pcVar17 + 1;
    }
    *(uint *)(unaff_gp + -0x1dff8) = (uint)bVar4 + iVar23;
  }
  return 0xffffffe6;
}
