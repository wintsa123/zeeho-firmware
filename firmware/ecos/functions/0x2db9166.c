// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x834、0x224，返回处理结果。
// 名称：FUN_ram_02db9166
// 地址：0x2db9166
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02db9166(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x834) != 0) && (*(int *)(param_1 + (param_2 + 0x224) * 4) == 0)) {
    param_2 = 1;
  }
  return param_2;
}
