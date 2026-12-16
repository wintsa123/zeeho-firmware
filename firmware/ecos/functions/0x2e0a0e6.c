// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02e0a0e6
// 地址：0x2e0a0e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0a0e6(char *param_1,int param_2,undefined4 *param_3)

{
  *param_3 = 0;
  if ((((param_2 < 5) || (*param_1 != 'A')) || (param_1[1] != 'D')) ||
     ((param_1[2] != 'I' || (param_1[3] != 'F')))) {
    return 0xffffffff;
  }
  *param_3 = 4;
  return 0;
}
