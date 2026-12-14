// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1b030、FUN_00f58e68、FUN_00f19ce4、s、FUN_00f58db0，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 DAT_00f747f4，按多分支选择处理路径。
// 名称：FUN_00f3de14
// 地址：0xf3de14
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4
FUN_00f3de14(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint unaff_r6;
  int iVar10;

  iVar9 = *(int *)(param_1 + 0xa4);
  if ((*(uint *)(iVar9 + 0x5c) & 0xa0000) == 0x80000) goto switchD_00f3df0c_default;
  if ((*(uint *)(iVar9 + 0x58) & 0x20000) == 0) {
    uVar2 = FUN_00f1b030(0x40,0x4f00,param_3,*(uint *)(iVar9 + 0x58),param_4);
    *(undefined4 *)(iVar9 + 0x208) = uVar2;
  }
  if (*(int *)(iVar9 + 0x208) == 0) {
    return 0xfffffff4;
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  unaff_r6 = *(uint *)(param_1 + 0x14);
  *(uint *)(iVar9 + 0x1a4) = *(int *)(iVar9 + 0x208) + uVar3 + 0xa00;
  if ((*(int *)(iVar9 + 0x1d0) == 0) && (*(int *)(iVar9 + 0x1b0) != 5)) {
    uVar5 = *(uint *)(param_1 + 0x18);
    if (uVar5 == 0x10) {
      puVar6 = &DAT_00f747f4;
    }
    else if (uVar5 < 0x11) {
      if (uVar5 != 8) goto LAB_00f3ded8;
      puVar6 = &DAT_00f731e4;
    }
    else if (uVar5 == 0x40) {
      puVar6 = &DAT_00f752fc;
    }
    else {
      if (uVar5 != 0x80) goto LAB_00f3ded8;
      puVar6 = &DAT_00f73cec;
    }
    *(undefined **)(iVar9 + 0x1d0) = puVar6;
  }
LAB_00f3ded8:
  if (*(int *)(iVar9 + 0x48) == 0) {
    *(code **)(iVar9 + 0x48) = FUN_00f3bfa4;
  }
  if (*(int *)(iVar9 + 0x4c) == 0) {
    *(code **)(iVar9 + 0x4c) = FUN_00f3b310;
  }
  if (*(int *)(iVar9 + 0x50) == 0) {
    *(code **)(iVar9 + 0x50) = FUN_00f3b520;
  }
  switch(*(int *)(iVar9 + 0x1b0)) {
  case 0:
    *(code **)(iVar9 + 500) = FUN_00f3bf60;
    *(code **)(iVar9 + 0x1e8) = FUN_00f3bf60;
    *(code **)(iVar9 + 0x204) = FUN_00f3ace0;
    *(code **)(iVar9 + 0x1ec) = FUN_00f3bec0;
    *(code **)(iVar9 + 0x200) = FUN_00f3bf04;
    *(code **)(iVar9 + 0x1e4) = FUN_00f3bec0;
    *(uint *)(iVar9 + 0x1b8) = uVar3;
    *(undefined4 *)(iVar9 + 0x1bc) = 0;
    break;
  case 1:
    goto switchD_00f3df0c_caseD_1;
  case 2:
    goto switchD_00f3df0c_caseD_2;
  case 3:
    goto switchD_00f3df0c_caseD_3;
  case 4:
    if (*(int *)(iVar9 + 0x1dc) == 0) goto switchD_00f3df0c_default;
    if (*(int *)(iVar9 + 0x1e0) == 0) goto switchD_00f3df0c_default;
    if (*(int *)(iVar9 + 0x1d8) != 0) goto LAB_00f3df6c;
    goto switchD_00f3df0c_default;
  case 5:
    return 0xffffffea;
  default:
    goto switchD_00f3df0c_default;
  }
LAB_00f3e180:
  if (*(int *)(iVar9 + 0x1fc) == 0) {
    *(undefined4 *)(iVar9 + 0x1fc) = *(undefined4 *)(iVar9 + 0x200);
  }
  if (*(int *)(iVar9 + 0x1f8) == 0) {
    *(undefined4 *)(iVar9 + 0x1f8) = *(undefined4 *)(iVar9 + 0x204);
  }
  iVar8 = *(int *)(iVar9 + 0x1d0);
  *(undefined4 *)(iVar8 + 0xa04) = 0;
  iVar4 = iVar8;
  while( true ) {
    piVar1 = (int *)(iVar4 + 0xa0c);
    if ((*piVar1 == 0) || (iVar4 = iVar4 + 8, iVar4 == iVar8 + 0x108)) break;
    *(int *)(iVar8 + 0xa04) = *(int *)(iVar8 + 0xa04) + *piVar1;
  }
  iVar10 = *(int *)(iVar9 + 0x1b8);
  *(int *)(param_1 + 0x1c) = *(int *)(iVar8 + 0xa04);
  iVar4 = FUN_00f58e68(unaff_r6,iVar10);
  uVar3 = iVar10 * iVar4;
  *(int *)(iVar9 + 0x1b4) = iVar4;
  if (uVar3 != unaff_r6) {
switchD_00f3df0c_default:
    while( true ) {
      do {
        FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n","drivers/mtd/nand/nand_base.c");
        FUN_00f58db0(&LAB_00f5e6e8_1);
        uVar3 = extraout_r2;
LAB_00f3df6c:
        if (*(int *)(iVar9 + 0x1ec) == 0) {
          *(undefined1 **)(iVar9 + 0x1ec) = &LAB_00f3a97c;
        }
switchD_00f3df0c_caseD_2:
        if (*(int *)(iVar9 + 0x1ec) == 0) {
          *(code **)(iVar9 + 0x1ec) = FUN_00f3a838;
        }
        if (*(int *)(iVar9 + 500) == 0) {
          *(code **)(iVar9 + 500) = FUN_00f3b078;
        }
        if (*(int *)(iVar9 + 0x1e4) == 0) {
          *(code **)(iVar9 + 0x1e4) = FUN_00f3bec0;
        }
        if (*(int *)(iVar9 + 0x1e8) == 0) {
          *(code **)(iVar9 + 0x1e8) = FUN_00f3bf60;
        }
        if (*(int *)(iVar9 + 0x200) == 0) {
          *(code **)(iVar9 + 0x200) = FUN_00f3bf04;
        }
        if (*(int *)(iVar9 + 0x204) == 0) {
          *(code **)(iVar9 + 0x204) = FUN_00f3ace0;
        }
switchD_00f3df0c_caseD_3:
        pcVar7 = *(code **)(iVar9 + 0x1ec);
      } while ((((*(int *)(iVar9 + 0x1dc) == 0) || (*(int *)(iVar9 + 0x1e0) == 0)) ||
               (*(int *)(iVar9 + 0x1d8) == 0)) &&
              (((pcVar7 == (code *)0x0 || (pcVar7 == FUN_00f3a838)) ||
               ((*(code **)(iVar9 + 500) == (code *)0x0 || (*(code **)(iVar9 + 500) == FUN_00f3b078)
                )))));
      if (pcVar7 == (code *)0x0) {
        *(code **)(iVar9 + 0x1ec) = FUN_00f3aab4;
      }
      if (*(int *)(iVar9 + 500) == 0) {
        *(code **)(iVar9 + 500) = FUN_00f3b148;
      }
      if (*(int *)(iVar9 + 0x1e4) == 0) {
        *(code **)(iVar9 + 0x1e4) = FUN_00f3a3d4;
      }
      if (*(int *)(iVar9 + 0x1e8) == 0) {
        *(code **)(iVar9 + 0x1e8) = FUN_00f3aeec;
      }
      if (*(int *)(iVar9 + 0x200) == 0) {
        *(code **)(iVar9 + 0x200) = FUN_00f3abd8;
      }
      if (*(int *)(iVar9 + 0x204) == 0) {
        *(code **)(iVar9 + 0x204) = FUN_00f3ad50;
      }
      if (uVar3 < *(uint *)(iVar9 + 0x1b8)) break;
      if (*(int *)(iVar9 + 0x1c4) != 0) goto LAB_00f3e180;
    }
    *(undefined4 *)(iVar9 + 0x1b0) = 1;
switchD_00f3df0c_caseD_1:
    *(undefined1 **)(iVar9 + 0x1dc) = &LAB_00f39fc4;
    *(code **)(iVar9 + 0x1e0) = FUN_00f3a0b8;
    *(code **)(iVar9 + 0x1ec) = FUN_00f3a4a8;
    *(code **)(iVar9 + 0x1f0) = FUN_00f3a5d0;
    *(code **)(iVar9 + 500) = FUN_00f3afc0;
    *(code **)(iVar9 + 0x1e4) = FUN_00f3bec0;
    *(code **)(iVar9 + 0x1e8) = FUN_00f3bf60;
    *(code **)(iVar9 + 0x200) = FUN_00f3bf04;
    *(code **)(iVar9 + 0x204) = FUN_00f3ace0;
    if (*(int *)(iVar9 + 0x1b8) == 0) {
      *(undefined4 *)(iVar9 + 0x1b8) = 0x100;
    }
    *(undefined4 *)(iVar9 + 0x1bc) = 3;
    *(undefined4 *)(iVar9 + 0x1c4) = 1;
    goto LAB_00f3e180;
  }
  *(int *)(iVar9 + 0x1c0) = *(int *)(iVar9 + 0x1bc) * iVar4;
  if (((*(uint *)(iVar9 + 0x58) & 0x200) != 0) || ((*(byte *)(iVar9 + 0x90) & 0xc) != 0))
  goto LAB_00f3e260;
  if (iVar4 == 4) {
LAB_00f3e258:
    uVar2 = 2;
  }
  else {
    if (4 < iVar4) {
      if ((iVar4 != 8) && (iVar4 != 0x10)) goto LAB_00f3e260;
      goto LAB_00f3e258;
    }
    if (iVar4 != 2) goto LAB_00f3e260;
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
LAB_00f3e260:
  uVar5 = *(uint *)(param_1 + 0xa0);
  *(undefined4 *)(iVar9 + 0x1a0) = 0;
  *(uint *)(iVar9 + 0x8c) = uVar3 >> (uVar5 & 0xff);
  (**(code **)(iVar9 + 0x1c))(param_1,0xffffffff);
  *(undefined4 *)(iVar9 + 0x84) = 0xffffffff;
  if ((*(int *)(iVar9 + 0x1b0) == 1) && (9 < *(int *)(iVar9 + 0x60))) {
    *(uint *)(iVar9 + 0x58) = *(uint *)(iVar9 + 0x58) | 0x1000;
  }
  *param_1 = 4;
  uVar3 = *(uint *)(iVar9 + 0x58);
  *(code **)(param_1 + 0x48) = FUN_00f3c83c;
  if ((uVar3 & 0x800) == 0) {
    uVar2 = 0x400;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(code **)(param_1 + 0x4c) = FUN_00f3bde0;
  *(undefined1 **)(param_1 + 0x3c) = &LAB_00f3d25c;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(code **)(param_1 + 0x54) = FUN_00f3c5b8;
  *(code **)(param_1 + 0x80) = FUN_00f3b3f4;
  *(code **)(param_1 + 0x58) = FUN_00f3bd14;
  *(code **)(param_1 + 0x84) = FUN_00f3b410;
  uVar2 = *(undefined4 *)(iVar9 + 0x1d0);
  *(undefined1 **)(param_1 + 0x74) = &LAB_00f3b300;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = *(undefined4 *)(iVar9 + 0x1c4);
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  if ((uVar3 & 0x10000) != 0) {
    *(uint *)(iVar9 + 0x58) = uVar3 | 0x40000000;
  }
  return 0;
}
