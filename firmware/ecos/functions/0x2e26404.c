// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e26404
// 地址：0x2e26404
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e26404(char *param_1)

{
  if ((((param_1 == (char *)0x0) || (*param_1 != -3)) || (param_1[1] != 'P')) || (param_1[2] != 'N')
     ) {
    return true;
  }
  return param_1[3] != 'L';
}
