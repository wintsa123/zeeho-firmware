// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00f45634
// 地址：0xf45634
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f45634(uint param_1)

{
  if (0x80 < param_1) {
    param_1 = 0x3f;
  }
  return param_1;
}
