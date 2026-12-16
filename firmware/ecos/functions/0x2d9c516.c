// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02ddc0d0、FUN_ram_02ddc0de、FUN_ram_02ddc070、FUN_ram_02da59ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9c516
// 地址：0x2d9c516
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d9c516(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int unaff_gp;
  undefined4 local_38;
  undefined4 local_34;

  param_1 = param_1 & 1;
  if (*(char *)(unaff_gp + param_1 * 0x468 + 0x1b511) == '\0') {
    *(char *)(unaff_gp + 0x1c970 + param_3 + param_1 * 0x14) = (char)param_3;
    uVar15 = param_3;
  }
  else {
    *(char *)(unaff_gp + 0x1c970 + param_3 + param_1 * 0x14) = (char)(param_3 + 0x14);
    uVar15 = param_3 + 0x14;
  }
  uVar15 = uVar15 & 0xff;
  iVar18 = unaff_gp + 0x8438;
  iVar11 = *(int *)(unaff_gp + -0x1a30);
  iVar13 = iVar11 + param_2 * 0x550;
  pbVar14 = (byte *)(iVar13 + 0x2a60);
  if ((*(short *)(iVar13 + 0x2a72) < 0) && (*(char *)(iVar13 + 0x2a63) != '\x03')) {
    iVar18 = iVar18 + param_1 * 0x2bc0 + uVar15 * 0x118;
    if ((*(uint *)(iVar18 + 0x6c) & 1) == 0) {
      *(undefined4 *)(iVar18 + 0x6c) = *(undefined4 *)(iVar13 + 0x2a74);
      uVar7 = *(undefined4 *)(iVar13 + 0x2a7c);
      *(undefined4 *)(iVar18 + 0x98) = *(undefined4 *)(iVar13 + 0x2a78);
      *(undefined4 *)(iVar18 + 0x9c) = uVar7;
    }
  }
  else {
    puVar16 = (uint *)(param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18);
    uVar19 = puVar16[0x3c];
    FUN_ram_02d10b6c(puVar16,0);
    uVar4 = *(uint *)(iVar13 + 0x2a74);
    puVar16[0x3c] = uVar19;
    puVar16[0x1b] = uVar4;
    puVar16[0x3b] = param_1;
    puVar16[0x19] = (uint)*pbVar14;
    uVar4 = uVar4 >> 8 & 0x1ff;
    puVar16[6] = *(uint *)(iVar13 + 0x2a90);
    puVar16[7] = *(uint *)(iVar13 + 0x2a94);
    iVar11 = iVar11 + uVar4 * 0x54;
    uVar2 = *(ushort *)(iVar11 + 0x5c);
    *puVar16 = (uint)*(ushort *)(iVar11 + 0x5e);
    puVar16[1] = (uint)uVar2;
    *(undefined1 *)(puVar16 + 0x29) = *(undefined1 *)(iVar13 + 0x2a65);
    *(undefined1 *)((int)puVar16 + 0xa5) = *(undefined1 *)(iVar13 + 0x2a66);
    uVar6 = *(undefined1 *)(iVar11 + 0x91);
    puVar16[0x34] = uVar15;
    *(undefined1 *)((int)puVar16 + 0xc5) = uVar6;
    iVar11 = *(int *)(unaff_gp + -0x1a28);
    puVar16[0x35] = param_3;
    if (*(int *)(iVar11 + 4) != 0x20) {
      FUN_ram_02ddc0d0();
      FUN_ram_02ddc0de(*(undefined2 *)(uVar4 * 0x54 + *(int *)(unaff_gp + -0x1a30) + 0x5c));
    }
    iVar11 = param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18;
    *(byte *)(iVar11 + 0x7e) = (char)param_4 + 3U & 0xfc;
    *(byte *)(iVar11 + 0x7f) = (char)((uint)param_4 >> 8) + 3U & 0xfc;
    if (*pbVar14 == 4) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    *(undefined1 *)(iVar11 + 0x7d) = uVar6;
    iVar17 = uVar15 * 0x118 + param_1 * 0x2bc0;
    iVar11 = *(int *)(iVar13 + 0x2a98);
    *(int *)(iVar18 + iVar17 + 0x20) = iVar11;
    puVar5 = (undefined4 *)(param_1 * 0x2bc0 + 0x24 + uVar15 * 0x118 + iVar18);
    for (pbVar12 = pbVar14; pbVar12 != pbVar14 + iVar11 * 0x10; pbVar12 = pbVar12 + 0x10) {
      *puVar5 = *(undefined4 *)(pbVar12 + 0x3c);
      puVar5[1] = *(undefined4 *)(pbVar12 + 0x40);
      puVar5[2] = *(undefined4 *)(pbVar12 + 0x44);
      puVar5[3] = *(undefined4 *)(pbVar12 + 0x48);
      puVar5 = puVar5 + 4;
    }
    iVar11 = param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18;
    uVar7 = *(undefined4 *)(iVar13 + 0x2a7c);
    uVar6 = *(undefined1 *)(unaff_gp + -0x1a10 + param_1);
    *(undefined4 *)(iVar11 + 0x98) = *(undefined4 *)(iVar13 + 0x2a78);
    *(undefined1 *)(iVar11 + 0x10c) = uVar6;
    cVar1 = *(char *)(unaff_gp + -0x1e1bb);
    *(undefined4 *)(iVar11 + 0x9c) = uVar7;
    uVar19 = *(uint *)(unaff_gp + -0x1e1bc);
    if (cVar1 == '\0') {
      iVar8 = *(int *)(unaff_gp + -0x1a30) + uVar4 * 0x54;
      *(uint *)(iVar11 + 0xa0) = (uint)*(byte *)(iVar8 + 0x60) | *(int *)(iVar8 + 0x74) << 8;
      uVar7 = *(undefined4 *)(iVar8 + 0x70);
    }
    else {
      *(uint *)(iVar11 + 0xa0) = uVar19;
      uVar19 = uVar19 & 0xff;
      if (uVar19 == 2) {
        uVar7 = 0x40003;
      }
      else if (uVar19 == 3) {
        uVar7 = 0x100009;
      }
      else {
        uVar7 = 0x10001;
      }
      iVar11 = param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18;
    }
    *(undefined4 *)(iVar11 + 0x78) = uVar7;
    if (*(int *)(*(int *)(unaff_gp + -0x1a28) + 4) != 0x20) {
      iVar11 = *(int *)(param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18 + 0x78);
      if (iVar11 == 0x40003) {
        uVar7 = 2;
      }
      else if (iVar11 == 0x100009) {
        uVar7 = 1;
      }
      else {
        uVar7 = 0;
      }
      FUN_ram_02ddc070(uVar7);
    }
    iVar8 = iVar18 + param_1 * 0x2bc0 + uVar15 * 0x118;
    iVar11 = *(int *)(unaff_gp + -0x1a30) + uVar4 * 0x54;
    uVar2 = *(ushort *)(iVar11 + 0x5c);
    *(uint *)(iVar8 + 8) = (uint)*(ushort *)(iVar11 + 0x5e);
    *(uint *)(iVar8 + 0xc) = (uint)uVar2;
    *(undefined4 *)(iVar8 + 0x80) = *(undefined4 *)(iVar11 + 0x78);
    uVar9 = *(undefined4 *)(iVar11 + 0x80);
    uVar7 = *(undefined4 *)(iVar11 + 0x8c);
    *(undefined4 *)(iVar8 + 0x8c) = *(undefined4 *)(iVar11 + 0x7c);
    *(undefined4 *)(iVar8 + 0x74) = uVar7;
    *(undefined4 *)(iVar8 + 0x90) = uVar9;
    local_38 = 0;
    local_34 = 0;
    FUN_ram_02da59ea(param_1,2,param_3,&local_38,&local_34);
    *(undefined4 *)(iVar8 + 0xb4) = local_38;
    *(undefined4 *)(iVar8 + 0xb8) = local_34;
    iVar11 = *(int *)(unaff_gp + -0x1a28);
    if (*(int *)(iVar11 + 4) == 0x20) {
      uVar7 = *(undefined4 *)(iVar13 + 0x2b08);
      uVar9 = *(undefined4 *)(iVar13 + 0x2b0c);
      *(undefined4 *)(iVar8 + 0xd8) = *(undefined4 *)(iVar13 + 0x2b00);
      *(undefined4 *)(iVar8 + 0xe0) = uVar7;
      *(undefined4 *)(iVar8 + 0xe4) = uVar9;
    }
    iVar10 = unaff_gp + 0x19ed0 + param_1 * 0xe;
    iVar8 = param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18;
    uVar3 = *(undefined2 *)(iVar10 + 6);
    *(undefined2 *)(iVar8 + 0xbc) = *(undefined2 *)(iVar10 + 4);
    *(undefined2 *)(iVar8 + 0xbe) = uVar3;
    if (*(char *)(unaff_gp + -0x1e0fc + param_1) == '\0') {
      *(undefined1 *)(iVar8 + 0xa6) = 0;
    }
    else {
      *(undefined1 *)(iVar8 + 0xa6) = 1;
      *(undefined1 *)(unaff_gp + -0x1e0fc + param_1) = 0;
    }
    iVar8 = param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18;
    *(undefined1 *)(iVar8 + 0xc4) = 0;
    *(uint *)(iVar8 + 0x68) =
         (uint)(*(char *)(iVar13 + 0x2a64) == '\0') | *(int *)(iVar13 + 0x2a8c) << 1 |
         (uint)(*(char *)(iVar13 + 0x2a63) == '\x03') << 2 |
         (*(ushort *)(iVar13 + 0x2a72) >> 2 & 1) << 3;
    *(undefined4 *)(iVar8 + 0xcc) = 0;
    *(undefined1 *)(iVar8 + 0xf4) = *(undefined1 *)(iVar13 + 0x2ae4);
    if (*(char *)(iVar13 + 0x2ae4) == '\x01') {
      *(undefined1 *)(iVar8 + 0xf5) = *(undefined1 *)(iVar13 + 0x2ae8);
      uVar4 = (uint)*(byte *)(iVar13 + 0x2ae8);
      if (3 < uVar4) {
        uVar4 = 3;
      }
      uVar19 = 0;
      iVar17 = iVar17 + iVar18;
      while( true ) {
        if (uVar19 == uVar4) break;
        uVar19 = uVar19 + 1;
        *(byte *)(iVar17 + 0xf6) = pbVar14[0x85];
        *(byte *)(iVar17 + 0xf9) = pbVar14[0x89];
        *(byte *)(iVar17 + 0xfc) = pbVar14[0x8c];
        iVar17 = iVar17 + 1;
        pbVar14 = pbVar14 + 1;
      }
      iVar17 = param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18;
      *(undefined4 *)(iVar17 + 0x100) = *(undefined4 *)(iVar13 + 0x2af0);
      *(undefined4 *)(iVar17 + 0x104) = *(undefined4 *)(iVar13 + 0x2af4);
    }
    iVar13 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
    if ((*(int *)(iVar13 + 4) == 0x20) && (*(int *)(unaff_gp + -0x1990) != 0)) {
      *(undefined1 *)(param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18 + 0x10e) = 3;
    }
    if ((*(int *)(iVar13 + 4) == 0x20) && (*(int *)(iVar13 + 0x460) != 0)) {
      *(char *)(param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18 + 0x10e) = (char)*(int *)(iVar13 + 0x460)
      ;
    }
    else {
      *(undefined1 *)(param_1 * 0x2bc0 + uVar15 * 0x118 + iVar18 + 0x10e) = 0;
    }
    if (*(int *)(iVar11 + 4) == 0x20) {
      *(undefined4 *)(iVar18 + param_1 * 0x2bc0 + uVar15 * 0x118 + 0x110) =
           *(undefined4 *)(*(int *)(unaff_gp + -0x1a30) + param_2 * 0x550 + 0x2fac);
    }
  }
  return 1;
}
