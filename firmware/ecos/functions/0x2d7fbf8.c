// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f69c、FUN_ram_02d7e090、FUN_ram_02d7f504、FUN_ram_02d7d208、FUN_ram_02d1a41a，操作全局量 LAB_ram_02d7ffb2、DAT_ram_02e9b290，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d7fbf8
// 地址：0x2d7fbf8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7fbf8(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  code *pcVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int *piVar15;
  char *pcVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int unaff_gp;

  uVar14 = 0;
  piVar15 = (int *)(param_1 + 0xc4);
  piVar6 = piVar15;
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 200); iVar2 = iVar2 + 1) {
    puVar9 = (uint *)*piVar6;
    piVar6 = piVar6 + 1;
    if ((char)puVar9[3] != '\x01') {
      uVar14 = uVar14 | *puVar9;
    }
  }
  piVar6 = piVar15;
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 200); iVar2 = iVar2 + 1) {
    iVar17 = *piVar6;
    piVar6 = piVar6 + 1;
    uVar3 = *(undefined4 *)(iVar17 + 0x1c);
    iVar12 = *(int *)(iVar17 + 0x80);
    for (iVar11 = 0; iVar11 < *(int *)(iVar17 + 0x80); iVar11 = iVar11 + 1) {
      pcVar16 = *(char **)(iVar17 + iVar11 * 0x10 + 0x54);
      if ((*(uint *)(pcVar16 + 0x38) & 0x2000000) != 0) {
        FUN_ram_02d7f69c(uVar3,pcVar16);
        *(uint *)(pcVar16 + 0x38) = *(uint *)(pcVar16 + 0x38) & 0xfdffffff;
      }
      if ((((*(uint *)(pcVar16 + 0x38) & 0x1000000) != 0) &&
          (iVar4 = FUN_ram_02d7e090(iVar17), iVar4 == 0)) && (*pcVar16 == '\x02')) {
        if (pcVar16[1] == '\0') {
          FUN_ram_02d7f504(param_1,pcVar16);
        }
        else if (pcVar16[1] == '\x01') {
          FUN_ram_02d7d208(param_1,pcVar16);
        }
        *(uint *)(pcVar16 + 0x38) = *(uint *)(pcVar16 + 0x38) & 0xfeffffff;
      }
      if (*(int *)(iVar17 + 0x80) == iVar12 + -1) {
        iVar11 = iVar11 + -1;
      }
      iVar12 = *(int *)(iVar17 + 0x80);
    }
    FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc0));
    if ((*(uint *)(iVar17 + 0x24) & 0x1000000) != 0) {
      if ((*(char *)(iVar17 + 0xc) == '\x02') || (*(char *)(iVar17 + 0xc) == '\x03')) {
        iVar12 = *(int *)(iVar17 + 0x1c);
        *(undefined1 *)(iVar17 + 0xc) = 1;
        *(uint *)(iVar12 + 0xe4) = *(uint *)(iVar12 + 0xe4) | 1;
        FUN_ram_02d7e090(iVar17);
        (**(code **)(iVar12 + 0xf4))(iVar12,*(code **)(iVar12 + 0xf4));
        *(undefined4 *)(iVar12 + 0xc) = 0;
      }
      *(uint *)(iVar17 + 0x24) = *(uint *)(iVar17 + 0x24) & 0xfeffffff;
    }
    if ((*(uint *)(iVar17 + 0x24) & 0x4000000) != 0) {
      *(undefined1 *)(iVar17 + 0xc) = 1;
      *(undefined4 *)(iVar17 + 8) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)(iVar17 + 4) = 0;
      *(undefined4 *)(iVar17 + 0x4c) = 0;
      *(undefined4 *)(iVar17 + 0x10) = 0;
      *(undefined4 *)(iVar17 + 0x88) = 0;
      *(undefined4 *)(iVar17 + 0x30) = 0;
      *(undefined4 *)(iVar17 + 0x34) = 0;
      *(undefined4 *)(iVar17 + 0x94) = 0;
      *(undefined4 *)(iVar17 + 0x98) = 0;
      iVar11 = *(int *)(iVar17 + 0x1c);
      FUN_ram_02d10b6c(iVar17 + 0x50,0,0x30);
      *(undefined4 *)(iVar17 + 0x80) = 0;
      *(undefined4 *)(iVar17 + 0x84) = 0;
      *(undefined4 *)(iVar17 + 0x90) = 0;
      FUN_ram_02d1a41a(*(undefined4 *)(iVar17 + 0xb0));
      *(undefined4 *)(iVar17 + 0xa8) = 0;
      *(undefined4 *)(iVar17 + 0xac) = 0;
      FUN_ram_02d1a55c(*(undefined4 *)(iVar17 + 0xb0));
      *(undefined4 *)(iVar17 + 0xb8) = 1;
      *(undefined4 *)(iVar17 + 0xb4) = 0;
      FUN_ram_02d10b6c(iVar11,0,0x118);
      *(undefined1 *)(iVar11 + 0xe0) = 2;
      uVar3 = *(undefined4 *)(param_1 + 0xe9c);
      *(int *)(iVar11 + 0x10c) = iVar17;
      *(undefined4 *)(iVar11 + 0xec) = uVar3;
      *(code **)(iVar11 + 0xe8) = FUN_ram_02d7c968;
      *(undefined1 *)(iVar11 + 0x3d) = *(undefined1 *)(param_1 + 0xb4);
      puVar7 = *(undefined4 **)(iVar17 + 0x40);
      *(undefined4 *)(iVar17 + 4) = *(undefined4 *)(iVar17 + 0x38);
      uVar3 = puVar7[1];
      uVar18 = puVar7[2];
      uVar19 = puVar7[3];
      uVar20 = puVar7[4];
      *(undefined4 *)(iVar11 + 0xf0) = *puVar7;
      *(undefined4 *)(iVar11 + 0xf4) = uVar3;
      *(undefined4 *)(iVar11 + 0xf8) = uVar18;
      *(undefined4 *)(iVar11 + 0xfc) = uVar19;
      *(undefined4 *)(iVar11 + 0x100) = uVar20;
      pcVar8 = *(code **)(iVar11 + 0xf0);
      *(undefined4 *)(iVar17 + 0x4c) = *(undefined4 *)(iVar17 + 0x44);
      *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar17 + 0x3c);
      iVar12 = (*pcVar8)(iVar11,pcVar8);
      if (iVar12 == 0) {
        uVar3 = *(undefined4 *)(iVar17 + 8);
        iVar12 = *(int *)(iVar11 + 0xc);
        *(int *)(iVar12 + 0x1c) = iVar11;
        switch(uVar3) {
        case 1:
          if (*(int *)(iVar17 + 4) == 0x12) {
            pcVar8 = FUN_ram_02d822aa;
            break;
          }
          goto LAB_ram_02d7ffb2;
        case 2:
          pcVar8 = FUN_ram_02d81f0e;
          break;
        case 3:
          pcVar8 = (code *)0x0;
          break;
        default:
          goto switchD_ram_02d7ff6a_caseD_4;
        case 5:
          pcVar8 = FUN_ram_02d8215e;
        }
        *(code **)(iVar17 + 0x10) = pcVar8;
        *(int *)(iVar11 + 0x104) = iVar12 + 8;
LAB_ram_02d7ffb2:
        *(uint *)(iVar17 + 0x24) = *(uint *)(iVar17 + 0x24) | 1;
        FUN_ram_02d10b6c(iVar17 + 0x38,0,0x14);
        *(undefined1 *)(iVar17 + 0xc) = 2;
      }
      else {
        *(undefined4 *)(iVar11 + 0xc) = 0;
      }
switchD_ram_02d7ff6a_caseD_4:
      *(uint *)(iVar17 + 0x24) = *(uint *)(iVar17 + 0x24) & 0xfbffffff;
    }
    bVar1 = (*(uint *)(iVar17 + 0x24) & 0x8000000) != 0;
    if (bVar1) {
      *(uint *)(iVar17 + 0x24) = *(uint *)(iVar17 + 0x24) & 0xf7ffffff;
    }
    FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc0));
    if (bVar1) {
      FUN_ram_02d7c9e0(param_1,0xffffffff,&DAT_ram_02e9b290,2,*(undefined4 *)(param_1 + 0x58));
    }
    if ((*(char *)(iVar17 + 0xc) != '\x01') && (*(int *)(iVar17 + 0x28) != 0)) {
      *(char *)(iVar17 + 0xc) = (char)*(int *)(iVar17 + 0x28);
    }
    *(undefined4 *)(iVar17 + 0x28) = 0;
  }
  uVar5 = 0;
  uVar10 = 0;
  while (uVar10 < *(byte *)(param_1 + 200)) {
    if ((char)(*(uint **)(param_1 + 0xc4))[3] == '\x03') {
      uVar5 = uVar5 | **(uint **)(param_1 + 0xc4);
    }
    uVar10 = 1;
  }
  if (uVar5 == 0) {
    if (*(int *)(param_1 + 4) != 3) goto LAB_ram_02d7fec6;
    uVar3 = 2;
  }
  else {
    uVar3 = 3;
    if (*(int *)(param_1 + 4) != 2) goto LAB_ram_02d7fec6;
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
LAB_ram_02d7fec6:
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1465;
  puVar7 = (undefined4 *)(param_1 + 0xdc);
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar2 = iVar2 + 1) {
    puVar13 = (undefined1 *)*puVar7;
    puVar7 = puVar7 + 1;
    if ((*(uint *)(puVar13 + 0x38) & 0x4000000) != 0) {
      if (*(int *)(puVar13 + 0x1e0) == 1) {
        iVar12 = FUN_ram_02d7fa48(param_1,puVar13,puVar13 + 0x1e0);
        if (iVar12 != 0) {
          *puVar13 = 1;
        }
      }
      else if ((*(int *)(puVar13 + 0x1e0) == 2) &&
              (iVar12 = FUN_ram_02d7f08a(param_1,puVar13), iVar12 != 0)) {
        *puVar13 = 1;
      }
      *(uint *)(puVar13 + 0x38) = *(uint *)(puVar13 + 0x38) & 0xfbffffff;
    }
  }
  uVar5 = 0;
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 200); iVar2 = iVar2 + 1) {
    puVar9 = (uint *)*piVar15;
    piVar15 = piVar15 + 1;
    if ((char)puVar9[3] != '\x01') {
      uVar5 = uVar5 | *puVar9;
    }
  }
  if ((uVar14 != 0) && (uVar5 == 0)) {
    FUN_ram_02d7d690(param_1);
  }
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x147a;
  return 0;
}
