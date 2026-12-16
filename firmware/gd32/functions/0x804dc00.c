// 功能：单精度正弦近似内核，在小角度区间利用多项式与尾项校正求值。
// 名称：FUN_0804dc00
// 地址：0x804dc00
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0804dc00(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;

  if (((param_1 & 0x7fffffff) < 0x32000000) && (iVar1 = FUN_08010ea4(), iVar1 == 0)) {
    return param_1;
  }
  uVar2 = FUN_08010b18(param_1,param_1);
  uVar3 = FUN_08010b18(param_1,uVar2);
  uVar4 = FUN_08010b18(uVar2,0x2f2ec9d3);
  uVar4 = FUN_08010904(uVar4,0x32d72f34);
  uVar4 = FUN_08010b18(uVar4,uVar2);
  uVar4 = FUN_08010908(uVar4,0x3638ef1b);
  uVar4 = FUN_08010b18(uVar4,uVar2);
  uVar4 = FUN_08010904(uVar4,0x39500d01);
  uVar4 = FUN_08010b18(uVar4,uVar2);
  uVar4 = FUN_08010908(uVar4,0x3c088889);
  if (param_3 == 0) {
    uVar2 = FUN_08010b18(uVar2,uVar4);
    uVar2 = FUN_08010904(uVar2,0x3e2aaaab);
    uVar2 = FUN_08010b18(uVar2,uVar3);
    uVar6 = FUN_08010908(uVar2,param_1);
    return uVar6;
  }
  uVar5 = FUN_08010b18(param_2,0x3f000000);
  uVar4 = FUN_08010b18(uVar3,uVar4);
  uVar4 = FUN_08010904(uVar5,uVar4);
  uVar2 = FUN_08010b18(uVar4,uVar2);
  uVar2 = FUN_08010904(uVar2,param_2);
  uVar3 = FUN_08010b18(uVar3,0x3e2aaaab);
  uVar2 = FUN_08010908(uVar2,uVar3);
  uVar6 = FUN_08010904(param_1,uVar2);
  return uVar6;
}
