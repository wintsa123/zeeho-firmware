// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e05cc2
// 地址：0x2e05cc2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e05cc2(char *param_1,uint param_2)

{
  if (((param_2 < 0xc) || (*param_1 != 'F')) || (param_1[1] != 'L')) {
    return false;
  }
  return param_1[2] == 'V';
}
