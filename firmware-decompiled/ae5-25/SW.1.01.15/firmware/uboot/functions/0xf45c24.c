// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45b38，根据条件分支处理，返回处理结果。
// 名称：FUN_00f45c24
// 地址：0xf45c24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f45c24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18 [3];

  iVar1 = FUN_00f45b38(param_1,param_2,0,0,param_3,0,local_18,param_4);
  if (iVar1 != 0) {
    local_18[0] = 0xffffffff;
  }
  return local_18[0];
}
