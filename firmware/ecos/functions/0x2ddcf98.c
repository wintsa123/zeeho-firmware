// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02ddcf98
// 地址：0x2ddcf98
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02ddcf98(byte *param_1)

{
  return (param_1[1] & 0x7f) << 0xe | (*param_1 & 0x7f) << 0x15 | param_1[3] & 0x7f |
         (param_1[2] & 0x7f) << 7;
}
