// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4b028、FUN_00f4b084，根据条件分支处理。
// 名称：FUN_00f4b40c
// 地址：0xf4b40c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4b40c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((param_2 < 1) || (iVar1 = FUN_00f4b028(), iVar1 == 0)) {
    FUN_00f4b084(param_1,param_2,param_3);
    return;
  }
  return;
}
