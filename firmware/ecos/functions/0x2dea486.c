// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02dea486
// 地址：0x2dea486
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02dea486(byte *param_1)

{
  return (uint)param_1[2] << 0x10 | (uint)param_1[1] << 8 | (uint)*param_1 |
         (uint)param_1[3] << 0x18;
}
