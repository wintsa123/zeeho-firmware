// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02dcc430
// 地址：0x2dcc430
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dcc430(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return (uint)*(byte *)(param_1 + 1);
}
