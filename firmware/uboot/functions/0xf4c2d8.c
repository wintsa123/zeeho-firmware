// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4b490，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4c2d8
// 地址：0xf4c2d8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4c2d8(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 100) == 4)) {
    param_1 = *(int *)(param_1 + 0x68);
    FUN_00f4b490(param_1);
  }
  return param_1;
}
