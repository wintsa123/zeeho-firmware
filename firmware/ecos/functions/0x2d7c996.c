// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffd，返回处理结果。
// 名称：FUN_ram_02d7c996
// 地址：0x2d7c996
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7c996(int param_1)

{
  if (0xfffffffd < param_1 - 1U) {
    param_1 = 0;
  }
  return param_1;
}
