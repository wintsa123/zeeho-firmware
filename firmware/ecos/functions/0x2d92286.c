// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d8c8b2、FUN_ram_02d8fa26、FUN_ram_02d8fa4a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d92286
// 地址：0x2d92286
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d92286(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int unaff_gp;

  iVar7 = param_1[4];
  iVar8 = param_1[1];
  uVar12 = param_1[2];
  iVar11 = param_1[7];
  iVar10 = *param_1;
  uVar3 = FUN_ram_02d84f4e(iVar7);
  uVar6 = uVar12 - iVar8;
  if (uVar3 < (uVar6 + 0x800 >> 10) + 4) {
    if (*(int *)(iVar11 + 4) != 0x20) {
      FUN_ram_02da3130(1,1,param_1);
    }
    uVar3 = 1;
  }
  else {
    iVar11 = *(int *)(unaff_gp + -0x1e184) + 0x40;
    uVar3 = *(uint *)(iVar7 + 0x2d5a8);
    if (uVar6 <= *(uint *)(iVar7 + 0x2d5a8)) {
      uVar3 = uVar6;
    }
    puVar13 = (undefined1 *)(iVar10 + iVar8);
    uVar9 = iVar8 + uVar3;
    uVar6 = (uint)*(byte *)(iVar7 + 0x2d4c2);
    while (puVar13 != (undefined1 *)(iVar10 + uVar9)) {
      uVar4 = *puVar13;
      puVar13 = puVar13 + 1;
      uVar5 = uVar6 + 1;
      *(undefined1 *)(iVar11 + uVar6) = uVar4;
      uVar6 = uVar5;
      if (0x1f < uVar5) {
        FUN_ram_02d8c8b2(param_1[4],iVar11);
        uVar6 = 0;
      }
    }
    iVar8 = *(int *)(iVar7 + 0x2d5a8) - uVar3;
    *(int *)(iVar7 + 0x2d5a8) = iVar8;
    *(char *)(iVar7 + 0x2d4c2) = (char)uVar6;
    param_1[1] = uVar9;
    if (0 < iVar8) {
      return (uint)(uVar9 < uVar12);
    }
    FUN_ram_02d8fa26(iVar7,0x1b7);
    FUN_ram_02d8fa4a(iVar7);
    uVar1 = *(ushort *)(iVar7 + 0x2d5ca);
    *(ushort *)(iVar7 + 0x2d27c) = uVar1;
    uVar2 = *(ushort *)(iVar7 + 0x2d5c6);
    *(ushort *)(iVar7 + 0x2d27e) = uVar2;
    uVar4 = *(undefined1 *)(iVar7 + 0x2d560);
    *(undefined1 *)(iVar7 + 0x2d28c) = uVar4;
    iVar8 = iVar7 + *(int *)(iVar7 + 0x58) * 0x54;
    *(ushort *)(iVar8 + 0x5c) = uVar2;
    *(ushort *)(iVar8 + 0x5e) = uVar1;
    *(uint *)(iVar8 + 0x84) = (uint)uVar1;
    *(uint *)(iVar8 + 0x88) = (uint)uVar2;
    *(undefined1 *)(iVar8 + 0xa2) = uVar4;
    *(undefined2 *)(iVar8 + 0xaa) = *(undefined2 *)(iVar7 + 0x2d294);
    if (*(char *)(iVar7 + 0x2d2cf) == '\0') {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
    }
    *(undefined1 *)(iVar8 + 0x91) = uVar4;
    *(undefined1 *)(iVar7 + 0x2d3b0) = 1;
    uVar3 = FUN_ram_02d91bec(param_1);
    if (uVar3 != 2) {
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
      return 0;
    }
  }
  return uVar3;
}
