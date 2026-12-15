// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffff83ff。
// 名称：FUN_ram_02e2d89c
// 地址：0x2e2d89c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d89c(uint param_1)

{
  _DAT_ram_9c0079c4 = _DAT_ram_9c0079c4 & 0xffff83ff | (param_1 & 0x1f) << 10;
  return;
}
