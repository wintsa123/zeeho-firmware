// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58b4c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f58c80
// 地址：0xf58c80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f58c80(char *param_1)

{
  int iVar1;

  if (*param_1 == '-') {
    iVar1 = FUN_00f58b4c(param_1 + 1);
    return -iVar1;
  }
  iVar1 = FUN_00f58b4c();
  return iVar1;
}
