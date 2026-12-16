// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d762c6
// 地址：0x2d762c6
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d762c6(int param_1)

{
  return (param_1 + 2U) % 0x3c << 8 | ((param_1 + 2U) / 0x3c & 0xff) << 0x10;
}
