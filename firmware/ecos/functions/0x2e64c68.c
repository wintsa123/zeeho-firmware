// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02e6419e，操作全局量 LAB_ram_02e64df4、LAB_ram_02e64d06，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e64c68
// 地址：0x2e64c68
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e64c68(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_gp;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de74));
  iVar1 = *(int *)(unaff_gp + 0x2d98) + *(int *)(unaff_gp + 0x2d9c) * 0x14;
  if ((*(int *)(iVar1 + 0xc) != param_2) || (*(int *)(iVar1 + 8) != param_1)) {
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
    iVar1 = *(int *)(unaff_gp + 0x2dac);
    while( true ) {
      FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de74));
      iVar2 = *(int *)(unaff_gp + 0x2d98) + iVar1 * 0x14;
      if ((*(int *)(iVar2 + 8) == param_1) && (*(int *)(iVar2 + 0xc) == param_2)) {
        *param_3 = *(int *)(unaff_gp + -0x1de64) + iVar1 * 0x800;
        *(short *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + 1;
        *(int *)(unaff_gp + 0x2d9c) = iVar1;
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
        return 0;
      }
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
      if (iVar1 == *(int *)(unaff_gp + 0x2da8)) break;
      iVar1 = *(int *)(iVar1 * 0x14 + *(int *)(unaff_gp + 0x2d98) + 4);
    }
    iVar1 = *(int *)(unaff_gp + 0x2da4);
    while( true ) {
      iVar5 = iVar1 * 0x14;
      FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de74));
      iVar2 = *(int *)(unaff_gp + 0x2d98) + iVar5;
      if ((*(int *)(iVar2 + 8) == param_1) && (*(int *)(iVar2 + 0xc) == param_2)) break;
      FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
      if (iVar1 == *(int *)(unaff_gp + 0x2da0)) {
        FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + -0x1de78),0xffffffff);
        FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1de74));
        iVar5 = *(int *)(unaff_gp + 0x2da4);
        iVar2 = iVar5 * 0x14;
        iVar1 = *(int *)(unaff_gp + 0x2d98) + iVar2;
        if (((*(byte *)(iVar1 + 0x12) & 1) != 0) && (*(int *)(iVar1 + 8) != -1)) {
          *param_3 = 0;
          FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
          FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1de78));
          return -1;
        }
        iVar1 = FUN_ram_02e6419e(param_1,param_2,0,0x800,
                                 *(int *)(unaff_gp + -0x1de64) + iVar5 * 0x800);
        if (iVar1 == 0) {
          iVar1 = *(int *)(unaff_gp + 0x2d98);
          iVar6 = *(int *)(iVar1 + *(int *)(unaff_gp + 0x2da4) * 0x14 + 4);
          *(int *)(unaff_gp + 0x2da4) = iVar6;
          *(int *)(iVar1 + iVar6 * 0x14) = iVar6;
          iVar6 = *(int *)(unaff_gp + 0x2dac);
          *(int *)(iVar1 + iVar6 * 0x14) = iVar5;
          ((int *)(iVar1 + iVar2))[1] = iVar6;
          *(int *)(iVar1 + iVar2) = iVar5;
          *(int *)(unaff_gp + 0x2dac) = iVar5;
          *(int *)(unaff_gp + 0x2d9c) = iVar5;
          FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
          *param_3 = *(int *)(unaff_gp + -0x1de64) + iVar5 * 0x800;
          iVar2 = *(int *)(unaff_gp + 0x2d98) + iVar2;
          *(undefined2 *)(iVar2 + 0x10) = 1;
          *(int *)(iVar2 + 8) = param_1;
          *(int *)(iVar2 + 0xc) = param_2;
          *(undefined1 *)(iVar2 + 0x12) = 2;
          return 0;
        }
        *param_3 = 0;
        FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
        FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x1de78));
        return iVar1;
      }
      iVar1 = *(int *)(iVar5 + *(int *)(unaff_gp + 0x2d98) + 4);
    }
    *(short *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + 1;
    *(int *)(unaff_gp + 0x2d9c) = iVar1;
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
    iVar2 = *(int *)(unaff_gp + 0x2d98);
    piVar4 = (int *)(iVar2 + iVar5);
    iVar5 = *piVar4;
    iVar6 = piVar4[1];
    if (iVar5 == iVar1) {
      *(int *)(unaff_gp + 0x2da4) = iVar6;
      if (iVar6 != iVar1) {
        *(int *)(iVar2 + iVar6 * 0x14) = iVar6;
        goto LAB_ram_02e64df4;
      }
    }
    else {
      iVar3 = iVar5 * 0x14 + iVar2;
      if (iVar6 != iVar1) {
        *(int *)(iVar3 + 4) = iVar6;
        *(int *)(iVar2 + iVar6 * 0x14) = iVar5;
        goto LAB_ram_02e64df4;
      }
      *(int *)(iVar3 + 4) = iVar5;
    }
    *(int *)(unaff_gp + 0x2da0) = iVar5;
LAB_ram_02e64df4:
    iVar5 = *(int *)(unaff_gp + 0x2dac);
    *(int *)(iVar2 + iVar5 * 0x14) = iVar1;
    *piVar4 = iVar1;
    piVar4[1] = iVar5;
    *(int *)(unaff_gp + 0x2dac) = iVar1;
    *param_3 = *(int *)(unaff_gp + -0x1de64) + iVar1 * 0x800;
    return 0;
  }
  *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + 1;
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1de74));
  iVar2 = *(int *)(unaff_gp + 0x2d98);
  iVar1 = *(int *)(unaff_gp + 0x2d9c);
  piVar4 = (int *)(iVar2 + iVar1 * 0x14);
  if ((short)piVar4[4] != 1) goto LAB_ram_02e64d06;
  iVar5 = *piVar4;
  iVar6 = piVar4[1];
  if (iVar5 == iVar1) {
    *(int *)(unaff_gp + 0x2da4) = iVar6;
    if (iVar6 == iVar1) goto LAB_ram_02e64cee;
    *(int *)(iVar2 + iVar6 * 0x14) = iVar6;
  }
  else {
    iVar3 = iVar5 * 0x14 + iVar2;
    if (iVar6 == iVar1) {
      *(int *)(iVar3 + 4) = iVar5;
LAB_ram_02e64cee:
      *(int *)(unaff_gp + 0x2da0) = iVar5;
    }
    else {
      *(int *)(iVar3 + 4) = iVar6;
      *(int *)(iVar2 + iVar6 * 0x14) = iVar5;
    }
  }
  iVar5 = *(int *)(unaff_gp + 0x2dac);
  *(int *)(iVar2 + iVar5 * 0x14) = iVar1;
  *piVar4 = iVar1;
  piVar4[1] = iVar5;
  *(int *)(unaff_gp + 0x2dac) = iVar1;
LAB_ram_02e64d06:
  *param_3 = *(int *)(unaff_gp + -0x1de64) + iVar1 * 0x800;
  return 0;
}
