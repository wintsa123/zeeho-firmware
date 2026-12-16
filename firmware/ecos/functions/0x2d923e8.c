// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f4e、FUN_ram_02da3130、FUN_ram_02d8c8b2、FUN_ram_02d7f38e、FUN_ram_02d8fa26，操作全局量 LAB_ram_02d926aa、LAB_ram_02d925b2，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d923e8
// 地址：0x2d923e8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d923e8(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int unaff_gp;

  iVar7 = param_1[4];
  iVar12 = param_1[1];
  iVar13 = param_1[2];
  iVar9 = param_1[7];
  iVar8 = *param_1;
  uVar4 = FUN_ram_02d84f4e(iVar7);
  if (uVar4 < ((iVar13 - iVar12) + 0x800U >> 10) + 4) {
    if (*(int *)(iVar9 + 4) != 0x20) {
      FUN_ram_02da3130(1,1,param_1);
    }
    goto LAB_ram_02d926aa;
  }
  iVar9 = *(int *)(unaff_gp + -0x1e184) + 0x40;
  piVar14 = (int *)(iVar7 + 0x2d5a8);
  uVar4 = (uint)*(byte *)(iVar7 + 0x2d4c2);
  uVar10 = *(uint *)(iVar7 + 0x2d318);
  do {
    if (iVar12 == iVar13) {
      *(char *)(iVar7 + 0x2d4c2) = (char)uVar4;
      *(uint *)(iVar7 + 0x2d318) = uVar10;
      param_1[1] = iVar12;
      return 0;
    }
    bVar3 = *(byte *)(iVar8 + iVar12);
    uVar11 = (uint)bVar3 | uVar10 << 8;
    if (*(char *)(iVar7 + 0x2d5e6) == '\0') {
      uVar6 = uVar11 & 0xfffffc;
    }
    else {
      uVar6 = uVar11 & 0xfffff8;
    }
    if (uVar6 == 0x80) {
      uVar11 = uVar10 & 0xffffff;
      uVar6 = uVar4;
      break;
    }
    iVar12 = iVar12 + 1;
    *piVar14 = *piVar14 + -1;
    uVar6 = uVar4 + 1;
    *(byte *)(iVar9 + uVar4) = bVar3;
    if (0x1f < uVar6) {
      FUN_ram_02d8c8b2(param_1[4],iVar9);
      uVar6 = 0;
    }
    if (*piVar14 < 0) {
      FUN_ram_02d7f38e(param_1[7],2,0x5002);
      return 0;
    }
    uVar4 = uVar6;
    uVar10 = uVar11;
  } while (*piVar14 != 0);
  *(char *)(iVar7 + 0x2d4c2) = (char)uVar6;
  *(uint *)(iVar7 + 0x2d318) = uVar11;
  param_1[1] = iVar12;
  FUN_ram_02d8fa26(iVar7,0x1b7);
  FUN_ram_02d8fa4a(iVar7);
  if (*(char *)(iVar7 + 0x2d5e6) == '\0') {
    switch(*(undefined1 *)(iVar7 + 0x2d5ae)) {
    case 1:
      *(undefined1 *)(iVar7 + 0x2d5a7) = 6;
      goto LAB_ram_02d925b2;
    case 2:
      *(undefined1 *)(iVar7 + 0x2d5a7) = 9;
      uVar5 = 0xb;
      break;
    case 3:
      *(undefined1 *)(iVar7 + 0x2d5a7) = 0x12;
      goto LAB_ram_02d925c6;
    case 4:
      *(undefined1 *)(iVar7 + 0x2d5a7) = 0x12;
      uVar5 = 0x58;
      break;
    default:
      goto switchD_ram_02d92532_default;
    }
    goto LAB_ram_02d925d4;
  }
  switch(*(undefined1 *)(iVar7 + 0x2d5ae)) {
  case 0:
  case 1:
    *(char *)(iVar7 + 0x2d5a7) = (char)(*(int *)(iVar7 + 0x2d5ec) + 0xfU >> 4);
    *(char *)(iVar7 + 0x2d5ad) = (char)(*(int *)(iVar7 + 0x2d5e8) + 0xfU >> 4);
    goto switchD_ram_02d92532_default;
  case 2:
  case 3:
    *(undefined1 *)(iVar7 + 0x2d5a7) = 0x12;
LAB_ram_02d925c6:
    uVar5 = 0x16;
    break;
  case 4:
    *(undefined1 *)(iVar7 + 0x2d5a7) = 6;
LAB_ram_02d925b2:
    uVar5 = 8;
    break;
  case 5:
    *(undefined1 *)(iVar7 + 0x2d5a7) = 0xf;
    uVar5 = 0x14;
    break;
  case 6:
    *(undefined1 *)(iVar7 + 0x2d5a7) = 8;
    uVar5 = 10;
    break;
  default:
    goto switchD_ram_02d92532_default;
  }
LAB_ram_02d925d4:
  *(undefined1 *)(iVar7 + 0x2d5ad) = uVar5;
switchD_ram_02d92532_default:
  FUN_ram_02d9128c(param_1,iVar7);
  iVar9 = *(int *)(iVar7 + 0x58);
  uVar1 = *(ushort *)(iVar7 + 0x2d5ca);
  *(ushort *)(iVar7 + 0x2d27c) = uVar1;
  uVar2 = *(ushort *)(iVar7 + 0x2d5c6);
  *(ushort *)(iVar7 + 0x2d27e) = uVar2;
  uVar5 = *(undefined1 *)(iVar7 + 0x2d560);
  *(undefined1 *)(iVar7 + 0x2d28c) = uVar5;
  iVar8 = iVar7 + iVar9 * 0x54;
  *(ushort *)(iVar8 + 0x5e) = uVar1;
  *(ushort *)(iVar8 + 0x5c) = uVar2;
  *(uint *)(iVar8 + 0x84) = (uint)uVar1;
  *(undefined1 *)(iVar8 + 0xa2) = uVar5;
  *(uint *)(iVar8 + 0x88) = (uint)uVar2;
  *(undefined2 *)(iVar8 + 0xa4) = *(undefined2 *)(iVar7 + 0x2d28e);
  *(undefined2 *)(iVar8 + 0xa6) = *(undefined2 *)(iVar7 + 0x2d290);
  *(undefined2 *)(iVar8 + 0xaa) = *(undefined2 *)(iVar7 + 0x2d294);
  if (*(char *)(iVar7 + 0x2d2cf) == '\0') {
    uVar5 = 1;
  }
  else {
    uVar5 = 3;
  }
  *(undefined1 *)(iVar8 + 0x91) = uVar5;
  *(undefined2 *)(iVar7 + iVar9 * 0x54 + 0xac) = *(undefined2 *)(iVar7 + 0x2d296);
  *(undefined1 *)(iVar7 + 0x2d3b0) = 1;
  iVar8 = FUN_ram_02d91bec(param_1);
  if (iVar8 != 2) {
    *(code **)(iVar7 + 8) = FUN_ram_02d8eaa6;
LAB_ram_02d926aa:
    iVar8 = 1;
  }
  return iVar8;
}
