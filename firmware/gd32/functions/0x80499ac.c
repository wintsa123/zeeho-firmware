// 功能：由采样与截止频率参数计算滤波系数，包含正切运算与二次项。
// 名称：FUN_080499ac
// 地址：0x80499ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080499ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = FUN_08010c80();
  FUN_08010c80(0x40490fdb,uVar1);
  uVar1 = FUN_0804cb70();
  uVar2 = FUN_08010b18(uVar1,0x3fb504f3);
  uVar1 = FUN_08010b18(uVar1,uVar1);
  uVar3 = FUN_08010908(uVar2,0x3f800000);
  uVar3 = FUN_08010908(uVar3,uVar1);
  uVar4 = FUN_08010c80(uVar1,uVar3);
  param_3[2] = uVar4;
  uVar5 = FUN_08010908(uVar4,uVar4);
  param_3[3] = uVar5;
  param_3[4] = uVar4;
  uVar4 = FUN_08010904(uVar1,0x3f800000);
  uVar4 = FUN_08010908(uVar4,uVar4);
  uVar4 = FUN_08010c80(uVar4,uVar3);
  *param_3 = uVar4;
  uVar2 = FUN_08010904(0x3f800000,uVar2);
  uVar1 = FUN_08010908(uVar2,uVar1);
  uVar1 = FUN_08010c80(uVar1,uVar3);
  param_3[1] = uVar1;
  return;
}
