// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f05830。
// 名称：FUN_00f059f4
// 地址：0xf059f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f059f4(code *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00f05830();
  (*param_1)(param_2,param_3);
  return;
}
