// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e6c2a2
// 地址：0x2e6c2a2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e6c2a2(int param_1)

{
  if (param_1 - 0x41U < 0x1a) {
    param_1 = param_1 + 0x20;
  }
  return param_1;
}
