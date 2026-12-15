// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2f9f6
// 地址：0x2e2f9f6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f9f6(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c15001c = param_1 & 0x3ff | _DAT_ram_9c15001c & 0xfffffc00;
  FUN_ram_02e2c16c();
  return;
}
