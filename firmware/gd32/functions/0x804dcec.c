// 功能：单精度正切近似内核，按模式选择正切值或负倒数。
// 名称：FUN_0804dcec
// 地址：0x804dcec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804dcec(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;

  uVar10 = param_1 & 0x7fffffff;
  uVar2 = param_1;
  if (uVar10 < 0x31800000) {
    iVar1 = FUN_08010ea4();
    if (iVar1 == 0) {
      if (param_3 == -1 && uVar10 == 0) {
        uVar8 = FUN_0804e190(param_1);
        uVar2 = FUN_08010c80(0x3f800000,uVar8);
        return uVar2;
      }
      if (param_3 == 1) {
        return param_1;
      }
      uVar2 = FUN_08010c80(0xbf800000,param_1);
      return uVar2;
    }
  }
  else if (0x3f2ca13f < uVar10) {
    if ((int)param_1 < 0) {
      param_2 = param_2 + -0x80000000;
      uVar2 = param_1 + 0x80000000;
    }
    uVar8 = FUN_08010904(0x3f490fda,uVar2);
    uVar3 = FUN_08010904(0x33222168,param_2);
    uVar2 = FUN_08010908(uVar3,uVar8);
    param_2 = 0;
  }
  uVar8 = FUN_08010b18(uVar2,uVar2);
  uVar3 = FUN_08010b18(uVar8,uVar8);
  uVar4 = FUN_08010b18(uVar2,uVar8);
  uVar5 = FUN_08010b18(uVar3,0x37d95384);
  uVar5 = FUN_08010908(uVar5,0x3895c07a);
  uVar5 = FUN_08010b18(uVar5,uVar3);
  uVar5 = FUN_08010908(uVar5,0x398137b9);
  uVar5 = FUN_08010b18(uVar5,uVar3);
  uVar5 = FUN_08010908(uVar5,0x3abede48);
  uVar5 = FUN_08010b18(uVar5,uVar3);
  uVar5 = FUN_08010908(uVar5,0x3c11371f);
  uVar5 = FUN_08010b18(uVar5,uVar3);
  uVar5 = FUN_08010908(uVar5,0x3d5d0dd1);
  uVar5 = FUN_08010b18(uVar5,uVar8);
  uVar6 = FUN_08010b18(uVar3,0xb79bae5f);
  uVar6 = FUN_08010908(uVar6,0x38a3f445);
  uVar6 = FUN_08010b18(uVar6,uVar3);
  uVar6 = FUN_08010908(uVar6,0x3a1a26c8);
  uVar6 = FUN_08010b18(uVar6,uVar3);
  uVar6 = FUN_08010908(uVar6,0x3b6b6916);
  uVar6 = FUN_08010b18(uVar6,uVar3);
  uVar6 = FUN_08010908(uVar6,0x3cb327a4);
  uVar3 = FUN_08010b18(uVar6,uVar3);
  uVar3 = FUN_08010908(uVar3,0x3e088889);
  uVar3 = FUN_08010908(uVar5,uVar3);
  uVar3 = FUN_08010b18(uVar3,uVar4);
  uVar3 = FUN_08010908(uVar3,param_2);
  uVar8 = FUN_08010b18(uVar3,uVar8);
  uVar8 = FUN_08010908(uVar8,param_2);
  uVar3 = FUN_08010b18(uVar4,0x3eaaaaab);
  uVar8 = FUN_08010908(uVar3,uVar8);
  uVar7 = FUN_08010908(uVar2,uVar8);
  if (0x3f2ca13f < uVar10) {
    uVar3 = FUN_08010a70(param_3);
    uVar4 = FUN_08010b18(uVar7,uVar7);
    uVar5 = FUN_08010908(uVar7,uVar3);
    uVar4 = FUN_08010c80(uVar4,uVar5);
    uVar8 = FUN_08010904(uVar4,uVar8);
    uVar8 = FUN_08010904(uVar2,uVar8);
    uVar8 = FUN_08010908(uVar8,uVar8);
    uVar8 = FUN_08010904(uVar3,uVar8);
    uVar3 = FUN_08010a70(1 - ((int)param_1 >> 0x1e & 2U));
    uVar2 = FUN_08010b18(uVar8,uVar3);
    return uVar2;
  }
  if (param_3 != 1) {
    uVar10 = FUN_08010c80(0xbf800000,uVar7);
    uVar9 = uVar10 & 0xfffff000;
    uVar3 = FUN_08010904(uVar7 & 0xfffff000,uVar2);
    uVar8 = FUN_08010904(uVar8,uVar3);
    uVar8 = FUN_08010b18(uVar8,uVar9);
    uVar3 = FUN_08010b18(uVar7 & 0xfffff000,uVar9);
    uVar3 = FUN_08010908(uVar3,0x3f800000);
    uVar8 = FUN_08010908(uVar8,uVar3);
    uVar8 = FUN_08010b18(uVar8,uVar10);
    uVar7 = FUN_08010908(uVar8,uVar9);
  }
  return uVar7;
}
