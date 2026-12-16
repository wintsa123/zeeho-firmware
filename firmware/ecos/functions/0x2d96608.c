// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8490a、FUN_ram_02d84a72，操作全局量 LAB_ram_02d967e4、LAB_ram_02d967be，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d96608
// 地址：0x2d96608
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d96608(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  undefined1 uVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  ushort uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;

  iVar20 = *(int *)(param_2 + 0x2d400);
  iVar18 = *(int *)(iVar20 + 0xa5340);
  uVar4 = FUN_ram_02d8490a(param_1,0x550,1);
  *(undefined4 *)(iVar20 + 0xa8960) = uVar4;
  if (*(int *)(*(int *)(param_2 + 0x2d400) + 0xa8960) == 0) {
    return 0;
  }
  FUN_ram_02d84a72(*(int *)(param_2 + 0x2d400) + 0xa8968);
  iVar5 = *(int *)(param_2 + 0x2d400);
  *(bool *)(iVar5 + 0xa8a37) = *(char *)(iVar5 + 0x1b2) != '\0';
  puVar7 = *(undefined2 **)(param_2 + 0x2d400);
  if (((*(uint *)(puVar7 + 0xc) >> 7 & 1) != 0) || (*(char *)(puVar7 + 0xd3) != '\0')) {
    uVar10 = *(int *)(param_2 + 0x58) + 1U & 0x7f;
    *(uint *)(param_2 + 0x58) = uVar10;
    iVar14 = param_2 + uVar10 * 0x54;
    *(undefined1 *)(iVar14 + 0x60) = *(undefined1 *)((int)puVar7 + 0x1ad);
    *(undefined1 *)(iVar14 + 0x61) = 1;
    *(undefined2 *)(iVar14 + 0x5e) = puVar7[0x21];
    *(undefined2 *)(iVar14 + 0x5c) = puVar7[0x20];
    *(undefined1 *)(iVar14 + 0x90) = *(undefined1 *)(iVar20 + 0xa7c38);
    uVar1 = puVar7[1];
    *(undefined2 *)(iVar14 + 0x92) = *puVar7;
    *(undefined2 *)(iVar14 + 0x94) = uVar1;
    uVar4 = *(undefined4 *)(puVar7 + 0x54072);
    *(undefined2 *)(iVar14 + 0x98) = puVar7[2];
    *(undefined2 *)(iVar14 + 0x9a) = puVar7[3];
    *(undefined2 *)(iVar14 + 0x96) = puVar7[4];
    *(undefined2 *)(iVar14 + 0x9c) = puVar7[5];
    *(char *)(iVar14 + 0x91) = (char)uVar4;
    *(undefined2 *)(iVar14 + 0x9e) = *(undefined2 *)(param_2 + 0x2d388);
    *(undefined2 *)(iVar14 + 0xa0) = *(undefined2 *)(param_2 + 0x2d268);
    *(undefined4 *)(iVar14 + 0x70) = *(undefined4 *)(param_2 + 0x2d2a4);
    *(undefined4 *)(iVar14 + 0x74) = *(undefined4 *)(param_2 + 0x2d2a8);
    *(uint *)(iVar14 + 0x84) = (uint)(ushort)puVar7[0x21];
    uVar16 = puVar7[0x20];
    uVar4 = *(undefined4 *)(param_2 + 0x2d2ac);
    *(uint *)(iVar14 + 0x88) = (uint)uVar16;
    *(undefined4 *)(iVar14 + 0x78) = uVar4;
    *(undefined4 *)(iVar14 + 0x7c) = *(undefined4 *)(param_2 + 0x2d2b0);
    *(undefined4 *)(iVar14 + 0x80) = *(undefined4 *)(param_2 + 0x2d2b4);
    *(undefined4 *)(iVar14 + 0x6c) = *(undefined4 *)(param_2 + 0x2d2a0);
    bVar2 = *(byte *)((int)puVar7 + 0x1a9);
    if (bVar2 == 5) {
      uVar4 = 1;
LAB_ram_02d967e4:
      *(undefined4 *)(iVar14 + 0x8c) = uVar4;
    }
    else {
      if (bVar2 < 6) {
        if (bVar2 != 2) {
          if (bVar2 == 4) {
LAB_ram_02d967be:
            iVar14 = param_2 + uVar10 * 0x54;
          }
          else {
            if (bVar2 == 1) goto LAB_ram_02d967b0;
LAB_ram_02d967e8:
            iVar14 = param_2 + uVar10 * 0x54;
            if (0x2cf < uVar16) goto LAB_ram_02d967fa;
          }
          *(undefined4 *)(iVar14 + 0x8c) = 0;
          goto LAB_ram_02d96806;
        }
LAB_ram_02d967d0:
        iVar14 = param_2 + uVar10 * 0x54;
        uVar4 = 5;
      }
      else {
        if (bVar2 != 7) {
          if (bVar2 < 7) goto LAB_ram_02d967be;
          if (bVar2 != 8) {
            if (bVar2 != 0x99) goto LAB_ram_02d967e8;
            uVar4 = 3;
            goto LAB_ram_02d967e4;
          }
          goto LAB_ram_02d967d0;
        }
LAB_ram_02d967b0:
        iVar14 = param_2 + uVar10 * 0x54;
LAB_ram_02d967fa:
        uVar4 = 2;
      }
      *(undefined4 *)(iVar14 + 0x8c) = uVar4;
    }
  }
LAB_ram_02d96806:
  *(uint *)(puVar7 + 0xc) = *(uint *)(puVar7 + 0xc) & 0xffffff7f;
  *(uint *)(iVar5 + 0xa897c) = *(uint *)(iVar5 + 0xa897c) | (*(uint *)(param_2 + 0x58) & 0x7f) << 8;
  *(undefined4 *)(iVar5 + 0xa8a00) = 0;
  switch(*(undefined1 *)(iVar18 + 0x1c)) {
  case 0:
  case 3:
    uVar12 = 2;
    break;
  case 1:
    uVar12 = 3;
    break;
  case 2:
  case 4:
    uVar12 = 1;
    break;
  default:
    *(undefined1 *)(iVar5 + 0xa8969) = 7;
    goto LAB_ram_02d96866;
  }
  *(undefined1 *)(iVar5 + 0xa8969) = uVar12;
LAB_ram_02d96866:
  *(undefined1 *)(iVar5 + 0xa896a) = 0;
  if ((*(char *)(iVar18 + 0x132c0) != '\0') || (*(byte *)(iVar5 + 0xa8969) - 1 < 2)) {
    *(undefined1 *)(iVar5 + 0xa896a) = 1;
  }
  piVar11 = (int *)(param_2 + 0x2d400);
  *(undefined1 *)(*piVar11 + 0x1ac) = 0;
  *(undefined1 *)(param_2 + 0x2d2ce) = 0;
  *(undefined1 *)(iVar5 + 0xa896b) = 3;
  cVar3 = *(char *)(iVar18 + 0x26);
  if (cVar3 == '\0') {
    *(undefined4 *)(iVar5 + 0xa8a24) = *(undefined4 *)(iVar18 + 0x50);
    *(undefined1 *)(*piVar11 + 0x1ac) = 1;
  }
  else if (cVar3 == '\x01') {
    *(undefined1 *)(iVar5 + 0xa896b) = 1;
    iVar14 = *piVar11;
    *(undefined4 *)(iVar5 + 0xa8a24) = *(undefined4 *)(iVar18 + 0x48);
    if ((*(uint *)(iVar14 + 0x18) & 1) != 0) {
      *(undefined1 *)(iVar14 + 0x1ac) = 1;
    }
  }
  else if (cVar3 == '\x02') {
    *(undefined1 *)(iVar5 + 0xa896b) = 2;
    iVar14 = *piVar11;
    *(undefined4 *)(iVar5 + 0xa8a24) = *(undefined4 *)(iVar18 + 0x4c);
    if ((*(uint *)(iVar14 + 0x18) & 1) == 0) {
      *(undefined1 *)(iVar14 + 0x1ac) = 1;
    }
  }
  piVar11 = (int *)(param_2 + 0x2d400);
  *(undefined1 *)(*piVar11 + 0xc) = 0;
  iVar14 = *piVar11;
  if (*(char *)(iVar14 + 0x1ab) == -1) goto LAB_ram_02d969a4;
  switch(*(char *)(iVar14 + 0x1ab)) {
  case '\0':
    *(undefined1 *)(iVar14 + 0x1ac) = 1;
    iVar14 = *(int *)(param_2 + 0x2d400);
    uVar12 = 0;
    goto LAB_ram_02d96986;
  case '\x01':
  case '\x02':
    *(undefined1 *)(iVar14 + 0xc) = 0;
    bVar6 = true;
    goto LAB_ram_02d969a6;
  case '\x03':
    *(undefined1 *)(iVar14 + 0x1ac) = 1;
    *(undefined1 *)(*(int *)(param_2 + 0x2d400) + 0xc) = 0;
    goto LAB_ram_02d9696e;
  case '\x04':
    *(undefined1 *)(iVar14 + 0x1ac) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0x2d400) + 0xc) = 0;
LAB_ram_02d9696e:
    bVar6 = *(int *)(iVar18 + 0x30) != 0;
    goto LAB_ram_02d969a6;
  case '\x05':
  case '\a':
  case '\b':
    *(undefined1 *)(iVar14 + 0x1ac) = 1;
    *(undefined1 *)(*(int *)(param_2 + 0x2d400) + 0xc) = 1;
    break;
  case '\x06':
    *(undefined1 *)(iVar14 + 0x1ac) = 0;
    iVar14 = *(int *)(param_2 + 0x2d400);
    uVar12 = 1;
LAB_ram_02d96986:
    *(undefined1 *)(iVar14 + 0xc) = uVar12;
    break;
  default:
    *(undefined1 *)(iVar14 + 0x1ac) = 1;
    *(undefined1 *)(*piVar11 + 0xc) = 0;
  }
LAB_ram_02d969a4:
  bVar6 = false;
LAB_ram_02d969a6:
  iVar14 = *(int *)(iVar18 + 0x132bc);
  if (iVar14 == 0) {
    iVar23 = 0;
  }
  else {
    iVar23 = *(int *)(iVar18 + 0x132d4);
  }
  *(undefined2 *)(iVar5 + 0xa897a) = 0;
  iVar22 = *(int *)(param_2 + 0x2d400);
  uVar10 = *(uint *)(iVar22 + 0x18) & 0x10;
  uVar16 = (ushort)uVar10;
  if (uVar10 != 0) {
    uVar16 = 0x80;
  }
  uVar10 = *(uint *)(iVar22 + 0x18) >> 5 & 1;
  uVar9 = (ushort)uVar10;
  if (uVar10 != 0) {
    uVar9 = 0x40;
  }
  *(ushort *)(iVar5 + 0xa897a) =
       (ushort)*(byte *)(iVar22 + 0xc) << 2 | (ushort)(iVar14 << 4) | 2 |
       (ushort)(*(byte *)(iVar5 + 0xa896b) == 3) | (ushort)(iVar23 << 5) |
       uVar9 | uVar16 | (ushort)*(byte *)(iVar22 + 0x20) << 0xb |
                        (ushort)*(byte *)(iVar5 + 0xa896b) << 9 |
                        (ushort)*(byte *)(iVar22 + 0x1ac) << 8;
  uVar12 = *(undefined1 *)(iVar22 + 0x1ac);
  *(undefined1 *)(param_2 + 0x2d2ce) = uVar12;
  *(undefined1 *)(iVar5 + 0xa896c) = uVar12;
  iVar14 = *(int *)(param_2 + 0x2d400);
  bVar2 = *(byte *)(iVar14 + 0x1aa);
  if ((bVar2 & 3) != 0) {
    if (*(byte *)(iVar14 + 0x1ab) - 1 < 4) {
      bVar6 = (bool)(bVar2 >> 1 & 1);
    }
    if (bVar2 == 0xff) {
      if ((*(char *)(param_2 + 0x2d2cf) == '\x01') && (*(char *)(param_2 + 0x2d3f4) == '\0')) {
        *(undefined4 *)(iVar5 + 0xa8994) = 1;
      }
      else {
        if ((*(char *)(param_2 + 0x2d341) == '\x01') ||
           (((*(char *)(param_2 + 0x2d341) != '\x02' && (*(byte *)(iVar14 + 0x1ab) != 0)) &&
            (*(char *)(iVar18 + 0x26) != '\0')))) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        *(undefined4 *)(iVar5 + 0xa8994) = uVar4;
      }
      goto LAB_ram_02d96ae2;
    }
  }
  if (bVar2 == 2) {
    if (bVar6 != false) {
      *(undefined4 *)(iVar5 + 0xa8994) = 0;
      goto LAB_ram_02d96ae2;
    }
LAB_ram_02d96a7a:
    uVar10 = (uint)(bVar2 == 2);
  }
  else {
    if (bVar2 != 0) goto LAB_ram_02d96a7a;
    uVar10 = 1;
  }
  *(uint *)(iVar5 + 0xa8994) = uVar10;
LAB_ram_02d96ae2:
  uVar10 = *(uint *)(iVar14 + 0x18);
  *(uint *)(iVar14 + 0x18) = uVar10 & 0xffffffcf;
  if ((uVar10 & 1) == 0) {
    *(ushort *)(iVar5 + 0xa897a) = *(ushort *)(iVar5 + 0xa897a) | 0x8000;
  }
  *(undefined1 *)(iVar5 + 0xa8a36) = *(undefined1 *)(iVar20 + 0xa7c38);
  iVar18 = *(int *)(param_2 + 0x2d400);
  *(undefined2 *)(iVar5 + 0xa8972) = *(undefined2 *)(iVar18 + 0x1d0);
  *(undefined2 *)(iVar5 + 0xa8974) = *(undefined2 *)(iVar18 + 0x1ce);
  *(undefined1 *)(iVar18 + 0x1b1) = 1;
  *(undefined4 *)(param_2 + 0x2d3f8) = 0xff;
  if (*(char *)(param_2 + 0x2d32d) == '\x01') {
    *(undefined1 *)(iVar5 + 0xa89ec) = 1;
    iVar20 = (int)*(char *)(param_2 + 0x2d32e);
    iVar18 = 0;
    if ((-1 < iVar20) && (iVar18 = 3, iVar20 < 3)) {
      iVar18 = iVar20;
    }
    puVar21 = (undefined1 *)(param_2 + 0x2d321);
    puVar19 = (undefined1 *)(iVar5 + 0xa89ed);
    puVar17 = (undefined1 *)(param_2 + 0x2d327);
    puVar15 = (undefined1 *)(iVar5 + 0xa89f1);
    puVar13 = (undefined1 *)(param_2 + 0x2d32a);
    puVar8 = (undefined1 *)(iVar5 + 0xa89f4);
    for (iVar20 = 0; iVar20 != iVar18; iVar20 = iVar20 + 1) {
      uVar12 = *puVar21;
      puVar21 = puVar21 + 1;
      *puVar19 = uVar12;
      puVar19 = puVar19 + 1;
      uVar12 = *puVar17;
      puVar17 = puVar17 + 1;
      *puVar15 = uVar12;
      puVar15 = puVar15 + 1;
      uVar12 = *puVar13;
      puVar13 = puVar13 + 1;
      *puVar8 = uVar12;
      puVar8 = puVar8 + 1;
    }
    *(undefined1 *)(iVar5 + 0xa89f0) = *(undefined1 *)(param_2 + 0x2d32e);
    *(undefined4 *)(iVar5 + 0xa89f8) = *(undefined4 *)(param_2 + 0x2d338);
    *(undefined4 *)(iVar5 + 0xa89fc) = *(undefined4 *)(param_2 + 0x2d33c);
    *(undefined1 *)(param_2 + 0x2d32d) = 0;
  }
  return 1;
}
