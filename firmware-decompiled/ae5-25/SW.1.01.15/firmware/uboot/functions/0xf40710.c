// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3f8cc，根据条件分支处理。
// 名称：FUN_00f40710
// 地址：0xf40710
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f40710(undefined4 param_1,uint param_2)

{
  if (param_2 >> 0x1e == 3) {
    FUN_00f3f8cc(param_1);
  }
  return;
}
