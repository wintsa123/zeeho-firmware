// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a2b8、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02d8a348、LAB_ram_02d8a360，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8a2e6
// 地址：0x2d8a2e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8a2e6(int *param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_gp;

  iVar13 = param_1[3];
  iVar12 = *(int *)(iVar13 + 0x174);
  iVar9 = *(int *)(iVar13 + 0x164);
  iVar16 = param_1[1];
  iVar14 = param_1[2];
  iVar15 = *(int *)(iVar12 + 0x14);
  cVar11 = *(char *)(iVar12 + 9);
  iVar17 = *param_1;
  iVar6 = FUN_ram_02d8a2b8();
  if (iVar6 != 0) {
    return 1;
  }
  iVar6 = FUN_ram_02d7e1f8(2,param_1[3]);
  if (iVar6 != 0) {
    return 2;
  }
  iVar6 = *(int *)(unaff_gp + -0x1a38);
  bVar4 = *(byte *)(unaff_gp + -0x1e360);
  if (cVar11 != '\0') goto LAB_ram_02d8a348;
LAB_ram_02d8a360:
  pcVar10 = (char *)(iVar17 + iVar16);
  while( true ) {
    while( true ) {
      if (iVar14 <= iVar16) goto LAB_ram_02d8a39c;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      iVar16 = iVar16 + 1;
      if (cVar2 != '\0') break;
      iVar15 = iVar15 + 1;
    }
    if ((cVar2 == '\x01') && (1 < iVar15)) break;
    iVar15 = 0;
  }
  iVar15 = 0;
  cVar11 = '\x01';
LAB_ram_02d8a348:
  if (iVar14 <= iVar16) {
LAB_ram_02d8a39c:
    *(int *)(iVar12 + 0x14) = iVar15;
    *(char *)(iVar12 + 9) = cVar11;
    param_1[1] = iVar16;
    return 0;
  }
  bVar3 = *(byte *)(iVar17 + iVar16);
  if ((*(byte *)(iVar12 + 0xa5) >> 3 & 1) != 0) {
LAB_ram_02d8a35c:
    cVar11 = '\0';
    iVar16 = iVar16 + 1;
    goto LAB_ram_02d8a360;
  }
  if (iVar9 == 0) {
    bVar5 = bVar4;
    if ((iVar6 != 0) && (iVar7 = *(int *)(iVar6 + 0xbc), iVar7 != 0)) {
      bVar5 = *(byte *)(iVar7 + 0x3d);
    }
    if ((bVar5 >> 3 & 1) != 0) {
      bVar1 = bVar3 < 0xbd;
      goto LAB_ram_02d8a3dc;
    }
    if (bVar3 < 0xb9) {
      if (((*(uint *)(iVar13 + 0x168) & 1) != 0) && (bVar3 == 0xb3)) {
        *(code **)(iVar13 + 8) = FUN_ram_02d8a47c;
        *(int *)(iVar12 + 0x14) = iVar15;
        *(byte *)(iVar12 + 9) = bVar5 >> 3 & 1;
        return 1;
      }
      goto LAB_ram_02d8a35c;
    }
  }
  else {
    bVar1 = bVar3 < 0xb9;
LAB_ram_02d8a3dc:
    if (bVar1) goto LAB_ram_02d8a35c;
  }
  *(byte *)(iVar12 + 8) = bVar3;
  *(undefined1 *)(iVar12 + 0xd) = 0;
  if (bVar3 < 0xe0) {
    if (0xbf < bVar3) goto LAB_ram_02d8a420;
    if (bVar3 != 0xbd) {
      if (0xbd < bVar3) goto LAB_ram_02d8a440;
      if (bVar3 == 0xba) {
        pcVar8 = FUN_ram_02d88410;
        goto LAB_ram_02d8a460;
      }
      if (bVar3 != 0xbc) goto LAB_ram_02d8a454;
LAB_ram_02d8a440:
      pcVar8 = FUN_ram_02d89690;
      goto LAB_ram_02d8a460;
    }
LAB_ram_02d8a430:
    if (*(char *)(iVar12 + 0x7f) == '\0') goto LAB_ram_02d8a35c;
  }
  else {
    if (bVar3 < 0xf4) {
      if (0xef < bVar3) goto LAB_ram_02d8a440;
    }
    else {
      if (bVar3 == 0xfd) goto LAB_ram_02d8a430;
      if (bVar3 == 0xff) goto LAB_ram_02d8a440;
      if (bVar3 != 0xfa) {
LAB_ram_02d8a454:
        if (bVar3 != 0xb9) goto LAB_ram_02d8a35c;
        pcVar8 = FUN_ram_02d88b4a;
LAB_ram_02d8a460:
        *(code **)(iVar13 + 8) = pcVar8;
        *(undefined2 *)(iVar12 + 0x10) = 0;
        *(int *)(iVar12 + 0x14) = iVar15;
        *(undefined1 *)(iVar12 + 9) = 0;
        param_1[1] = iVar16 + 1;
        return 1;
      }
    }
LAB_ram_02d8a420:
    if (*(char *)(iVar12 + 0x7f) == '\0') {
      pcVar8 = FUN_ram_02d883aa;
      goto LAB_ram_02d8a460;
    }
  }
  pcVar8 = FUN_ram_02d88098;
  goto LAB_ram_02d8a460;
}
