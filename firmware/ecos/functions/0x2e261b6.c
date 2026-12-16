// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x8095。
// 名称：FUN_ram_02e261b6
// 地址：0x2e261b6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e261b6(uint param_1,int param_2)

{
  _DAT_ram_9c00309c = 0;
  _DAT_ram_9c00308c = 0x8095;
  _DAT_ram_9c003088 = 0;
  _DAT_ram_9c003084 = param_2 << 0x10 | param_1 >> 0x10;
  _DAT_ram_9c0030b8 = param_2;
  _DAT_ram_9c0030bc = param_2 >> 0x10;
  _DAT_ram_9c003080 = param_1;
  return;
}
