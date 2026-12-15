// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8332c、FUN_ram_02da3130、FUN_ram_02d8e0d6、FUN_ram_02d84f4e、FUN_ram_02d8e956，操作全局量 LAB_ram_02d8e874，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d8e740
// 地址：0x2d8e740
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d8e740(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  short sVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_gp;

  iVar7 = *(int *)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 4);
  iVar10 = *(int *)(param_1 + 0x1c);
  uVar11 = *(undefined4 *)(iVar7 + 0x2d318);
  uVar8 = *(undefined1 *)(iVar7 + 0x2d31c);
  uVar3 = ((*(int *)(param_1 + 8) - iVar9) + 0x800) / 0x400;
  iVar1 = FUN_ram_02d8332c();
  if (iVar1 != 0) {
    FUN_ram_02da3130(1,0,param_1);
  }
  FUN_ram_02d8e0d6(param_1);
  uVar2 = FUN_ram_02d84f4e(*(undefined4 *)(param_1 + 0x10));
  if (uVar2 < uVar3) {
    FUN_ram_02da3130(1,0,param_1);
    if (((*(int *)(iVar7 + 0x4c) == *(int *)(iVar7 + 0x50)) &&
        ((_DAT_ram_9c00dc84 & 1) == 1 && _DAT_ram_9c00eca0 == 0)) &&
       (uVar2 = FUN_ram_02d84f4e(*(undefined4 *)(param_1 + 0x10)), uVar2 < uVar3)) {
      *(undefined4 *)(iVar7 + *(int *)(iVar7 + 0x4c) * 0x550 + 0x2a74) = 0;
LAB_ram_02d8e874:
      sVar6 = *(short *)(iVar7 + 0x3c);
      iVar1 = 0x20 - ((int)sVar6 & 0x1fU);
      *(byte *)(unaff_gp + -0x1e363) = *(byte *)(unaff_gp + -0x1e363) | 0x20;
      if (iVar1 != 0x20) {
        puVar4 = (undefined1 *)
                 ((int)sVar6 + ((int)*(short *)(iVar7 + 0x3e) + *(int *)(iVar7 + 0x30)) * 0x400 |
                 0x40000000);
        puVar5 = puVar4;
        do {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        } while ((int)puVar5 - (int)puVar4 < iVar1);
        sVar6 = (short)iVar1 + *(short *)(iVar7 + 0x3c);
        if (sVar6 < 0x400) {
          *(short *)(iVar7 + 0x3c) = sVar6;
        }
        else {
          *(short *)(iVar7 + 0x3c) = sVar6 + -0x400;
          sVar6 = *(short *)(iVar7 + 0x3e) + 1;
          *(short *)(iVar7 + 0x3e) = sVar6;
          if ((int)sVar6 == *(int *)(iVar7 + 0x34)) {
            *(undefined2 *)(iVar7 + 0x3e) = 0;
          }
        }
      }
      FUN_ram_02d8e956(*(undefined2 *)(iVar7 + 0x2d586),*(undefined2 *)(iVar7 + 0x2d588));
      iVar1 = *(int *)(iVar7 + 0x2d350);
      *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(iVar7 + 0x3e);
      *(undefined2 *)(iVar1 + 0x10) = *(undefined2 *)(iVar7 + 0x3c);
      *(undefined1 *)(iVar7 + 0x2d585) = 0;
      *(int *)(param_1 + 4) = iVar9;
      *(undefined1 *)(iVar7 + 0x2d31c) = uVar8;
      *(undefined4 *)(iVar7 + 0x2d318) = uVar11;
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 0x2d344);
      if (*(int *)(iVar10 + 4) == 0x20) {
        FUN_ram_02d84d64(param_1);
        return 1;
      }
      FUN_ram_02d84dda(param_1,iVar1,0);
      return 1;
    }
  }
  else {
    *(undefined4 *)(iVar7 + 0x2d2ec) = 0x100;
    *(undefined4 *)(iVar7 + 0x2d2fc) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x2d2f0) = 0x1b0;
    *(undefined4 *)(iVar7 + 0x2d300) = 0xfffffff0;
    *(undefined4 *)(iVar7 + 0x2d2f4) = 0x1c0;
    *(undefined4 *)(iVar7 + 0x2d304) = 0xffffffc0;
    *(undefined4 *)(iVar7 + 0x2d2f8) = 0;
    *(undefined4 *)(iVar7 + 0x2d308) = 0;
    *(undefined4 *)(iVar7 + 0x2d30c) = 0;
    uVar3 = FUN_ram_02d9ba4a(param_1);
    if ((uVar3 >> 1 & 1) != 0) {
      iVar9 = *(int *)(param_1 + 4);
      uVar8 = *(undefined1 *)(iVar7 + 0x2d31c);
      uVar11 = *(undefined4 *)(iVar7 + 0x2d318);
      goto LAB_ram_02d8e874;
    }
    if ((uVar3 >> 3 & 1) == 0) {
      return 0;
    }
  }
  *(byte *)(unaff_gp + -0x1e363) = *(byte *)(unaff_gp + -0x1e363) | 0x20;
  return 1;
}
