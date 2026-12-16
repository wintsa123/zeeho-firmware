// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e694fe，包含循环遍历。
// 名称：FUN_ram_02e7088c
// 地址：0x2e7088c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e7088c(int *param_1)

{
  while (*param_1 != 0) {
    FUN_ram_02e694fe(param_1);
  }
  return;
}
