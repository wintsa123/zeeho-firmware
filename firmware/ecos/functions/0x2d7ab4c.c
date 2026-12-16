// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02d7ab4c
// 地址：0x2d7ab4c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d7ab4c(uint param_1)

{
  return ((param_1 & 0xff) - 0x96) +
         ((param_1 >> 8 & 0xff) + (param_1 >> 0x10 & 0xff) * 0x3c) * 0x4b;
}
