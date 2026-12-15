// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e30702
// 地址：0x2e30702
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e30702(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c150078 = _DAT_ram_9c150078 & 0xfffffcff | (param_1 & 3) << 8;
  FUN_ram_02e2c16c();
  return;
}
