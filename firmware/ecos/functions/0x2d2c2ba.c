// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffefffff。
// 名称：FUN_ram_02d2c2ba
// 地址：0x2d2c2ba
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c2ba(uint param_1)

{
  _DAT_ram_9c004e88 = _DAT_ram_9c004e88 & 0xffefffff | (param_1 & 1) << 0x14;
  return;
}
