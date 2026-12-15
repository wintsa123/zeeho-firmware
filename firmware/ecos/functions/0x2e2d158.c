// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffffe7f。
// 名称：FUN_ram_02e2d158
// 地址：0x2e2d158
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d158(uint param_1)

{
  _DAT_ram_9c00793c = _DAT_ram_9c00793c & 0xfffffe7f | (param_1 & 3) << 7;
  return;
}
