// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58d88、FUN_00f57ed8、FUN_00f083a8、FUN_00f10f08、CARRY4，使用字符串 "mtdparts="，并访问全局量 DAT_00f83bd0，根据条件分支处理。
// 名称：FUN_00f112a8
// 地址：0xf112a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f112a8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined1 auStack_40 [32];

  if (_DAT_00f83bd0 == (undefined4 *)&DAT_00f83bd0) {
    iVar6 = 0;
    DAT_00f833c0 = '\0';
  }
  else {
    uVar9 = 0x7ff;
    puVar7 = (undefined1 *)0xf833c9;
    FUN_00f58d88(&DAT_00f833c0,"mtdparts=");
    for (puVar11 = _DAT_00f83bd0; puVar11 != (undefined4 *)&DAT_00f83bd0;
        puVar11 = (undefined4 *)*puVar11) {
      iVar6 = FUN_00f57ed8(*(undefined4 *)(puVar11[2] + 0x18));
      if (uVar9 < iVar6 + 1U) {
LAB_00f11550:
        iVar6 = 1;
        DAT_00f833c0 = '\0';
        goto LAB_00f11560;
      }
      uVar9 = uVar9 - (iVar6 + 1U);
      FUN_00f083a8(puVar7,*(undefined4 *)(puVar11[2] + 0x18),iVar6);
      uVar12 = 0;
      puVar7[iVar6] = 0x3a;
      puVar8 = puVar7 + iVar6 + 1;
      uVar3 = extraout_r1;
      puVar1 = (undefined4 *)puVar11[4];
      puVar13 = (undefined4 *)0x0;
      while (puVar10 = puVar1, puVar10 != puVar11 + 4) {
        uVar4 = puVar10[6];
        uVar5 = puVar10[7];
        uVar12 = uVar12 + 1;
        FUN_00f10f08(auStack_40,uVar3,puVar10[4],puVar10[5]);
        uVar2 = FUN_00f57ed8(auStack_40);
        if (uVar9 < uVar2) goto LAB_00f11550;
        FUN_00f083a8(puVar8,auStack_40,uVar2);
        uVar3 = uVar4 | uVar5;
        puVar7 = puVar8 + uVar2;
        uVar9 = uVar9 - uVar2;
        if ((puVar13 == (undefined4 *)0x0 && uVar3 != 0) ||
           ((puVar13 != (undefined4 *)0x0 &&
            (uVar3 = puVar13[5] + puVar13[7] + (uint)CARRY4(puVar13[4],puVar13[6]),
            uVar3 != puVar10[7] || puVar13[4] + puVar13[6] != puVar10[6])))) {
          FUN_00f10f08(auStack_40,uVar3,uVar4,uVar5);
          iVar6 = FUN_00f57ed8(auStack_40);
          if (uVar9 < iVar6 + 1U) goto LAB_00f11550;
          *puVar7 = 0x40;
          FUN_00f083a8(puVar7 + 1,auStack_40,iVar6);
          puVar7 = puVar7 + 1 + iVar6;
          uVar9 = uVar9 - (iVar6 + 1U);
          uVar3 = extraout_r1_00;
        }
        if (*(char *)(puVar10 + 3) == '\0') {
          iVar6 = FUN_00f57ed8(puVar10[2]);
          if (uVar9 < iVar6 + 2U) goto LAB_00f11550;
          puVar8 = puVar7 + 1;
          *puVar7 = 0x28;
          FUN_00f083a8(puVar8,puVar10[2],iVar6);
          puVar8[iVar6] = 0x29;
          uVar9 = uVar9 - (iVar6 + 2U);
          puVar7 = puVar8 + iVar6 + 1;
          uVar3 = extraout_r1_01;
        }
        puVar8 = puVar7;
        if (puVar10[9] != 0) {
          if (uVar9 < 2) goto LAB_00f11550;
          uVar9 = uVar9 - 2;
          puVar8 = puVar7 + 2;
          *puVar7 = 0x72;
          puVar7[1] = 0x6f;
        }
        if (uVar12 < *(ushort *)(puVar11 + 3)) {
          if (uVar9 == 0) goto LAB_00f11550;
          uVar9 = uVar9 - 1;
          *puVar8 = 0x2c;
          puVar8 = puVar8 + 1;
        }
        puVar13 = puVar10;
        puVar1 = (undefined4 *)*puVar10;
      }
      puVar7 = puVar8;
      if ((undefined1 *)*puVar11 != &DAT_00f83bd0) {
        if (uVar9 == 0) goto LAB_00f11550;
        puVar7 = puVar8 + 1;
        uVar9 = uVar9 - 1;
        *puVar8 = 0x3b;
      }
    }
    *puVar7 = 0;
    iVar6 = 0;
  }
LAB_00f11560:
  puVar7 = &DAT_00f833c0;
  if ((DAT_00f833c0 == '\0') || (iVar6 != 0)) {
    puVar7 = (undefined1 *)0x0;
  }
  FUN_00f19204("mtdparts",puVar7);
  return iVar6;
}
