// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58000，根据条件分支处理。
// 名称：FUN_00f1b328
// 地址：0xf1b328
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1b328(int param_1,int param_2)

{
  if (param_2 == param_1) {
    return;
  }
  FUN_00f58000();
  return;
}
