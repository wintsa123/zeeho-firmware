// 功能：根据滤波系数和前两次状态计算当前输出，更新历史值。
// 名称：FUN_08049a3c
// 地址：0x8049a3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049a3c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar1 = FUN_08010b18(uVar4,*param_3,param_3,param_4,param_4);
  uVar1 = FUN_08010904(param_1,uVar1);
  uVar2 = FUN_08010b18(uVar5,param_3[1]);
  uVar1 = FUN_08010904(uVar1,uVar2);
  uVar2 = FUN_08010b18(uVar1,param_3[2]);
  uVar3 = FUN_08010b18(uVar4,param_3[3]);
  uVar2 = FUN_08010908(uVar2,uVar3);
  uVar3 = FUN_08010b18(uVar5,param_3[4]);
  FUN_08010908(uVar2,uVar3);
  param_2[1] = uVar4;
  *param_2 = uVar1;
  return;
}
