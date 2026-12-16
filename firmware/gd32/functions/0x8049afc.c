// 功能：将四个单精度姿态分量转换为 3×3 旋转矩阵，结果依次写入 0x200005d4 至 0x200005f4，0x804a008 再由矩阵元素计算角度。实车轴向待核。
// 名称：FUN_08049afc
// 地址：0x8049afc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08049afc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  // 按下方九项展开式记 w=0x200005d0，x、y、z 依次为 0x2000e848、0x2000e84c、0x2000e850。
  uVar7 = _DAT_2000e84c;
  uVar1 = FUN_08010b18(_DAT_2000e84c,_DAT_2000e84c);
  uVar9 = _DAT_2000e850;
  uVar2 = FUN_08010b18(uVar7,_DAT_2000e850);
  uVar6 = _DAT_2000e848;
  uVar3 = FUN_08010b18(_DAT_2000e848,_DAT_2000e848);
  uVar4 = FUN_08010b18(uVar7,uVar6);
  uVar5 = FUN_08010b18(uVar9,uVar6);
  uVar8 = _DAT_200005d0;
  uVar6 = FUN_08010b18(uVar6,_DAT_200005d0);
  uVar7 = FUN_08010b18(uVar7,uVar8);
  uVar8 = FUN_08010b18(uVar9,uVar8);
  uVar9 = FUN_08010b18(uVar9,uVar9);
  uVar10 = FUN_08010908(uVar1,uVar9);
  uVar10 = FUN_08010908(uVar10,uVar10);
  // 第一行依次为 1−2(y²+z²)、2(xy−wz)、2(xz+wy)，其余两行按同一顺序连续写入。
  _DAT_200005d4 = FUN_08010904(0x3f800000,uVar10);
  uVar10 = FUN_08010904(uVar4,uVar8);
  _DAT_200005d8 = FUN_08010908(uVar10,uVar10);
  uVar10 = FUN_08010908(uVar5,uVar7);
  _DAT_200005dc = FUN_08010908(uVar10,uVar10);
  uVar8 = FUN_08010908(uVar4,uVar8);
  _DAT_200005e0 = FUN_08010908(uVar8,uVar8);
  uVar8 = FUN_08010908(uVar3,uVar9);
  uVar8 = FUN_08010908(uVar8,uVar8);
  _DAT_200005e4 = FUN_08010904(0x3f800000,uVar8);
  uVar8 = FUN_08010904(uVar2,uVar6);
  _DAT_200005e8 = FUN_08010908(uVar8,uVar8);
  uVar8 = FUN_08010904(uVar5,uVar7);
  _DAT_200005ec = FUN_08010908(uVar8,uVar8);
  uVar8 = FUN_08010908(uVar2,uVar6);
  _DAT_200005f0 = FUN_08010908(uVar8,uVar8);
  uVar8 = FUN_08010908(uVar1,uVar3);
  uVar8 = FUN_08010908(uVar8,uVar8);
  _DAT_200005f4 = FUN_08010904(0x3f800000,uVar8);
  return;
}
