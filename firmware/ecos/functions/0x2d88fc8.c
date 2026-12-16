// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da3130、FUN_ram_02d1aff2、FUN_ram_02d832f6、FUN_ram_02d10ba6、FUN_ram_02dc63fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d88fc8
// 地址：0x2d88fc8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88fc8(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_gp;

  iVar7 = param_1[1];
  iVar11 = param_1[2];
  iVar10 = *param_1;
  iVar4 = *(int *)(unaff_gp + -0x1e1a8);
  uVar6 = (uint)*(ushort *)(iVar4 + 0x24);
  uVar1 = *(ushort *)(iVar4 + 0x22);
  uVar8 = (uint)uVar1;
  iVar9 = *(int *)(iVar4 + 0x2c);
  uVar2 = *(ushort *)(iVar4 + 0x20);
  uVar5 = uVar6 + uVar8 + 0x83 & 0xffffff80;
  iVar4 = *(int *)(iVar4 + 0x30) - iVar9;
  if (uVar5 < uVar2) {
    uVar5 = uVar5 + iVar4;
  }
  while ((int)(uint)*(ushort *)(*(int *)(unaff_gp + -0x1e1a8) + 0x26) < (int)(uVar5 - uVar2)) {
    FUN_ram_02da3130(2,0,param_1);
    FUN_ram_02d1aff2(2);
    iVar3 = FUN_ram_02d832f6();
    if (iVar3 != 0) {
      return 1;
    }
  }
  iVar11 = iVar11 - iVar7;
  iVar3 = iVar4 - uVar6;
  if (iVar11 < (int)uVar8) {
    *(ushort *)(*(int *)(unaff_gp + -0x1e1a8) + 0x22) = uVar1 - (short)iVar11;
    if (iVar3 <= iVar11) {
      FUN_ram_02d10ba6(iVar9 + uVar6,iVar10 + iVar7,iVar3);
      iVar11 = iVar11 - iVar3;
      iVar7 = iVar7 + iVar3;
      uVar6 = 0;
    }
    *(short *)(*(int *)(unaff_gp + -0x1e1a8) + 0x24) = (short)iVar11 + (short)uVar6;
    FUN_ram_02d10ba6(iVar9 + uVar6,iVar10 + iVar7,iVar11);
    return 0;
  }
  param_1[1] = iVar7 + uVar8;
  if (iVar3 <= (int)uVar8) {
    FUN_ram_02d10ba6(iVar9 + uVar6,iVar10 + iVar7,iVar3);
    uVar8 = uVar8 - iVar3;
    iVar7 = iVar7 + iVar3;
    uVar6 = 0;
  }
  FUN_ram_02d10ba6(iVar9 + uVar6,iVar10 + iVar7,uVar8);
  iVar7 = uVar6 + uVar8;
  iVar11 = 4;
  do {
    iVar10 = iVar7 + 1;
    *(undefined1 *)(iVar9 + iVar7) = 0xff;
    iVar7 = iVar10;
    if (iVar4 <= iVar10) {
      iVar7 = 0;
    }
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar4 = *(int *)(unaff_gp + -0x1e1a8);
  *(undefined2 *)(iVar4 + 0x22) = 0;
  *(short *)(iVar4 + 0x24) = (short)iVar7;
  FUN_ram_02dc63fc(iVar4,*(undefined2 *)(iVar4 + 0x18));
  **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02d888a0;
  return 1;
}
