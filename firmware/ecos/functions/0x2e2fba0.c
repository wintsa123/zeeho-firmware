// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2fba0
// 地址：0x2e2fba0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2fba0(uint param_1,int param_2,int param_3)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c150024 = param_1 & 0x3f | param_2 << 8 | param_3 << 0x10;
  FUN_ram_02e2c16c();
  return;
}
