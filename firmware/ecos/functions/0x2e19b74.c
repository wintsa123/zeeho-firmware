// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c11e、FUN_ram_02e1855a，使用字符串 "[BEGIN]"，并访问全局量 LAB_ram_02e19c82，根据条件分支处理。
// 名称：FUN_ram_02e19b74
// 地址：0x2e19b74
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e19b74(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int unaff_gp;

  puVar10 = *(uint **)(unaff_gp + 0x1ff50);
  puVar12 = *(uint **)(unaff_gp + 0x1ff54);
  piVar11 = *(int **)(unaff_gp + 0x1ff7c);
  puVar9 = puVar10;
  while (iVar3 = FUN_ram_02e6c11e(puVar9,"[BEGIN]",7), iVar3 != 0) {
    if (puVar12 <= puVar9) {
      return 0;
    }
    puVar9 = (uint *)((int)puVar9 + 1);
  }
  uVar13 = 0;
  do {
    if ((int)puVar12 - (int)puVar9 < 0x801) {
      iVar3 = FUN_ram_02e1855a(unaff_gp + 0x1f7f8);
      puVar9 = (uint *)((int)puVar10 + iVar3);
    }
    do {
      puVar5 = puVar9;
      puVar9 = (uint *)((int)puVar5 + 1);
    } while (9 < (byte)*puVar5 - 0x30);
    uVar4 = *(uint *)(unaff_gp + 0x1f880);
    iVar8 = *(int *)(unaff_gp + 0x1f884);
    uVar6 = ((int)puVar5 - (int)puVar10) + uVar4;
    iVar3 = ((int)puVar5 - (int)puVar10 >> 0x1f) + iVar8 + (uint)(uVar6 < uVar4);
    if (((*(int *)(unaff_gp + 0x1f874) <= iVar3) &&
        ((*(int *)(unaff_gp + 0x1f874) != iVar3 || (*(uint *)(unaff_gp + 0x1f870) <= uVar6)))) ||
       (*(uint *)(unaff_gp + 0x1f888) < uVar13)) {
      return 1;
    }
    uVar6 = *puVar5;
    uVar15 = puVar5[1];
    puVar9 = puVar5 + 2;
    do {
      while( true ) {
        puVar5 = puVar9;
        bVar1 = (byte)*puVar5;
        puVar9 = (uint *)((int)puVar5 + 1);
        if (bVar1 == 10) {
          puVar5 = (uint *)((int)puVar5 + 1);
          goto LAB_ram_02e19c82;
        }
        if (bVar1 != 0xd) break;
        if (*(byte *)puVar9 == 10) goto LAB_ram_02e19d4e;
      }
    } while ((bVar1 != 0) || (*(byte *)puVar9 != 0));
LAB_ram_02e19d4e:
    puVar5 = (uint *)((int)puVar5 + 2);
LAB_ram_02e19c82:
    puVar9 = puVar5;
    do {
      while( true ) {
        puVar7 = puVar9;
        bVar1 = (byte)*puVar7;
        puVar9 = (uint *)((int)puVar7 + 1);
        if (bVar1 == 10) goto LAB_ram_02e19c8e;
        if (bVar1 != 0xd) break;
        if (*(byte *)puVar9 == 10) goto LAB_ram_02e19c8e;
      }
    } while ((bVar1 != 0) || (*(byte *)puVar9 != 0));
LAB_ram_02e19c8e:
    piVar11[5] = (int)puVar5;
    piVar11[4] = (int)puVar7 - (int)puVar5;
    puVar2 = puVar7;
    do {
      puVar9 = puVar2;
      puVar2 = (uint *)((int)puVar9 + 1);
    } while (9 < (byte)*puVar9 - 0x30);
    uVar14 = *puVar9;
    uVar16 = puVar9[1];
    *piVar11 = (((uVar15 >> 0x18) - 0x30) + ((uVar15 >> 0x10 & 0xff) - 0x30) * 10 +
               (((uVar15 & 0xff) - 0x30) + ((uVar6 >> 0x18) - 0x30) * 10) * 0x3c +
               (((uVar6 >> 8 & 0xff) - 0x30) + ((uVar6 & 0xff) - 0x30) * 10) * 0xe10) * 90000;
    piVar11[1] = 0;
    piVar11[3] = 0;
    piVar11[2] = (((uVar16 >> 0x18) - 0x30) + ((uVar16 >> 0x10 & 0xff) - 0x30) * 10 +
                 (((uVar16 & 0xff) - 0x30) + ((uVar14 >> 0x18) - 0x30) * 10) * 0x3c +
                 (((uVar14 >> 8 & 0xff) - 0x30) + ((uVar14 & 0xff) - 0x30) * 10) * 0xe10) * 90000;
    puVar9 = puVar9 + 2;
    uVar13 = uVar13 + ((int)puVar7 - (int)puVar5);
    if (*(int **)(unaff_gp + 0x1ff80) <= piVar11 + 6) {
      return 1;
    }
    *(int *)(unaff_gp + 0x1f81c) = *(int *)(unaff_gp + 0x1f81c) + 1;
    uVar6 = ((int)puVar5 - (int)puVar10) + uVar4;
    *(uint *)(unaff_gp + 0x1f878) = uVar6;
    *(uint *)(unaff_gp + 0x1f87c) =
         (uint)(uVar6 < uVar4) + iVar8 + ((int)puVar5 - (int)puVar10 >> 0x1f);
    piVar11 = piVar11 + 6;
  } while( true );
}
