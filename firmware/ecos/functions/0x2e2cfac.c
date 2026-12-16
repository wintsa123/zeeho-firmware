// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfffffffc。
// 名称：FUN_ram_02e2cfac
// 地址：0x2e2cfac
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cfac(uint param_1)

{
  _DAT_ram_9c007918 = param_1 & 3 | _DAT_ram_9c007918 & 0xfffffffc;
  return;
}
