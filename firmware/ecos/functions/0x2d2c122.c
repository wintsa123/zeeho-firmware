// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffeffff。
// 名称：FUN_ram_02d2c122
// 地址：0x2d2c122
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c122(uint param_1)

{
  _DAT_ram_9c004e88 = _DAT_ram_9c004e88 & 0xfffeffff | (param_1 & 1) << 0x10;
  return;
}
