// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de15c6
// 地址：0x2de15c6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de15c6(short *param_1,uint param_2,char *param_3)

{
  char cVar1;

  while( true ) {
    if (param_2 < 2) {
      return param_2;
    }
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if ((short)cVar1 != *param_1) break;
    param_1 = param_1 + 1;
    param_2 = param_2 - 2;
    if (cVar1 == 0) {
      return param_2;
    }
  }
  return param_2;
}
