// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1ff、0xfffffe00。
// 名称：FUN_ram_02e2d600
// 地址：0x2e2d600
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d600(uint param_1)

{
  _DAT_ram_9c00796c = param_1 & 0x1ff | _DAT_ram_9c00796c & 0xfffffe00;
  return;
}
