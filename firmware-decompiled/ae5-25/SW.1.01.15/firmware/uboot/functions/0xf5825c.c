// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5822c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f5825c
// 地址：0xf5825c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f5825c(int param_1)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    FUN_00f5822c(1000);
  }
  return;
}
