// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58088、FUN_00f2f660，根据条件分支处理，返回处理结果。
// 名称：FUN_00f2fb0c
// 地址：0xf2fb0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f2fb0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00f58088(param_1,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00f2f660(iVar1,param_4);
  return 1;
}
