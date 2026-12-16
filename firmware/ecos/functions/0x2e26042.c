// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x8095。
// 名称：FUN_ram_02e26042
// 地址：0x2e26042
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e26042(uint param_1,int param_2)

{
  _DAT_ram_9c00301c = 0;
  _DAT_ram_9c00300c = 0x8095;
  _DAT_ram_9c003008 = 0;
  _DAT_ram_9c003004 = param_2 << 0x10 | param_1 >> 0x10;
  _DAT_ram_9c003038 = param_2;
  _DAT_ram_9c00303c = param_2 >> 0x10;
  _DAT_ram_9c003000 = param_1;
  return;
}
