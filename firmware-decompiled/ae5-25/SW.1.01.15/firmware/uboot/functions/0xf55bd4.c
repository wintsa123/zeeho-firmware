// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00f55bd4
// 地址：0xf55bd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f55bd4(undefined4 *param_1,int param_2)

{
  do {
    param_2 = param_2 + -1;
    *param_1 = *param_1;
    param_1 = param_1 + 1;
  } while (param_2 != 0);
  return;
}
