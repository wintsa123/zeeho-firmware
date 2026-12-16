// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19658、FUN_00f58b4c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f1970c
// 地址：0xf1970c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f1970c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00f19658();
  if (iVar1 == 0) {
    return param_3;
  }
  uVar2 = FUN_00f58b4c(iVar1,0,param_2,param_4);
  return uVar2;
}
