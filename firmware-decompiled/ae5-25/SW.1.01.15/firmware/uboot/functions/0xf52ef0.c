// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f52e74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f52ef0
// 地址：0xf52ef0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

bool FUN_00f52ef0(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x30) == 0) || (-1 < *(char *)(param_2 + 3))) {
    return true;
  }
  FUN_00f52e74();
  return *(uint *)(param_2 + 4) <= *(uint *)(param_1 + 0xdf4);
}
