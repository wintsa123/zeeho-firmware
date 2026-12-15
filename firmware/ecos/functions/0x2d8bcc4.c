// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f38e、FUN_ram_02d7f68a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d8bcc4
// 地址：0x2d8bcc4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8bcc4(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int unaff_gp;

  iVar9 = param_1[4];
  uVar6 = (uint)*(byte *)(iVar9 + 0x2d546);
  iVar5 = param_1[1];
  iVar7 = uVar6 - iVar5;
  iVar8 = param_1[2];
  iVar10 = *param_1;
  while( true ) {
    if (5 < (int)uVar6) {
      param_1[1] = iVar5;
      uVar2 = CONCAT11(*(byte *)(iVar9 + 0x2d547),*(byte *)(iVar9 + 0x2d548));
      *(byte *)(iVar9 + 0x2d420) = *(byte *)(iVar9 + 0x2d547) & 7;
      *(byte *)(iVar9 + 0x2d421) = (byte)(uVar2 >> 4) & 0xf;
      *(byte *)(iVar9 + 0x2d422) = (byte)(uVar2 >> 3) & 1;
      if ((*(byte *)(iVar9 + 0x2d548) & 6) != 2) {
        FUN_ram_02d7f38e(param_1[7],3,0x4001);
        return 0;
      }
      uVar3 = CONCAT21(uVar2,*(undefined1 *)(iVar9 + 0x2d549));
      bVar1 = *(byte *)(iVar9 + 0x2d54c);
      *(byte *)(iVar9 + 0x2d434) = bVar1 >> 7;
      *(uint *)(iVar9 + 0x2d280) =
           *(uint *)(iVar9 + 0x2d280) |
           (CONCAT31(uVar3,*(undefined1 *)(iVar9 + 0x2d54a)) >> 1 & 0xfff) << 0x12;
      *(uint *)(iVar9 + 0x2d284) =
           *(uint *)(iVar9 + 0x2d284) | (uint)*(byte *)(iVar9 + 0x2d54b) << 10;
      *(ushort *)(iVar9 + 0x2d27c) =
           *(ushort *)(iVar9 + 0x2d27c) | (ushort)((uVar3 >> 7 & 3) << 0xc);
      *(ushort *)(iVar9 + 0x2d27e) =
           *(ushort *)(iVar9 + 0x2d27e) | (ushort)((uVar3 >> 5 & 3) << 0xc);
      *(undefined1 *)(iVar9 + 0x2d56b) = 1;
      *(short *)(iVar9 + 0x2d424) =
           (short)((((bVar1 & 0x1f) + 1) * (uint)*(ushort *)(iVar9 + 0x2d424)) /
                  ((bVar1 >> 5 & 3) + 1));
      *(undefined1 *)(iVar9 + 0x2d288) = 1;
      if (*(char *)(unaff_gp + -0x1e35e) == '\x05') {
        *(byte *)(iVar9 + 0x2d422) = 0;
      }
      puVar4 = (undefined4 *)FUN_ram_02d7f68a(param_1[7]);
      if (puVar4 != (undefined4 *)0x0) {
        uVar11 = *(undefined4 *)(iVar9 + 0x2d280);
        uVar12 = *(undefined4 *)(iVar9 + 0x2d284);
        uVar13 = *(undefined4 *)(iVar9 + 0x2d288);
        uVar14 = *(undefined4 *)(iVar9 + 0x2d28c);
        uVar15 = *(undefined4 *)(iVar9 + 0x2d290);
        uVar16 = *(undefined4 *)(iVar9 + 0x2d294);
        uVar17 = *(undefined4 *)(iVar9 + 0x2d298);
        uVar18 = *(undefined4 *)(iVar9 + 0x2d29c);
        uVar19 = *(undefined4 *)(iVar9 + 0x2d2a0);
        puVar4[1] = *(undefined4 *)(iVar9 + 0x2d27c);
        puVar4[2] = uVar11;
        puVar4[3] = uVar12;
        puVar4[4] = uVar13;
        puVar4[5] = uVar14;
        puVar4[6] = uVar15;
        puVar4[7] = uVar16;
        puVar4[8] = uVar17;
        puVar4[9] = uVar18;
        puVar4[10] = uVar19;
        uVar11 = *(undefined4 *)(iVar9 + 0x2d2a8);
        uVar12 = *(undefined4 *)(iVar9 + 0x2d2ac);
        uVar13 = *(undefined4 *)(iVar9 + 0x2d2b0);
        uVar14 = *(undefined4 *)(iVar9 + 0x2d2b4);
        uVar15 = *(undefined4 *)(iVar9 + 0x2d2b8);
        uVar16 = *(undefined4 *)(iVar9 + 0x2d2bc);
        uVar17 = *(undefined4 *)(iVar9 + 0x2d2c0);
        puVar4[0xb] = *(undefined4 *)(iVar9 + 0x2d2a4);
        puVar4[0xc] = uVar11;
        puVar4[0xd] = uVar12;
        puVar4[0xe] = uVar13;
        puVar4[0xf] = uVar14;
        puVar4[0x10] = uVar15;
        puVar4[0x11] = uVar16;
        puVar4[0x12] = uVar17;
        *puVar4 = 1;
      }
      if (((uVar3 >> 5 | uVar3 >> 7) & 3) != 0) {
        *(undefined1 *)(iVar9 + 0x2d56a) = 0;
      }
      *(undefined1 *)(iVar9 + *(int *)(iVar9 + 0x58) * 0x54 + 0x61) =
           *(undefined1 *)(iVar9 + 0x2d422);
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 0x2d344);
      return 1;
    }
    if (iVar8 <= iVar5) break;
    uVar6 = uVar6 + 1;
    *(undefined1 *)(iVar9 + 0x2d547 + iVar7 + iVar5) = *(undefined1 *)(iVar10 + iVar5);
    iVar5 = iVar5 + 1;
  }
  *(char *)(iVar9 + 0x2d546) = (char)uVar6;
  return 0;
}
