// 功能：建立 32 槽 DSP 描述符表，解析 14 份带 0x6966 标记的头部，按代码组汇总所需空间。
// 名称：FUN_ram_02e618fc
// 地址：0x2e618fc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e618fc(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  ushort uVar12;
  ushort *puVar13;
  uint uVar14;
  ushort uVar15;
  ushort uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  int unaff_gp;
  undefined4 local_34;

  iVar2 = 0;
  do {
    *(int *)(unaff_gp + 0x2c54 + iVar2 * 4) = unaff_gp + 0x22d4 + iVar2 * 0x4c;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  *(undefined1 **)(unaff_gp + 0x2314) = &DAT_ram_02f844f4;
  *(undefined **)(unaff_gp + 0x231c) = &DAT_ram_02f81274;
  *(undefined1 **)(unaff_gp + 0x2360) = &DAT_ram_02f747d0;
  *(undefined4 *)(unaff_gp + 0x2368) = 0;
  *(undefined **)(unaff_gp + 0x23ac) = &DAT_ram_02f6a314;
  *(undefined **)(unaff_gp + 0x23b4) = &DAT_ram_02f6a114;
  *(undefined4 *)(unaff_gp + 0x2c60) = 0;
  iVar2 = 0;
  *(undefined4 *)(unaff_gp + 0x2c64) = 0;
  *(undefined4 *)(unaff_gp + 0x2c68) = 0;
  *(undefined **)(unaff_gp + 0x24dc) = &DAT_ram_02f5d8d0;
  *(undefined **)(unaff_gp + 0x24e4) = &DAT_ram_02f57150;
  *(undefined4 *)(unaff_gp + 0x2c70) = 0;
  *(undefined **)(unaff_gp + 0x2574) = &DAT_ram_02f3f0c0;
  *(undefined **)(unaff_gp + 0x257c) = &DAT_ram_02f333c0;
  *(undefined **)(unaff_gp + 0x25c0) = &DAT_ram_02f26800;
  *(undefined **)(unaff_gp + 0x25c8) = &DAT_ram_02f1f580;
  *(undefined **)(unaff_gp + 0x260c) = &DAT_ram_02f15120;
  *(undefined **)(unaff_gp + 0x2614) = &DAT_ram_02f0b8a0;
  *(undefined4 *)(unaff_gp + 0x2c84) = 0;
  *(undefined **)(unaff_gp + 0x26f0) = &DAT_ram_02f09478;
  *(undefined4 *)(unaff_gp + 0x26f8) = 0;
  *(undefined **)(unaff_gp + 0x28b8) = &DAT_ram_02f07674;
  *(undefined **)(unaff_gp + 0x28c0) = &DAT_ram_02f070f4;
  *(undefined4 *)(unaff_gp + 0x2ca4) = 0;
  *(undefined **)(unaff_gp + 0x299c) = &DAT_ram_02ef6a3c;
  *(undefined4 *)(unaff_gp + 0x29a4) = 0x2eecebc;
  *(undefined **)(unaff_gp + 0x2a34) = &DAT_ram_02ee92d8;
  *(undefined **)(unaff_gp + 0x2a3c) = &DAT_ram_02ee8a58;
  *(undefined **)(unaff_gp + 0x2bfc) = &DAT_ram_02ee6f84;
  *(undefined **)(unaff_gp + 0x2c04) = &DAT_ram_02edf604;
  *(undefined **)(unaff_gp + 0x2b18) = &DAT_ram_02edc41c;
  *(undefined **)(unaff_gp + 0x2b20) = &DAT_ram_02edbd9c;
  *(undefined **)(unaff_gp + 0x2b64) = &DAT_ram_02ec78c4;
  *(undefined **)(unaff_gp + 0x2b6c) = &DAT_ram_02ebcec4;
  *(undefined4 *)(unaff_gp + 0x2cc8) = 0;
  do {
    puVar10 = *(ushort **)(unaff_gp + 0x2c54 + iVar2 * 4);
    if ((((puVar10 != (ushort *)0x0) && (pbVar3 = *(byte **)(puVar10 + 0x20), pbVar3 != (byte *)0x0)
         ) && (*pbVar3 == 0x69)) && (pbVar3[1] == 0x66)) {
      *puVar10 = 0x66;
      *puVar10 = (ushort)*pbVar3 << 8 | 0x66;
      bVar1 = pbVar3[3];
      puVar13 = puVar10 + 0x1a;
      puVar10[1] = (ushort)bVar1;
      puVar10[1] = CONCAT11(pbVar3[2],bVar1);
      uVar4 = FUN_ram_02e6188c(pbVar3 + 4,puVar10 + 2);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 4);
      puVar5 = (undefined1 *)FUN_ram_02e6188c(uVar4,puVar10 + 6);
      bVar1 = puVar5[1];
      puVar10[8] = (ushort)bVar1;
      puVar10[8] = CONCAT11(*puVar5,bVar1);
      bVar1 = puVar5[3];
      puVar10[9] = (ushort)bVar1;
      puVar10[9] = CONCAT11(puVar5[2],bVar1);
      uVar4 = FUN_ram_02e6188c(puVar5 + 4,puVar10 + 10);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 0xc);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 0xe);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 0x10);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 0x12);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 0x14);
      uVar4 = FUN_ram_02e6188c(uVar4,puVar10 + 0x16);
      local_34 = FUN_ram_02e6188c(uVar4,puVar10 + 0x18);
      do {
        local_34 = FUN_ram_02e6188c(local_34,puVar13);
        puVar13 = puVar13 + 2;
      } while (puVar13 != puVar10 + 0x20);
      *(int *)(puVar10 + 0x22) = *(int *)(puVar10 + 0x20) + 0x40;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  iVar11 = 0;
  iVar2 = *(int *)(unaff_gp + 0x22a4);
  uVar18 = *(undefined2 *)(unaff_gp + 0x22b4);
  uVar17 = *(undefined2 *)(unaff_gp + 0x22c6);
  uVar9 = *(uint *)(unaff_gp + 0x22a8);
  uVar16 = *(ushort *)(unaff_gp + 0x22c8);
  uVar14 = *(uint *)(unaff_gp + 0x22ac);
  uVar15 = *(ushort *)(unaff_gp + 0x22ca);
  uVar8 = *(uint *)(unaff_gp + 0x22b0);
  uVar12 = *(ushort *)(unaff_gp + 0x22cc);
  do {
    iVar6 = *(int *)(unaff_gp + 0x2c54 + iVar11 * 4);
    if (iVar6 != 0) {
      switch(iVar11) {
      case 0:
        if ((*(ushort *)(iVar6 + 2) >> 2 & 1) == 0) {
          uVar7 = *(uint *)(iVar6 + 8);
        }
        else {
          uVar7 = *(uint *)(iVar6 + 0x2c);
        }
        iVar2 = (uVar7 & 0xffffff00) + 0x100;
        uVar18 = *(undefined2 *)(iVar6 + 0x10);
        uVar17 = *(undefined2 *)(iVar6 + 0x12);
        break;
      case 1:
      case 2:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xd:
      case 0x13:
      case 0x14:
      case 0x16:
      case 0x18:
      case 0x1e:
        if ((*(ushort *)(iVar6 + 2) >> 2 & 1) == 0) {
          uVar7 = *(uint *)(iVar6 + 8);
        }
        else {
          uVar7 = *(uint *)(iVar6 + 0x2c);
        }
        uVar7 = (uVar7 & 0xffffff00) + 0x100;
        if (uVar9 < uVar7) {
          uVar9 = uVar7;
        }
        if (uVar16 < *(ushort *)(iVar6 + 0x12)) {
          uVar16 = *(ushort *)(iVar6 + 0x12);
        }
        break;
      case 0x1b:
      case 0x1d:
        uVar7 = (*(uint *)(iVar6 + 8) & 0xffffff00) + 0x100;
        if (uVar7 <= uVar14) {
          uVar7 = uVar14;
        }
        if (uVar15 < *(ushort *)(iVar6 + 0x12)) {
          uVar15 = *(ushort *)(iVar6 + 0x12);
        }
        uVar14 = uVar7;
        break;
      case 0x1c:
        if ((*(ushort *)(iVar6 + 2) >> 2 & 1) == 0) {
          uVar7 = *(uint *)(iVar6 + 8);
        }
        else {
          uVar7 = *(uint *)(iVar6 + 0x2c);
        }
        uVar7 = (uVar7 & 0xffffff00) + 0x100;
        if (uVar8 < uVar7) {
          uVar8 = uVar7;
        }
        if (uVar12 < *(ushort *)(iVar6 + 0x12)) {
          uVar12 = *(ushort *)(iVar6 + 0x12);
        }
      }
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x20);
  *(int *)(unaff_gp + 0x22a4) = iVar2;
  *(undefined2 *)(unaff_gp + 0x22b4) = uVar18;
  *(undefined2 *)(unaff_gp + 0x22c6) = uVar17;
  *(uint *)(unaff_gp + 0x22a8) = uVar9;
  *(ushort *)(unaff_gp + 0x22c8) = uVar16;
  *(uint *)(unaff_gp + 0x22ac) = uVar14;
  *(ushort *)(unaff_gp + 0x22ca) = uVar15;
  *(uint *)(unaff_gp + 0x22b0) = uVar8;
  *(ushort *)(unaff_gp + 0x22cc) = uVar12;
  *(undefined2 *)(unaff_gp + 0x22b6) = 300;
  *(undefined2 *)(unaff_gp + 0x22b8) = 300;
  *(undefined2 *)(unaff_gp + 0x22ba) = 0;
  *(undefined2 *)(unaff_gp + 0x22bc) = 100;
  *(undefined2 *)(unaff_gp + 0x22be) = 100;
  *(undefined2 *)(unaff_gp + 0x22c0) = 100;
  *(undefined2 *)(unaff_gp + 0x22c2) = 100;
  *(undefined2 *)(unaff_gp + 0x22c4) = 0x5a;
  *(undefined2 *)(unaff_gp + 0x22ce) = 0x5a;
  *(undefined2 *)(unaff_gp + 0x22d0) = 0x5a;
  *(undefined1 *)(unaff_gp + 0x22a0) = 1;
  return unaff_gp + 0x22a4;
}
