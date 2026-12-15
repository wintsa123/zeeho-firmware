// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e05ce8
// 地址：0x2e05ce8
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e05ce8(char *param_1,uint param_2)

{
  if ((param_2 < 4) || (((*param_1 != 'F' && (*param_1 != 'C')) || (param_1[1] != 'W')))) {
    return false;
  }
  return param_1[2] == 'S';
}
