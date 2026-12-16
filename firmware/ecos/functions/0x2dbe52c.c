// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xe10，返回处理结果。
// 名称：FUN_ram_02dbe52c
// 地址：0x2dbe52c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbe52c(uint param_1)

{
  return (param_1 >> 8 & 0xf) + (param_1 >> 0xc & 0xf) * 10 +
         ((param_1 >> 0x18 & 0xf) + (param_1 >> 0x1c) * 10) * 0xe10 +
         ((param_1 >> 0x10 & 0xf) + (param_1 >> 0x14 & 0xf) * 10) * 0x3c;
}
