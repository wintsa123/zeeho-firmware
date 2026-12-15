// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e70b2e、FUN_ram_02e70876，根据条件分支处理。
// 名称：FUN_ram_02e70b4e
// 地址：0x2e70b4e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70b4e(int *param_1)

{
  FUN_ram_02e70b2e();
  if ((int *)*param_1 != param_1) {
    FUN_ram_02e70876(param_1);
  }
  return;
}
