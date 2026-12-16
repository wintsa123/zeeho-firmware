// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de99ec
// 地址：0x2de99ec
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de99ec(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      return 0;
    }
    piVar1 = param_1 + 1;
    param_1 = param_1 + 2;
  } while (param_2 != *piVar1);
  return iVar2;
}
