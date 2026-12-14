// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f334cc
// 地址：0xf334cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f334cc(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00f334cc();
  }
  FUN_00f1a278(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00f1a278(param_1);
  return 0;
}
