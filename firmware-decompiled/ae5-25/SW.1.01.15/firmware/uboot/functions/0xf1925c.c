// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58df4、FUN_00f19204。
// 名称：FUN_00f1925c
// 地址：0xf1925c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1925c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00f58df4(param_2);
  FUN_00f19204(param_1,uVar1);
  return;
}
