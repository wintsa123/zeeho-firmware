// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02e6869e、FUN_ram_02d1a55c、FUN_ram_02d1adb8，操作全局量 LAB_ram_02e64ffa、LAB_ram_02e64fb8，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e64f12
// 地址：0x2e64f12
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e64f12(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de74));
  if (param_2 == 0) {
    FUN_ram_02e6869e(unaff_gp + -0x25460,unaff_gp + -0x25434,0x10b);
LAB_ram_02e64ffa:
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
    return;
  }
  iVar4 = *(int *)(unaff_gp + 0x2d98);
  iVar2 = *(int *)(unaff_gp + 0x2d9c);
  if (param_2 != *(int *)(unaff_gp + -0x1de64) + iVar2 * 0x800) {
    for (iVar2 = *(int *)(unaff_gp + 0x2dac);
        param_2 != *(int *)(unaff_gp + -0x1de64) + iVar2 * 0x800;
        iVar2 = *(int *)(iVar4 + iVar2 * 0x14 + 4)) {
    }
    *(int *)(unaff_gp + 0x2d9c) = iVar2;
  }
  piVar3 = (int *)(iVar4 + iVar2 * 0x14);
  sVar5 = (short)piVar3[4] + -1;
  *(short *)(piVar3 + 4) = sVar5;
  if (sVar5 != 0) goto LAB_ram_02e64ffa;
  iVar7 = *piVar3;
  iVar8 = piVar3[1];
  if (iVar7 == iVar2) {
    *(int *)(unaff_gp + 0x2dac) = iVar8;
    if (iVar8 != iVar2) {
      *(int *)(iVar4 + iVar8 * 0x14) = iVar8;
      goto LAB_ram_02e64fb8;
    }
  }
  else {
    iVar6 = iVar7 * 0x14 + iVar4;
    if (iVar8 != iVar2) {
      *(int *)(iVar6 + 4) = iVar8;
      *(int *)(iVar4 + iVar8 * 0x14) = iVar7;
      goto LAB_ram_02e64fb8;
    }
    *(int *)(iVar6 + 4) = iVar7;
  }
  *(int *)(unaff_gp + 0x2da8) = iVar7;
LAB_ram_02e64fb8:
  iVar7 = *(int *)(unaff_gp + 0x2da0);
  *(int *)(iVar4 + iVar7 * 0x14 + 4) = iVar2;
  piVar3[1] = iVar2;
  *piVar3 = iVar7;
  *(int *)(unaff_gp + 0x2da0) = iVar2;
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74),0x2fe0000);
  iVar2 = iVar2 * 0x14 + *(int *)(unaff_gp + 0x2d98);
  bVar1 = *(byte *)(iVar2 + 0x12);
  if ((bVar1 & 2) == 0) {
    return;
  }
  *(byte *)(iVar2 + 0x12) = bVar1 ^ 2;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1de78));
  return;
}
